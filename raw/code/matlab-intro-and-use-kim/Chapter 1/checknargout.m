% ----------------------------------------------------------------------------------------------------------------
% File Name : checknargout.m
% Objective  : nargout을 사용하여 출력 인자의 갯수에 따라 
% 다중 입력에 대한  출력의 갯수를 결정하여  보내는 함수의 예제
% ----------------------------------------------------------------------------------------------------------------

% 입력 : theta1,theta2,theta3
% 출력 : y1,y2,y3,y4 중에서 결정됨

function [y1,y2,y3,y4]=checknargout(theta1,theta2,theta3)

% 만약 출력 인자의 갯수가 1개이면 y1만 출력으로
if(nargout)==1
	y1=sin(theta1*pi/180);
   
% 만약 출력 인자의 갯수가 2개이면 y1과 y2만 출력으로   
elseif(nargout)==2
	y1=sin(theta1*pi/180);
      y2=cos(theta2*pi/180);
      
% 만약 출력 인자의 갯수가 3개이면 y1과 y2,y3를 출력으로         
elseif(nargout)==3
	y1=sin(theta1*pi/180);
	y2=cos(theta2*pi/180);
      y3=tan(theta3*pi/180);
   
% 그외 이면 y1과 y2,y3,y4를 출력으로            
else
	y1=sin(theta1*pi/180);
	y2=cos(theta2*pi/180);
	y3=tan(theta3*pi/180);
      y4=y1+y2+y3;
   
end