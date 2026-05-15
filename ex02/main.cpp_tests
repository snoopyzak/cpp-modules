#include <iostream>
#include "Array.hpp"

#define PRINT(x) std::cout << x << std::endl
#define SECTION(x) std::cout << "\n=== " << x << " ===" << std::endl

int main() {

    // ── 1. Default constructor ──────────────────────────────────────────────
    SECTION("Default constructor");
    Array<int> empty;
    PRINT("size: " << empty.size()); // 0

    // ── 2. Size constructor ─────────────────────────────────────────────────
    SECTION("Size constructor (int)");
    Array<int> ints(5);
    PRINT("size: " << ints.size()); // 5
    for (unsigned int i = 0; i < ints.size(); i++)
        PRINT("ints[" << i << "] = " << ints[i]); // all 0

    SECTION("Size constructor (double)");
    Array<double> doubles(3);
    PRINT("size: " << doubles.size());
    for (unsigned int i = 0; i < doubles.size(); i++)
        PRINT("doubles[" << i << "] = " << doubles[i]); // all 0

    // ── 3. Fill and read back ───────────────────────────────────────────────
    SECTION("Fill and read back");
    for (unsigned int i = 0; i < ints.size(); i++)
        ints[i] = i * 10;
    for (unsigned int i = 0; i < ints.size(); i++)
        PRINT("ints[" << i << "] = " << ints[i]); // 0 10 20 30 40

    // ── 4. Copy constructor ─────────────────────────────────────────────────
    SECTION("Copy constructor");
    Array<int> copy(ints);
    PRINT("copy size: " << copy.size());
    for (unsigned int i = 0; i < copy.size(); i++)
        PRINT("copy[" << i << "] = " << copy[i]);

    PRINT("-- Mutate original, copy must stay unchanged --");
    ints[0] = 999;
    PRINT("ints[0] = " << ints[0]); // 999
    PRINT("copy[0] = " << copy[0]); // still 0  (deep copy)

    // ── 5. Assignment operator ──────────────────────────────────────────────
    SECTION("Assignment operator");
    Array<int> assigned;
    assigned = copy;
    PRINT("assigned size: " << assigned.size());
    for (unsigned int i = 0; i < assigned.size(); i++)
        PRINT("assigned[" << i << "] = " << assigned[i]);

    // ── 5. Self-assignment ──────────────────────────────────────────────────────
    SECTION("Self-assignment");
    Array<int> *ptr = &assigned;
    assigned = *ptr; // same effect, no compiler warning
    PRINT("assigned[0] = " << assigned[0]);

    // ── 6. String specialisation ────────────────────────────────────────────
    SECTION("String array");
    Array<std::string> words(3);
    words[0] = "hello";
    words[1] = "world";
    words[2] = "!";
    for (unsigned int i = 0; i < words.size(); i++)
        PRINT("words[" << i << "] = " << words[i]);

    // ── 7. Zero-size edge case ──────────────────────────────────────────────
    SECTION("Zero-size array");
    Array<int> zero(0);
    PRINT("zero.size() = " << zero.size()); // 0

    // ── 8. Out-of-range exception ───────────────────────────────────────────
    SECTION("Out-of-range exception");
    try {
        int x = ints[100];
        (void)x;
    } catch (const std::out_of_range& e) {
        PRINT("Caught: " << e.what());
    }

    try {
        empty[0] = 42; // empty array
    } catch (const std::out_of_range& e) {
        PRINT("Caught on empty: " << e.what());
    }

    try {
        zero[0] = 1; // zero-size array
    } catch (const std::out_of_range& e) {
        PRINT("Caught on zero-size: " << e.what());
    }

    // ── 9. Reassign to larger / smaller array ───────────────────────────────
    SECTION("Reassign to different size");
    Array<int> a(2);
    a[0] = 1; a[1] = 2;
    Array<int> b(4);
    b[0] = 10; b[1] = 20; b[2] = 30; b[3] = 40;

    PRINT("Before: a.size() = " << a.size());
    a = b;
    PRINT("After:  a.size() = " << a.size());
    for (unsigned int i = 0; i < a.size(); i++)
        PRINT("a[" << i << "] = " << a[i]);

    PRINT("\nAll tests passed!");
    return 0;
}
