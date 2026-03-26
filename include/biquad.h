#ifndef BIQUAD_H
#define BIQUAD_H

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    float x1, x2;
    float y1, y2;
    float b0, b1, b2;
    float a1, a2;
} Biquad;

void biquad_init(Biquad *f, float b0, float b1, float b2, float a1, float a2);
float process_biquad(Biquad *f, float xn);

#ifdef __cplusplus
}
#endif

#endif
