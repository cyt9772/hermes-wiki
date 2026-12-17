% ----------------------------------------------------------------------------------------------------------------
% File Name : PolyFitDraw.m
% Objective  : x,y 데이터를 입력으로 하여 최소 자승법에의한 
% n차의 다항식을 구하고 그래프에 그린다.
% ----------------------------------------------------------------------------------------------------------------

function PolyFitDraw(x,y,step,n)

% 새로운 x 데이터의 길이는 주어진 x의 길이
Data_number=length(x);
 
% 새로운 x를 정의한다.
new_x=x(1):step:x(Data_number);

% n차의 Plolynomial의 계수를 구한다.
P=polyfit(x,y,n);
fprintf('Coefficient of %dth polynimial:',n);
P

% polyval을 사용하여 구한 n차의 Plolynomial을 그린다.
new_y=polyval(P,new_x);
plot(x,y,'ro',new_x,new_y,'b');
xlabel('x');
ylabel('y');
title('n차의 다항식을 사용한 LEAST SQUARE CURVE FITTING!!!'); 
