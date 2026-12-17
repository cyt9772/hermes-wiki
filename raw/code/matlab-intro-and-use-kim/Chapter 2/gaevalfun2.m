function [sol, val] = gaevalfun1(sol,options)

% sol(1)은 첫번째 설계 변수 x1, sol(2)은 두 번째 설계 변수 x2 이다.
x1=sol(1);
x2=sol(2);


% 목적함수를 정의한다. 
f=50*(x2-x1^2)^2+(2-x1)^2;
val =-f;