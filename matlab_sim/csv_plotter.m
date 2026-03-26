clc; clear; close all;

data = readtable('results.csv');

xn = data.xn;
y_bpf = data.y_bpf;
y_bsf = data.y_bsf;

fs = 1000; l = length(xn);
f = fs * (0:(l/2))/l;

get_fft_mag = @(signal) 2 * abs(fft(signal)/l);

mag_xn = get_fft_mag(xn);     mag_xn = mag_xn(1:floor(l/2)+1);
mag_bpf = get_fft_mag(y_bpf); mag_bpf = mag_bpf(1:floor(l/2)+1);
mag_bsf = get_fft_mag(y_bsf); mag_bsf = mag_bsf(1:floor(l/2)+1);

figure;
subplot(3,1,1);
plot(f, mag_xn);
title('FFT of x(n)')
xlim([0 200]);
grid on;

subplot(3,1,2);
plot(f, mag_bpf);
title('FFT of BPF y(n)')
xlim([0 200]);
grid on;

subplot(3,1,3);
plot(f, mag_bsf);
title('FFT of BSF y(n)')
xlim([0 200]);
grid on;
