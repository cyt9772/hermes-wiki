load b_motor1.txt
angle=b_motor1(:,1);
Bt=b_motor1(:,4);
Bn=b_motor1(:,3);

figure(1)
plot(angle,Bn,angle,Bt);
%axis([0,360,-2.5,2]);

figure(2)
mu0=4*pi*10^-7;
Fr=((Bn.*Bn)-(Bt.*Bt))/(2*mu0);
plot(angle,Fr);
%axis([0,360,-1*10^6,1.6*10^6]);
xlabel('angle');
ylabel('Magnetic Force (N/m^2)');


figure(3)
polar(angle,Fr,'r*');
