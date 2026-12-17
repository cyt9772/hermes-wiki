% ----------------------------------------------------------------------------------------------------------------
% File Name : HarmonicVib1DOF.m
% Objective  : 1자유도 시스템의 조화진동 해를 구한다.
% [사용법]   : [t,x]=HarmonicVib1DOF(xtime,xinitial,F0,w,m,c,k)
% ----------------------------------------------------------------------------------------------------------------

function [t,x]=HarmonicVib1DOF(xtime,xinitial,F0,w,m,c,k)


% 고유 진동수, 이력 감쇠 계수, 감쇠 비, 감쇠 고유 진동수 등을 계산한다.
Wn=sqrt(k/m)
Cc=2*m*Wn
Zeta=c/Cc
Wd=sqrt(1-Zeta^2)*Wn;

% 초기 조건
xd0=xinitial(1);
x0=xinitial(2);

% 시뮬레이션 시간
t0=xtime(1);
tf=xtime(2);
step=(tf-t0)/100;
t=t0:step:tf;

%변위
r=w/Wn
delta=F0/k;
X=delta/sqrt((1-r^2)^2+(2*Zeta*r)^2);
Phi=atan((2*Zeta*r)/(1-r^2));
c1=x0-X*cos(-Phi);
c2=(xd0+Zeta*Wn*(x0-X*cos(Phi))-w*X*sin(Phi))/Wd;
x=exp(-Zeta*Wn.*t).*(c1*cos(Wd*t)+c2*sin(Wd*t))+X*cos(w*t-Phi);
   
% 속도 
dx=diff(x)./diff(t);
dt=t(2:length(t));

% 확대 계수
Magnification_factor=1/sqrt((1-r^2)^2 + (2*Zeta*r)^2 ); 
R=0:0.001:3;
X_DELTA=1./sqrt((1-R.^2).^2 + (2.*Zeta.*R).^2 ); 

% 위상각
if(r<1)
  Phase_angle=atan((2*Zeta*r)/(1-r^2))*(180/pi);
elseif(r>1)
  Phase_angle=atan((2*Zeta*r)/(1-r^2))*(180/pi) + 180;
end

R1=0:0.001:0.999;
Phase1=atan((2*Zeta*R1)./(1-R1.^2));
R2=1.0001:0.001:3;
Phase2=atan((2*Zeta*R2)./(1-R2.^2 ));
R3=[R1,R2];
Phase1=Phase1.*(180/pi);
Phase2=Phase2.*(180/pi) + 180;
Phase3=[Phase1,Phase2];

subplot(2,2,1);
plot(t,x);
xlabel('t'),
ylabel('Displacement');

subplot(2,2,2);
plot(dt,dx);
xlabel('t'),
ylabel('Velocity');

subplot(2,2,3);
plot(R,X_DELTA,'r',r,Magnification_factor,'bo'),...
xlabel('r'),
ylabel('X/Delta'); 

subplot(2,2,4);
plot(R3,Phase3,'r',r,Phase_angle,'bo'),...
xlabel('r'),
ylabel('Phi'); 



