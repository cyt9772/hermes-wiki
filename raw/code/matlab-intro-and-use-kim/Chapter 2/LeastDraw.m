% ----------------------------------------------------------------------------------------------------------------
% File Name : LeastDraw.m
% Objective  : x,y 데이터를 입력으로 하여 최소 자승법에의한
% 직선을 구하고 그래프에 그린다.
% ----------------------------------------------------------------------------------------------------------------

function LeastDraw(x,y)


% Find Linear Polyfit function P=P(1)X + P(2)
P=polyfit(x,y,1);
Curve_f=P(1).*x + P(2);
a=P(1);
b=P(2);
fprintf('Coefficient of the polynomial "y=ax+b" :');
a
b
plot(x,y,'ro',x,Curve_f,'b');
xlabel('x');
ylabel('y');
title('LEAST SQUARE CURVE FITTING !!!'); 


