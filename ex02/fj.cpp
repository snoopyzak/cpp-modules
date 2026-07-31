#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <stdexcept>
#include <deque>

// ===================== Utility Functions ===================== //

namespace utils {
    std::string trim(const std::string& str) {
        const std::string whitespace = " \t\n\r\f\v";
        size_t start = str.find_first_not_of(whitespace);
        if (start == std::string::npos) return "";
        size_t end = str.find_last_not_of(whitespace);
        return str.substr(start, end - start + 1);
    }

    bool isNumber(const std::string& str) {
        if (str.empty()) return false;
        for (char c : str) {
            if (!std::isdigit(static_cast<unsigned char>(c))) return false;
        }
        return true;
    }

    int parseNumber(const std::string& arg) {
        std::string trimmed = trim(arg);
        if (trimmed.empty()) {
            throw std::runtime_error("Error: empty parameter");
        }
        if (!isNumber(trimmed)) {
            throw std::runtime_error("Error: parameter not a number");
        }
        if (trimmed.size() > 10) {
            throw std::runtime_error("Error: number too big");
        }
        return std::stoi(trimmed);
    }
}

// ===================== Ford-Johnson Core Logic ===================== //

/**
 * @brief Generates the Jacobsthal sequence up to a given maximum value.
 *        Recurrence: J(n) = J(n-1) + 2 * J(n-2)
 *        Sequence: 0, 1, 1, 3, 5, 11, 21, 43...
 *        We remove consecutive duplicates to get the insertion bounds: 0, 1, 3, 5, 11, 21...
 */
std::vector<int> generateJacobsthal(size_t max_val) {
    std::vector<int> J;
    if (max_val == 0) return J;
    
    J.push_back(0); // J(0)
    if (max_val == 1) return J;
    
    J.push_back(1); // J(1)

    while (true) {
        int next = J.back() + 2 * J[J.size() - 2];
        J.push_back(next);
        if (next >= static_cast<int>(max_val)) {
            break;
        }
    }

    // Remove consecutive duplicates (e.g., the second '1') to get clean bounds
    J.erase(std::unique(J.begin(), J.end()), J.end());
    return J;
}

/**
 * @brief Struct to hold paired elements, preserving the relationship 
 *        between the 'big' (max) and 'small' (min) elements after sorting.
 */
struct Pair {
    int big;
    int small;
    bool is_leftover;
    bool is_used; // Helps safely match sorted 'big' elements back to their 'small' counterparts
};

/**
 * @brief Main Ford-Johnson (Merge-Insertion) sorting algorithm for std::vector.
 * 
 * Steps:
 * 1. Group adjacent elements into pairs (big, small). Handle odd leftover.
 * 2. Extract 'big' elements and recursively sort them.
 * 3. Reconstruct the pairs in the order of the sorted 'big' elements.
 * 4. Initialize the result with all sorted 'big' elements.
 * 5. Insert 'small' elements using the Jacobsthal sequence to guarantee 
 *    optimal binary search (std::lower_bound) comparison counts.
 */
