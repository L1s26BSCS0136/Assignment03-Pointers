
/*
 * Name       : Talha
 * Reg No     : L1s26bscs0136
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int sumThree(const int* a, const int* b, const int* c);

int main() {
    int x, y, z;

    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: Pass addresses of x, y and z
    sortThree(&x, &y, &z);

    cout << "Sorted: " << x << " " << y << " " << z << endl;

    // FIX 2: Initialize top with the address of z
    int* top = &z;

    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;

    return 0;
}

void swapPtr(int* a, int* b) {

    // FIX 3: Swap the values instead of the addresses
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c) {

    // FIX 4: Compare values instead of addresses
    if (*a > *b) swapPtr(a, b);

    if (*b > *c) swapPtr(b, c);

    // FIX 5: Pass pointers directly
    if (*a > *b) swapPtr(a, b);
}

int sumThree(const int* a, const int* b, const int* c) {

    // FIX 6: Do not modify const values
    int total = *a + *b + *c;
    return total;
}
