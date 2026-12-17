% ----------------------------------------------------------------------------------------------------------------
% File Name : MatrixFprintf.m
% Objective  : 파일 명과 하나의 행렬을 입력으로 하여 
%                   그 행렬의 형태를 유지 시켜 면서 파일에 저장한다.
% ----------------------------------------------------------------------------------------------------------------

function MatrixFprintf(FileName,A)

% 쓰기 + Appending
[FileID]=fopen(FileName,'at');

% 입력 받은 행렬의 크기를 계산
[RowSizeOfA,ColumeSizeOfA]=size(A);

% 행렬의 한 행에서 시작하여
for(k=1:1:RowSizeOfA)
   % 행렬의 한 행에 대해서 모든 열을 파일에 쓴다.
   for(kk=1:1:ColumeSizeOfA)
       fprintf(FileID,'%f  ',A(k,kk));
   end
    % 모든 열을 쓰고 난 후에는 다음 행을 쓰기 위해서 새로운 줄로 이동 
    fprintf(FileID,'\n');
end   
fclose(FileID);
