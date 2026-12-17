% ----------------------------------------------------------------------------------------------------------------
% File Name : animator.m
% Objective  : movie를 사용하여 애니메이션을 수행한다.
% ----------------------------------------------------------------------------------------------------------------

function animator()
      axis equal
      n=6;							% 6개의 프래임을 사용
      M = moviein(n);					% 메모리 공간을 확보하는 작업
	for j=1:n
           meshfunction(j)				% plot_command
	     M(:,j) = getframe;			% 프래임을 저장
	end
 	movie(M,30)					% 30번의 애니메이션을 수행
 
 function meshfunction(h)
    x=-2:0.1:2;
    y=-2:0.1:2;
    [X,Y]=meshgrid(x,y);
    Z=sin(h-X.^2).*exp(-X.^2-Y.^2); 
    mesh(X,Y,Z)
    xlabel('X');
    ylabel('Y');
    zlabel('Z');

 