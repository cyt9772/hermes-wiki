% ----------------------------------------------------------------------------------------------------------------
% File Name : bubblesort.m
% Objective  : sub function 을 사용하여 하나의 벡터를 정렬하고 그 순서에 맞추어서
% 다른 벡터도 정렬한다. 
% ----------------------------------------------------------------------------------------------------------------
% 입력 인자 : index(벡터1), A(벡터2, 먼저 정렬될 벡터)
% 출력 인자 : orderedindex(벡터1, 정렬된 벡터A의 순서에 따라 정렬됨)
%                  orderedA(벡터2, 작은값에서 큰값으로 정렬된 벡터A)
% 함수 호출 [orderedindex,orderedA]=bubblesort(index,A)

% ----------------- 메인 함수 --------------------
function [orderedindex,orderedA]=bubblesort(index,A)

% 정렬이 않된 벡터A를 서브함수인 bubble 을 사용하여 정렬한다.
orderedA=bubble(A);

% 정렬이 않된 벡터A와 정렬이 된 벡터A를 비교하여  
% index를 정렬이 된 벡터A 에 맞추어서 정렬한다.
orderedindex=SortSameWithA(index,orderedA,A);

% ----------------- 서브 함수1 --------------------
% 버블 정렬을 사용하여 벡터의 데이터를 작은 값부터 큰 값으로 정렬하는 기능을 수행하는 함수
function B=bubble(B)
 [rowNumber,columeNumber]=size(B);
  for(k=1:1:columeNumber-1)
       for(kk=k+1:1:columeNumber)
             if(B(k)>B(kk))
                temp=B(kk);
                B(kk)=B(k);
                B(k)=temp;
             end
       end
  end   

% ----------------- 서브 함수2 --------------------
% 정렬된 데이터1와 정렬이 되지 않은 원래의 데이터1를 비교하여 다른 데이터2를
% 정렬된 데이터1의 순서에 맞도록 정렬하는 기능을 수행하는 함수
function orderedIndex=SortSameWithA(originalIndex,orderedB,originalB)

 [rowNumber,columeNumber]=size(orderedB);
  for(k=1:1:columeNumber)
       for(kk=1:1:columeNumber)
             if(orderedB(k)==originalB(kk))
               orderedIndex(k)=originalIndex(kk);  
             end
       end
  end   



