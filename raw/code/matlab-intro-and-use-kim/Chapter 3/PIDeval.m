% 목적 함수인 ISE를 계산하기 위해서 SIMULINK 모델에 대한 
% 시뮬레이션을 해서 GAOT로 목적 함수 값을 반환하기 위한 M-file
% 파일 명: PIDeval.m

function [sol,val] = pideval(sol,options)

% 설계 변수인 Kp Ki Td를 공유 하기 위해서 전역 변수로 선언한다.
global Kp Ki Td 

% SIMULINK 모델인 'pid_control.mdl'에서 변수로 선언된 Kp, Ki, Td값이 GAOT의 
%설계 변수인 sol에 의해서 값을 가지게 된다.
Kp=sol(1); 
Ki=sol(2);
Td=sol(3);

[t,y]=sim('pid_control',50);
% 시뮬레이션이 끝나면 목적 함수인 ISE값을 계산한다. ISE행렬에서 최대값이
% 구하고자 하는 ISE값이다. 
% 여기에서는 ISE를 최소화 하는 것이 목적이고, GAOT에서는 최대화 하는 문제를 
% 풀기 때문에 목적함수에 -를 곱하여 최대화 문제로 바꾼다.
val=-max(ISE);               