void fordJohnson(std::vector<int>& c) {
    if (c.size() <= 1) return;

    // Step 1: Form pairs
    std::vector<Pair> pairs;
    pairs.reserve((c.size() + 1) / 2);
    
    for (size_t i = 0; i + 1 < c.size(); i += 2) {
        if (c[i] > c[i + 1]) {
            pairs.push_back({c[i], c[i + 1], false, false});
        } else {
            pairs.push_back({c[i + 1], c[i], false, false});
        }
    }
    
    // Handle odd-sized input
    if (c.size() % 2 != 0) {
        pairs.push_back({c.back(), c.back(), true, false});
    }

    // Step 2: Extract 'big' elements for recursive sorting
    std::vector<int> bigs;
    bigs.reserve(pairs.size());
    for (const auto& p : pairs) {
        bigs.push_back(p.big);
    }

    // Recursively sort the 'big' elements
    fordJohnson(bigs);

    // Step 3: Rebuild 'pairs' array to match the newly sorted 'bigs'
    // The 'is_used' flag ensures we correctly handle duplicate values.
    std::vector<Pair> sorted_pairs;
    sorted_pairs.reserve(pairs.size());
    for (int b : bigs) {
        for (auto& p : pairs) {
            if (p.big == b && !p.is_used) {
                sorted_pairs.push_back(p);
                p.is_used = true;
                break;
            }
        }
    }
    pairs = std::move(sorted_pairs);

    // Step 4: Initialize result vector with all sorted 'big' elements
    std::vector<int> res;
    res.reserve(c.size());
    for (const auto& p : pairs) {
        res.push_back(p.big);
    }

    // Helper lambda to safely insert a 'small' element into the result
    auto insert_small = [&](size_t index) {
        if (index < pairs.size() && !pairs[index].is_leftover) {
            auto it = std::lower_bound(res.begin(), res.end(), pairs[index].small);
            res.insert(it, pairs[index].small);
        }
    };

    // Step 5: Insert 'small' elements using Jacobsthal order
    
    // 5a. The first small element (index 0) is always smaller than the first big element.
    //     We can safely insert it at the very beginning.
    insert_small(0);

    // 5b. Generate Jacobsthal bounds for the remaining elements
    std::vector<int> J = generateJacobsthal(pairs.size());

    // 5c. Iterate through Jacobsthal bounds, inserting in reverse order within each group
    for (size_t m = 1; m < J.size(); ++m) {
        int end_idx = J[m];
        int start_idx = J[m - 1] + 1;
        
        // Insert backwards (e.g., 3 then 2, then 5 then 4) to maintain optimal binary search tree depth
        for (int i = end_idx; i >= start_idx; --i) {
            insert_small(i);
        }
    }

    // Step 6: Overwrite original container with the fully sorted result
    c = std::move(res);
}

/**
 * @brief Overload for std::deque. 
 *        Converts to vector, sorts using the highly optimized vector logic, 
 *        and assigns back to the deque. This avoids code duplication while 
 *        maintaining cache-friendly performance during the sort.
 */
void fordJohnson(std::deque<int>& c) {
    if (c.size() <= 1) return;
    
    std::vector<int> temp(c.begin(), c.end());
    fordJohnson(temp);
    c = std::deque<int>(temp.begin(), temp.end());
}

// ===================== Testing / Main ===================== //

void printContainer(const std::vector<int>& c, const std::string& name) {
    std::cout << name << ": ";
    for (int num : c) {
        std::cout << num << " ";
    }
    std::cout << "\n";
}

void printContainer(const std::deque<int>& c, const std::string& name) {
    std::cout << name << ": ";
    for (int num : c) {
        std::cout << num << " ";
    }
    std::cout << "\n";
}

int main() {
    try {
        // Test 1: Standard even-sized vector
        std::vector<int> vec1 = {5, 2, 9, 1, 7, 4};
        std::cout << "Before: "; printContainer(vec1, "Vec1");
        fordJohnson(vec1);
        std::cout << "After : "; printContainer(vec1, "Vec1");
        std::cout << "-----------------------------------\n";

        // Test 2: Odd-sized vector with duplicates
        std::vector<int> vec2 = {42, 10, 42, 5, 8};
        std::cout << "Before: "; printContainer(vec2, "Vec2");
        fordJohnson(vec2);
        std::cout << "After : "; printContainer(vec2, "Vec2");
        std::cout << "-----------------------------------\n";

        // Test 3: std::deque support
        std::deque<int> deq1 = {99, 1, 50, 25, 75, 10};
        std::cout << "Before: "; printContainer(deq1, "Deq1");
        fordJohnson(deq1);
        std::cout << "After : "; printContainer(deq1, "Deq1");
        std::cout << "-----------------------------------\n";

        // Test 4: Utility function check
        std::cout << "Parsed number: " << utils::parseNumber("  12345  ") << "\n";

    } catch (const std::exception& e) {
        std::cerr << e.what() << '\n';
        return 1;
    }

    return 0;
}