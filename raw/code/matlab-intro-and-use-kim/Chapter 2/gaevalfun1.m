function [sol, val] = gaevalfun1(sol,options)

x=sol(1);

% 목적함수를 정의한다. 
val =- (x^2 + x -2*x^2*sin(x));
