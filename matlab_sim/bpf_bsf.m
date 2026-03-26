clc; clear; close all;

fs = 1000; n = 0:999; df = 6; f0 = 80;

w0 = 2*pi*f0/fs; dw = 2*pi*df/fs;
r  = 1 - (0.5 * dw);
% r = 2;

x = sin(2*pi*50*n/fs) + ...
    sin(2*pi*80*n/fs) + ...
    sin(2*pi*150*n/fs);

bpf_num = [ 1 0             -1 ];
bsf_num = [ 1 -2*cos(w0)    1 ];
den     = [ 1 -2*r*cos(w0)  r^2 ];

x = x / max(abs(x));

bpf_ref = filter(bpf_num, den, x);
bsf_ref = filter(bsf_num, den, x);

y = zeros(size(x));
x1 = 0; x2=0;
y1 = 0; y2=0;

for i=1:length(x)
    xn = x(i);
    yn = xn - 2*cos(w0)*x1 ...
       + x2 + 2*r*cos(w0)*y1 ...
       - r^2 * y2;
    y(i) = yn;
    x2 = x1; x1 = xn;
    y2 = y1; y1 = yn;
end

% plot(bsf_ref - y);

% for i= 1:length(x)
%     xn = x(i);
% 
%     yn = xn - x2 ...
%        + 2*r*cos(w0)*y1 ...
%        - (r^2)*y2;          % BPF
% 
%     y(i) = yn;
%     x2 = x1; x1 = xn;
%     y2 = y1; y1 = yn;
% end

% plot(bpf_ref - y)

X = abs(fft(x));
Y = abs(fft(y));
f = (0:length(X)-1)*(fs/length(X));
plot(f, X); hold on;
plot(f, Y);
xlim([0 200]);

% freqz(bpf_num, den)
% freqz(bsf_num, den)