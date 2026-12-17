% This is bode plot for fequency response function
% Made by Kim Yong Su , 1997 ,12, 30

function frf_bode(m,c,k,w1,w2)
%=========== Input system parameter
w=w1:0.1:w2;

%=========== (1) Compliance
H=1./(k-m.*w.^2+c.*w.*i);
HH=abs(H);
figure(1)
subplot(211)
loglog(w,HH,'r')
%grid
ylabel('|H(w)|')
title('Compliance (x/F)')

subplot(212)
Phi=-atan2((c.*w),(k-m.*w.^2)).*(180/pi);
semilogx(w,Phi,'r')
xlabel('w')
ylabel('Phase (Degree)')

%=========== (2) Mobility
Y=w.*abs(HH);
figure(2)
subplot(211)
loglog(w,Y,'r')
%grid
ylabel('|Y(w)|')
title('Mobility (v/F)')

subplot(212)
Theta=Phi+90;
semilogx(w,Theta,'r')
xlabel('w')
ylabel('Phase (Degree)')

%=========== (3) Accelerance
A=w.*abs(Y);
figure(3)
subplot(211)
loglog(w,A,'r')
%grid
ylabel('|A(w)|')
title('Accelerance (a/F)')

subplot(212)
LTheta=Phi+180;
semilogx(w,LTheta,'r')
xlabel('w')
ylabel('Phase (Degree)')
