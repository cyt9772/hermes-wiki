% ----------------------------------------------------------------------------------------------------------------
% File Name : gradquiver
% Objective  : z=sin(x^3)*exp(-x^2-y^2)의 mesh를 plot하고
%			    gradient를 사용하여 기울기를 계산한 다음 quiver를 사용하여 기울기 벡터를 그린다.
% ----------------------------------------------------------------------------------------------------------------

% y=sin(x^3)*exp(-x^2-y^2)의 mesh plot
figure(1)
x=-2:0.1:2;
y=-2:0.1:2;
[X,Y]=meshgrid(x,y);
Z=sin(X.^3).*exp(-X.^2-Y.^2);
mesh(X,Y,Z)

% Z의 기울기 벡터를 quiver를 사용하여 그린다.
figure(2)
hold on
x=-2:0.1:2;
y=-2:0.1:2;
[X,Y]=meshgrid(x,y);
Z=sin(X.^3).*exp(-X.^2-Y.^2);
contour(X,Y,Z)
[px,py] = gradient(Z); 		% Z의 기울기를 gradient를 사용하여 근사적으로 계산
quiver(x,y,px,py);
hold off

