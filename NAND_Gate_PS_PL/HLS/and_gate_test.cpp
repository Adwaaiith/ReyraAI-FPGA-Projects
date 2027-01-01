
#include <iostream>
#include "ap_int.h"

using namespace std;

void and_gate(ap_uint<1> A, ap_uint<1> B, ap_uint<1> &Y);

int main()
{
    ap_uint<1> A, B, Y;
    int errors = 0;

    cout << "AND Gate Testbench" << endl;
    cout << "A B | Y" << endl;

    for (int i = 0; i < 4; i++)
    {
        A = (i >> 1) & 1;
        B = i & 1;

        and_gate(A, B, Y);

        cout << A << " " << B << " | " << Y << endl;

        if (Y != (A & B))
            errors++;
    }

    if (errors == 0)
        cout << "All test cases passed!" << endl;
    else
        cout << "Test failed!" << endl;

    return errors;
}
