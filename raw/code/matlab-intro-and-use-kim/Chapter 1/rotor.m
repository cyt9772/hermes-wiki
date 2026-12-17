% ----------------------------------------------------------------------------------------------------------------
% File Name : rotor.m
% Objective  : EraseMode,line,set,drawnow를 사용하여 애니메이션을 수행한다.
% ----------------------------------------------------------------------------------------------------------------

% 봉의 끝점의  초기 위치의 입력
% 점1
x0=0;
y0=0;
% 점2
x1=10;
y1=0;

% 봉의 거리의 계산
R=sqrt((x0-x1)^2+(y0-y1)^2);

% x, y좌표 끼리 하나의 변수로 할당
Ax=[x0,x1];
Ay=[y0,y1];

% line with EraseMode
%p=line(Ax,Ay,'EraseMode','none','LineWidth',[5]); % line의 굵기는 5
p=line(Ax,Ay,'EraseMode','xor','LineWidth',[5]); % line의 굵기는 5

hold on
axis([-12 12 -12 12])
xlabel('x');
ylabel('y');

% 0 도 부터 360 도 까지 10간격으로 
%for theta=0:10:360
%   x=R*cos(theta*pi/180);
%   y=R*sin(theta*pi/180);
%   Ax=[x0,x];
%   Ay=[y0,y];
%   set(p,'XData',Ax,'YData',Ay)
%   drawnow
%end   

% 영구히 애니메이션을 수행. 종료는 CTR+C
theta=0;
while(1)
   x=R*cos(theta*pi/180);
   y=R*sin(theta*pi/180);
   Ax=[x0,x];
   Ay=[y0,y];
   set(p,'XData',Ax,'YData',Ay)
   drawnow
   theta=theta+1;
end   
