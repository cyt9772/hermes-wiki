function [f, g] = optimumMCK1DOFfunc(x)
% x(1)은 첫번째 설계 변수 m
% x(2)은 두 번째 설계 변수 c 
% x(3)은 세 번째 설계 변수 k
m=x(1);
c=x(2);
k=x(3);

Wn=sqrt(k/m);
Cc=2*m*Wn;
Zeta=c/Cc;
Wd=sqrt(1-Zeta^2)*Wn;

% 시작 시간, 종료 시간
xtime=[0,30];     


% 가진력 
F0=1;      % 크기
w=0.8;   % 주파수


% 시뮬레이션 시간
t0=xtime(1);
tf=xtime(2);
step=(tf-t0)/100;
t=t0:step:tf;

%변위
r=w/Wn;
delta=F0/k;
X=delta/sqrt((1-r^2)^2+(2*Zeta*r)^2);
Phi=atan((2*Zeta*r)/(1-r^2));
x=X*cos(w*t-Phi);

% 목적함수
f=max(x);

% 구속조건, normalized damping ratio 구속 조건
g(1,1)=c/(2*0.9*sqrt(m*k)) -1;


