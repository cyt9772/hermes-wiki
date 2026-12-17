% ----------------------------------------------------------------------------------------------------------------
% File Name : viewex
% Objective  : view를 사용하여 관찰점을 변경시킨다. 
% ----------------------------------------------------------------------------------------------------------------
x=0:1:50;
y=0:0.1:10;
[X,Y]=meshgrid(x,y);
Z=sin(Y);

subplot(221)
mesh(X,Y,Z)
xlabel('x');
ylabel('y');
zlabel('z');
title('default view')

subplot(222)
mesh(X,Y,Z)
view(45,45);
xlabel('x');
ylabel('y');
zlabel('z');
title('view(45,45)')

subplot(223)
mesh(X,Y,Z)
view(-45,45);
xlabel('x');
ylabel('y');
zlabel('z');
title('view(-45,45)')

subplot(224)
mesh(X,Y,Z)
view(45,-45);
xlabel('x');
ylabel('y');
zlabel('z');
title('view(45,-45)')
