% This is Real and imaginary plots for fequency response function
% Made by Kim Yong Su , 1997 ,12, 30

function frf_reim(m,c,k,w1,w2)
%=========== Input system parameter
w=w1:0.1:w2;

%=========== (1) Compliance
C_Re=((k-m.*w.^2))./((k-m.*w.^2).^2+(c.*w).^2);
figure(1)
subplot(211)
semilogx(w,C_Re,'r')
ylabel('Real')
title('Compliance (x/F)')

subplot(212)
C_Im=((-c.*w))./((k-m.*w.^2).^2+(c.*w).^2);
semilogx(w,C_Im,'r')
xlabel('w')
ylabel('Imaginary')

%=========== (2) Mobility
M_Re=((c.*w.^2))./((k-m.*w.^2).^2+(c.*w).^2);
figure(2)
subplot(211)
semilogx(w,M_Re,'r')
ylabel('Real')
title('Mobility (v/F)')

subplot(212)
M_Im=((k.*w-m.*w.^3))./((k-m.*w.^2).^2+(c.*w).^2);
semilogx(w,M_Im,'r')
xlabel('w')
ylabel('Imaginary')

%=========== (3) Accelerance
A_Re=(-(k.*w.^2-m.*w.^4))./((k-m.*w.^2).^2+(c.*w).^2);
figure(3)
subplot(211)
semilogx(w,A_Re,'r')
ylabel('Real')
title('Accelerance (a/F)')

subplot(212)
A_Im=((c.*w.^3))./((k-m.*w.^2).^2+(c.*w).^2);
semilogx(w,A_Im,'r')
xlabel('w')
ylabel('Imaginary')
