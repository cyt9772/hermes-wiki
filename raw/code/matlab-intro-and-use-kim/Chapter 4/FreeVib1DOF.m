% ----------------------------------------------------------------------------------------------------------------
% File Name : FreeVib1DOF.m
% Objective  : 1자유도 시스템의 자유진동 해를 구한다.
% [사용법]   : [t,x]=FreeVib1DOF(xtime,xinitial,m,c,k)
% ----------------------------------------------------------------------------------------------------------------

function [t,x]=FreeVib1DOF(xtime,xinitial,m,c,k)


% 고유 진동수, 이력 감쇠 계수, 감쇠 비, 감쇠 고유 진동수 등을 계산한다.

Wn=sqrt(k/m);
Cc=2*m*Wn;
Zeta=c/Cc;

% 초기 조건
xd0=xinitial(1);
x0=xinitial(2);

% 시뮬레이션 시간
t0=xtime(1);
tf=xtime(2);
step=(tf-t0)/100;
t=t0:step:tf;

% 부족 감쇠 계의 경우
if(Zeta>0 & Zeta<1)
   Wd=sqrt(1-Zeta^2)*Wn;
   %변위
   x=exp(-Zeta*Wn.*t).*(x0*cos(Wd*t)+((xd0+Zeta*Wn*x0)/Wd)*sin(Wd*t));
   
% 임계 감쇠 계의 경우   
elseif(Zeta==1)
   %변위
   x=x0*exp(-Wn.*t)+(xd0+Wn*x0)*t.*exp(-Wn.*t);
   
% 과 감쇠 계의 경우      
else(Zeta>1)
   %변위
   c1=(xd0+(Zeta+sqrt(Zeta^2-1))*Wn*x0)/(2*sqrt(Zeta^2-1)*Wn);
   c2=(-xd0-(Zeta-sqrt(Zeta^2-1))*Wn*x0)/(2*sqrt(Zeta^2-1)*Wn);
   x=c1*exp((-Zeta+sqrt(Zeta^2-1))*Wn*t)+c2*exp((-Zeta-sqrt(Zeta^2-1))*Wn*t);
   
end
   
% 속도 
dx=diff(x)./diff(t);
dt=t(2:length(t));
  
% 가속도
ddx=diff(dx)./diff(dt);
ddt=t(2:length(dt));


subplot(3,1,1);
plot(t,x);
title('The free vibaration of single DOF system');
ylabel('Displacement');

subplot(3,1,2);
plot(dt,dx);
ylabel('Velocity');

subplot(3,1,3);
plot(ddt,ddx);
xlabel('time(sec)');
ylabel('Acceleration');




