% ----------------------------------------------------------------------------------------------------------------
% File Name : matrix_mul.m
% Objective  : 두 행렬을 입력으로 받아 두 행렬의 곱을 계산한다. 
% ----------------------------------------------------------------------------------------------------------------

function C=matrix_mul(A,B)

%  두 행렬의 행과 열의 크기를 구한다. 
[rowOfA,columeOfA]=size(A);
[rowOfB,columeOfB]=size(B);

% 만약 A행렬의 열의 크기와 B행렬의 행의 크기가 
% 서로 다르면 행렬의 곱이 정의 될 수 없으므로 error메세지를 출력하고 종료
if(columeOfA~=rowOfB)
   error('Matrices size error!  Check your matrices');
end

% 두 행렬의 곱이 저장될  C를 초기화
C=zeros(rowOfA,columeOfB);

% 두 행렬의 곱을 C에 저장
for k=1:rowOfA, 
   for kk=1:columeOfB,
      for temp=1:columeOfA,
         C(k,kk)= C(k,kk)+A(k,temp)*B(temp,kk);
      end
   end
end   