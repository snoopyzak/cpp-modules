#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <stdexcept>
#include <deque>
#include <sstream>
#include <cctype>
#include <cstdlib>
#include <ctime>
#include <iomanip>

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
        for (size_t i = 0; i < str.length(); ++i) {
            if (!std::isdigit(static_cast<unsigned char>(str[i]))) return false;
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
        
        // C++98 compliant conversion
        char* endptr;
        long val = std::strtol(trimmed.c_str(), &endptr, 10);
        if (*endptr != '\0') {
            throw std::runtime_error("Error: parameter not a number");
        }
        if (val > 2147483647L) {
            throw std::runtime_error("Error: number too big");
        }
        return static_cast<int>(val);
    }
}

// ===================== Parsing Logic ===================== //

std::vector<int> parseInput(const std::string& input) {
    std::vector<int> result;
    std::istringstream iss(input);
    std::string token;
    
    while (iss >> token) {
        int num = utils::parseNumber(token);
        
        // Ensure no duplicates are allowed
        for (size_t i = 0; i < result.size(); ++i) {
            if (result[i] == num) {
                throw std::runtime_error("Error: duplicate number in input");
            }
        }
        result.push_back(num);
    }
    
    if (result.empty()) {
        throw std::runtime_error("Error: no numbers provided");
    }
    return result;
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

    Pair() : big(0), small(0), is_leftover(false), is_used(false) {}
    Pair(int b, int s, bool left, bool used) 
        : big(b), small(s), is_leftover(left), is_used(used) {}
};

/**
 * @brief Main Ford-Johnson (Merge-Insertion) sorting algorithm for std::vector.
 */
void fordJohnson(std::vector<int>& c) {
    if (c.size() <= 1) return;

    // Step 1: Form pairs
    std::vector<Pair> pairs;
    pairs.reserve((c.size() + 1) / 2);
    
    for (size_t i = 0; i + 1 < c.size(); i += 2) {
        if (c[i] > c[i + 1]) {
            pairs.push_back(Pair(c[i], c[i + 1], false, false));
        } else {
            pairs.push_back(Pair(c[i + 1], c[i], false, false));
        }
    }
    
    // Handle odd-sized input
    if (c.size() % 2 != 0) {
        pairs.push_back(Pair(c.back(), c.back(), true, false));
    }

    // Step 2: Extract 'big' elements for recursive sorting
    std::vector<int> bigs;
    bigs.reserve(pairs.size());
    for (size_t i = 0; i < pairs.size(); ++i) {
        bigs.push_back(pairs[i].big);
    }

    // Recursively sort the 'big' elements
    fordJohnson(bigs);

    // Step 3: Rebuild 'pairs' array to match the newly sorted 'bigs'
    // The 'is_used' flag ensures we correctly handle duplicate values.
    std::vector<Pair> sorted_pairs;
    sorted_pairs.reserve(pairs.size());
    for (size_t i = 0; i < bigs.size(); ++i) {
        int b = bigs[i];
        for (size_t j = 0; j < pairs.size(); ++j) {
            if (pairs[j].big == b && !pairs[j].is_used) {
                sorted_pairs.push_back(pairs[j]);
                pairs[j].is_used = true;
                break;
            }
        }
    }
    pairs = sorted_pairs;

    // Step 4: Initialize result vector with all sorted 'big' elements
    std::vector<int> res;
    res.reserve(c.size());
    for (size_t i = 0; i < pairs.size(); ++i) {
        res.push_back(pairs[i].big);
    }

    // Step 5: Insert 'small' elements using Jacobsthal order
    
    // 5a. The first small element (index 0) is always smaller than the first big element.
    //     We can safely insert it at the very beginning.
    if (!pairs.empty() && !pairs[0].is_leftover) {
        std::vector<int>::iterator it = std::lower_bound(res.begin(), res.end(), pairs[0].small);
        res.insert(it, pairs[0].small);
    }

    // 5b. Generate Jacobsthal bounds for the remaining elements
    std::vector<int> J = generateJacobsthal(pairs.size());

    // 5c. Iterate through Jacobsthal bounds, inserting in reverse order within each group
    for (size_t m = 1; m < J.size(); ++m) {
        int end_idx = J[m];
        int start_idx = J[m - 1] + 1;
        
        // Insert backwards (e.g., 3 then 2, then 5 then 4) to maintain optimal binary search tree depth
        for (int i = end_idx; i >= start_idx; --i) {
            if (static_cast<size_t>(i) < pairs.size() && !pairs[i].is_leftover) {
                std::vector<int>::iterator it = std::lower_bound(res.begin(), res.end(), pairs[i].small);
                res.insert(it, pairs[i].small);
            }
        }
    }

    // Step 6: Overwrite original container with the fully sorted result
    c = res;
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
    c.assign(temp.begin(), temp.end());
}

// ===================== Testing / Main ===================== //

template <typename Container>
void printContainer(const Container& c, const std::string& name) {
    std::cout << name << ": ";
    for (typename Container::const_iterator it = c.begin(); it != c.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";
}

int main(int argc, char** argv) {
    try {
        if (argc != 2) {
            std::cerr << "Usage: " << argv[0] << " \"num1 num2 num3 ...\"" << std::endl;
            return 1;
        }

        std::string input = argv[1];
        std::vector<int> original_vec = parseInput(input);
        
        printContainer(original_vec, "Before");
        
        // --- Vector Sort ---
        std::vector<int> vec = original_vec;
        clock_t start_vec = clock();
        fordJohnson(vec);
        clock_t end_vec = clock();
        
        printContainer(vec, "After (vector)");
        
        double elapsed_vec = static_cast<double>(end_vec - start_vec) * 1000000.0 / CLOCKS_PER_SEC;
        std::cout << std::fixed << std::setprecision(5);
        std::cout << "Time to process a range of " << vec.size() 
                  << " elements with std::vector : " << elapsed_vec << " us\n";

        std::cout << "-----------------------------------\n";

        // --- Deque Sort ---
        std::deque<int> deq(original_vec.begin(), original_vec.end());
        clock_t start_deq = clock();
        fordJohnson(deq);
        clock_t end_deq = clock();
        
        printContainer(deq, "After (deque) ");
        
        double elapsed_deq = static_cast<double>(end_deq - start_deq) * 1000000.0 / CLOCKS_PER_SEC;
        std::cout << "Time to process a range of " << deq.size() 
                  << " elements with std::deque : " << elapsed_deq << " us\n";

    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
        return 1;
    }

    return 0;
}
