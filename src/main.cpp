#include <Arduino.h>
#include <math.h>
#include "bpf.h"
#include "bsf.h"

#define FS 1000.0f

void setup()
{
    Serial.begin(115200);
    for (int n = 0; n < 1000; n++) {
        float xn = sinf(2.0f * M_PI * 50.0f * n / FS)
                 + sinf(2.0f * M_PI * 80.0f * n / FS)
                 + sinf(2.0f * M_PI * 150.0f * n / FS);

        float y_bpf = bpf_process(xn);
        float y_bsf = bsf_process(xn);

        Serial.print(xn, 6);
        Serial.print(",");
        Serial.print(y_bpf, 6);
        Serial.print(",");
        Serial.println(y_bsf, 6);
    }
}

void loop()
{
}
