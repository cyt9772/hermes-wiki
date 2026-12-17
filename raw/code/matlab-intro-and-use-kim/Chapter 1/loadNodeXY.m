% ----------------------------------------------------------------------------------------------------------------
% File Name : loadNodexy.m
% Objective  : I/O함수를 사용하여 유한 요소 프로그램인 ANSYS의 모델
%                   파일인 Cdb파일에서 각 절점의 x와 y좌표를 읽은 후  
% 					   절점의 좌표 값과 절점의 번호가 저장된 벡터를 반환한다.
% ----------------------------------------------------------------------------------------------------------------

function  [NodeNumberID,Nx,Ny]=loadNodeXY(FileName)

% 외부에서 입력 받은 파일명을 사용하여 파일을 open한다.
CDBFileID=fopen(FileName,'rt');

% 만약 파일 open에 실패하면 오류 메시지와 창을 생성시키고 종료한다.
if(CDBFileID==-1)
   errordlg ('Cdb file Open Error ! Program stoped!','Error')
   error('Cdb file Open Error ! Program stoped!');
end

% 각 번호를 정하는 k변수를 1로 초기화 시킨다. 
k=1;

% 파일의 끝 표식에 도달 했는지를 검사하는 feof의 반환 값을 저장할 변수를 초기화
State=0;

% State가 1일 때 까지 while문을 반복
while(~State)
   
   %  문자열 'N,R5.3,LOC,'의 크기가 11이므로 fgets를 
   %  사용하여 11개씩 문자를 읽어 들인다.
   BufferForCDBFile=fgets(CDBFileID,11);
   
   % 읽어 들인 문자열이 'N,R5.3,LOC,'과 정확히 일치하면 데이터를 읽어 들이기 
   % 시작한다. 대소문자 문제를 위해서  upper를 사용하여 모두 대문자로 변환
   if(strcmp(upper(BufferForCDBFile),upper('N,R5.3,LOC,'))==1)
       
    % 문자열 'N,R5.3,LOC,'로 시작하는 문장의 형식에 맞추어서 데이터를 읽어 들인다. 
    % -절점의 번호-문자(,)-정수-문자(,)-정수-문자(,)-절점의 x좌표-문자(,)-절점의 y좌표-문자(,)
       A= fscanf(CDBFileID,'%d %c %d %c %d %c %f %c %f %c\n'); 
       
       % A에서 원하는 값인 절점의 번호, 절점의 x좌표, 절점의 y좌표만 
       % 새로운 변수에 저장한다.
       NodeNumberID(k)=A(1);
       Nx(k)=A(7);
       Ny(k)=A(9);
       k=k+1;
       
  % 여기가 종료  조건이다. 
  % 문자열 'N,R5.3,LOC,'이 끝나고 나면 문자열 'N,R5.1,LOC,'이 나온다.
  % 따라서 읽고 있는 문자열이 문자열 'N,R5.1,LOC,'과 같으면 종료 시킨다.
   elseif(strcmp(upper(BufferForCDBFile),upper('N,R5.1,LOC,'))==1)
       break;
   end       
   % 또는 파일의 끝에 도달하면 종료 시키기 위해서
   % 파일의 끝 표식에 도달 했는지를  feof를 사용하여 검사하여 State에 반환
   State=feof(CDBFileID); 
   
end
% Cdb파일을 닫는다.
fclose(CDBFileID);

