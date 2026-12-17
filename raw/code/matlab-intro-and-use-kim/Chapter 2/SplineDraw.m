% ----------------------------------------------------------------------------------------------------------------
% File Name : SplineDraw.m
% Objective  : x,y 데이터를 입력으로 하여 Cubic Spline Interpolation을 계산하여 
% 그래프에 그린다.
% ----------------------------------------------------------------------------------------------------------------

function SplineDraw(x,y,step,on_off)

% 새로운 x 데이터의 길이는 주어진 x의 길이
Data_number=length(x);
 
% Cubic Spline Interpolation을 수행하여 새로운 y를 계산한다.
new_x=x(1):step:x(Data_number);
new_y=spline(x,y,new_x);

% on_off가 1이면 새로운 x와 y를 출력한다.
if(on_off==1)
   [new_x;new_y]'
end

% 새로운  x와 y를 그래프로 그린다.
plot(x,y,'mo',new_x,new_y,'r');
grid on;
xlabel('x');
ylabel('y');
title('Cubic Spline Interpolation');

