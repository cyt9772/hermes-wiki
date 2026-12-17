% ----------------------------------------------------------------------------------------------------------------
% File Name : fftplot.m
% Objective  : 시간 t와 signal x의 입력을 받아서 
% 퓨리에 변환을 수행하고 그결과를 주파수 domain에 대해서  그래프로 그린다.
% [사용법]   : [freq,xfft]=fftplot(t,x)
% ----------------------------------------------------------------------------------------------------------------

function [freq,xfft]=fftplot(t,x)


% 데이터의 갯수를 구한후 sampling time을 계산한다.
Max_Number=max(size(t));
dt=(t(1,Max_Number)-t(1,1))/Max_Number;

% 이산 퓨리에 변환에 사용되는 fft의 작동수를 계산한다.
N=fix(log10(Max_Number)/log10(2));

% FFT를 구하고 절대값을 취한다.
xfft=fft(x(1:2^N));
xfft=abs(xfft(1:2^N/2))*dt;

% 주파수 데이터를 생성한다. 
freq=0;
freqf=(1/dt)/2;
df=freqf/(2^N/2);
freq=0:df:freqf-df;


% FFT된 결과를 주파수 domain에서 그래프로 그린다.
plot(freq,xfft)
xlabel('frequency(Hz)')
ylabel('Magnitude')
title('Fourier Transform of Time function')