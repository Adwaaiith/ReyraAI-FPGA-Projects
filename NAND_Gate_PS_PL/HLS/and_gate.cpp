
#include <ap_int.h>

void and_gate(ap_uint<1> A, ap_uint<1> B, ap_uint<1> &Y)
{
    #pragma HLS INTERFACE s_axilite port=A bundle=CTRL
    #pragma HLS INTERFACE s_axilite port=B bundle=CTRL
    #pragma HLS INTERFACE s_axilite port=Y bundle=CTRL
    #pragma HLS INTERFACE s_axilite port=return bundle=CTRL

    Y = A & B;
}
