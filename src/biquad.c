#include "biquad.h"

void biquad_init(Biquad *f, float b0, float b1, float b2, float a1, float a2)
{
    f->x1 = f->x2 = f->y1 = f->y2 = 0.0f;
    f->b0 = b0;
    f->b1 = b1;
    f->b2 = b2;
    f->a1 = a1;
    f->a2 = a2;
}

float process_biquad(Biquad *f, float xn)
{
    float yn = f->b0 * xn + f->b1 * f->x1 + f->b2 * f->x2
               - f->a1 * f->y1 - f->a2 * f->y2;
    f->x2 = f->x1;
    f->x1 = xn;
    f->y2 = f->y1;
    f->y1 = yn;
    return yn;
}
