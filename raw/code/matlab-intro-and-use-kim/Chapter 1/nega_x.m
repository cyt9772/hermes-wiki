% ----------------------------------------------------------------------------------------------------------------
% File Name : nega_x.m
% Objective  : 키보드에서 입력되는 x가 음수 일대 까지 루프를 반복시킨다.
% ----------------------------------------------------------------------------------------------------------------


while(1)
   x=input('Input a number : x= \n');
   if(x<0) % 또는 sign(x)==-1
       disp('x is a negative number, So quit.');
       break;	  
    else
       disp('This loop runs forever if x isn''t negative number. ');     
   end
 end  
   