% ----------------------------------------------------------------------------------------------------------------
% File Name : eraseani.m
% Objective  : EraseMode,plot,set,drawnow를 사용하여 애니메이션을 수행한다.
% ----------------------------------------------------------------------------------------------------------------

% 각 초기 위치의 입력
t0=0;
z0=50;

% plot with EraseMode
p=plot(t0,z0,'.','EraseMode','none','MarkerSize',5);

hold on
axis([0 5  0 56])

grid on
xlabel('Time');
ylabel('Z');

for t=0:0.1:6
   % 새로운 좌표값의 계산
   z=-(g/2)*t^2+10*t+50;
   % 그래픽 handle p에 새로운 좌표값을 setting
   set(p,'XData',t,'YData',z)
   % re-draw	
   drawnow
end   