#include <math.h>
#include "biquad.h"
#include "bsf.h"

#define FS  1000.0f
#define F0  80.0f
#define DF  6.0f

static Biquad filter;
static int initialized = 0;

float bsf_process(float xn)
{
    if (!initialized) {
        float w0 = 2.0f * M_PI * F0 / FS;
        float dw = 2.0f * M_PI * DF / FS;
        float r = 1.0f - 0.5f * dw;

        float b0 = 1.0f;
        float b1 = -2.0f * cosf(w0);
        float b2 = 1.0f;
        float a1 = -2.0f * r * cosf(w0);
        float a2 = r * r;

        biquad_init(&filter, b0, b1, b2, a1, a2);
        initialized = 1;
    }
    return process_biquad(&filter, xn);
}
