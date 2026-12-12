// #include "RPN.hpp"

// void    _reverse_polish_notation(std::string input)
// {
//     std::stack<int> st;
    
//     size_t i = 0;
//     size_t len = input.length();

//     while (i < len) {
//         // skip spaces
//         while (i < len && input[i] == ' ') {
//             i++;
//         }
//         if (i == len) break;

//         // find the end of the current token
//         size_t start = i;
//         while (i < len && input[i] != ' ') {
//             i++;
//         }
        
//         // extract the token as a std::string
//         std::string token = input.substr(start, i - start);

//         // check if the token is an operator
//         if (token == "+" || token == "-" || token == "*" || token == "/") {
//             if (st.size() < 2) {
//                 std::cout << "Error" << std::endl;
//                 return ;
//             }
            
//             int a = st.top(); st.pop();
//             int b = st.top(); st.pop();

//             if (token == "+") st.push(b + a);
//             else if (token == "-") st.push(b - a);
//             else if (token == "*") st.push(b * a);
//             else if (token == "/") {
//                 if (a == 0) {
//                     std::cout << "Error" << std::endl;
//                     return ;
//                 }
//                 st.push(b / a);
//             }
//         } 
//         // if not an operator, it must be a valid integer
//         else {
//             // validate that the token is strictly a valid integer (handles cases like "(1 + 1)")
//             size_t j = 0;
//             if (token[j] == '-' || token[j] == '+') {
//                 j++;
//             }
            
//             // if there are no digits after the sign, or if there are invalid characters
//             if (j == token.length()) {
//                 std::cout << "Error" << std::endl;
//                 return ;
//             }
            
//             for (; j < token.length(); j++) {
//                 if (token[j] < '0' || token[j] > '9') {
//                     std::cout << "Error" << std::endl;
//                     return ;
//                 }
//             }
            
//             // Safe to parse and push
//             int val = atoi(token.c_str());
//             st.push(val);
//         }
//     }

//     // valid RPN expression must leave exactly 1 element on the stack
//     if (st.size() != 1) {
//         std::cout << "Error" << std::endl;
//         return ;
//     }

//     std::cout << st.top() << std::endl;
// }

// #include "RPN.hpp"

// void    _reverse_polish_notation(std::string input) {
//     std::stack<int> st;
//     size_t i = 0;
//     size_t len = input.length();

//     while (i < len) {
//         // skip spaces
//         if (input[i] == ' ') {
//             i++;
//             continue;
//         }
//         char c = input[i];
//         i++;
//         // check if the token is an operator
//         if (c == '+' || c == '-' || c == '*' || c == '/') {
//             if (st.size() < 2) {
//                 std::cout << "Error" << std::endl;
//                 return;
//             }
            
//             int a = st.top(); st.pop();
//             int b = st.top(); st.pop();

//             if (c == '+') st.push(b + a);
//             else if (c == '-') st.push(b - a);
//             else if (c == '*') st.push(b * a);
//             else if (c == '/') {
//                 if (a == 0) {
//                     std::cout << "Error" << std::endl;
//                     return;
//                 }
//                 st.push(b / a);
//             }
//         } 
//         // if it's a single digit, convert and push
//         else if (c >= '0' && c <= '9') {
//             st.push(c - '0');
//         } 
//         // any other character (like '(', ')', or letters) is invalid
//         else {
//             std::cout << "Error" << std::endl;
//             return;
//         }
//     }

//     // valid RPN expression must leave exactly 1 element on the stack
//     if (st.size() != 1) {
//         std::cout << "Error" << std::endl;
//         return;
//     }

//     std::cout << st.top() << std::endl;
// }

#include "RPN.hpp"

// Helper functions for each operation
// They return false if the operation cannot be performed (e.g., not enough elements or division by zero)
static bool apply_add(std::stack<int>& st) {
    if (st.size() < 2) return false;
    int a = st.top(); st.pop();
    int b = st.top(); st.pop();
    st.push(b + a);
    return true;
}

static bool apply_sub(std::stack<int>& st) {
    if (st.size() < 2) return false;
    int a = st.top(); st.pop();
    int b = st.top(); st.pop();
    st.push(b - a);
    return true;
}

static bool apply_mul(std::stack<int>& st) {
    if (st.size() < 2) return false;
    int a = st.top(); st.pop();
    int b = st.top(); st.pop();
    st.push(b * a);
    return true;
}

static bool apply_div(std::stack<int>& st) {
    if (st.size() < 2) return false;
    int a = st.top(); st.pop();
    int b = st.top(); st.pop();
    if (a == 0)
        return false; // Prevent division by zero
    st.push(b / a);
    return true;
}

// Main orchestrator function
void    _reverse_polish_notation(const std::string& input) {
    std::stack<int> st;

    for (size_t i = 0; i < input.size(); i++)
    {
        char c = input[i];
        if (c == ' ') {
            continue; // Skip spaces
        }

        switch (c) {
            case '+':
                if (!apply_add(st)) { std::cout << "Error\n"; return; }
                break;
            case '-':
                if (!apply_sub(st)) { std::cout << "Error\n"; return; }
                break;
            case '*':
                if (!apply_mul(st)) { std::cout << "Error\n"; return; }
                break;
            case '/':
                if (!apply_div(st)) { std::cout << "Error\n"; return; }
                break;
            default:
                // If it's a single digit, convert and push
                if (c >= '0' && c <= '9') {
                    st.push(c - '0');
                } else {
                    // Any other character is invalid
                    std::cout << "Error\n";
                    return;
                }
                break;
        }
    }

    // A valid RPN expression must leave exactly 1 element on the stack
    if (st.size() != 1) {
        std::cout << "Error\n";
    } else {
        std::cout << st.top() << "\n";
    }
}
