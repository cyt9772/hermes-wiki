% This is nyquist plots for fequency response function
% Made by Kim Yong Su , 1997 ,12, 30

function frf_nyqu(m,c,k,w1,w2)
%=========== Input system parameter
w=w1:0.1:w2;

%=========== (1) Compliance
C_Re=((k-m.*w.^2))./((k-m.*w.^2).^2+(c.*w).^2);
C_Im=((-c.*w))./((k-m.*w.^2).^2+(c.*w).^2);
figure(1)
plot(C_Re,C_Im,'r')
xlabel('Real')
ylabel('Imaginary')
title('Compliance (x/F)')

%=========== (2) Mobility
M_Re=((c.*w.^2))./((k-m.*w.^2).^2+(c.*w).^2);
M_Im=((k.*w-m.*w.^3))./((k-m.*w.^2).^2+(c.*w).^2);
figure(2)
plot(M_Re,M_Im,'r')
xlabel('Real')
ylabel('Imaginary')
title('Mobility (v/F)')

%=========== (3) Accelerance
A_Re=(-(k.*w.^2-m.*w.^4))./((k-m.*w.^2).^2+(c.*w).^2);
A_Im=((c.*w.^3))./((k-m.*w.^2).^2+(c.*w).^2);
figure(3)
plot(A_Re,A_Im,'r')
xlabel('Real')
ylabel('Imaginary')
title('Accelerance (a/F)')

