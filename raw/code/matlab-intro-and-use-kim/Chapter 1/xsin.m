% ----------------------------------------------------------------------------------------------------------------
% File Name : xsin
% Objective  : mesh를 사용하여 면 그래프를 그리고 
%           contour를 사용하여 윤곽선을 그린다.
% ----------------------------------------------------------------------------------------------------------------

% 3차원 데이터를 준비
x=0:0.1:10;
y=0:0.1:10;
[X,Y]=meshgrid(x,y);    % 벡터를 행렬로 변환
Z=X.*sin(Y);

% 면 그래프를 그린다.
figure(1);
mesh(X,Y,Z)		
xlabel('x');
ylabel('y');
zlabel('z');
colorbar;

% default line수를 가지는 윤곽선을 그린다.
figure(2);
c=contour(X,Y,Z);
xlabel('x');
ylabel('y');
zlabel('z');
colorbar;

% 30개의 line수를 가지는 윤곽선을 그리고 높이 라벨을 추가한다.
figure(3);
c=contour(X,Y,Z,30);
xlabel('x');
ylabel('y');
zlabel('z');
clabel(c); 		% 윤곽선에 높이 라벨을 추가.

