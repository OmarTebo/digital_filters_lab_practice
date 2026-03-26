#ifndef BIQUAD_H
#define BIQUAD_H

// Biquad: has 2 zeros and 2 poles
// H(z) = ( b0 + b1*z^-1 + b2*z^-2 ) / ( 1 + a1*z^-1 + a2*z^-2 )
typedef struct{
    float x1, x2; // x(n-1) and x(n-2)
    float y1, y2; // y(n-1) and y(n-2)
    float b0, b1, b2;
    float a1, a2;
} Biquad;

void biquad_init(Biquad *f, float b0, float b1, float b2, float a1, float a2);
float process_biquad(Biquad *f, float xn);

#endif