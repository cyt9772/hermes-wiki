% ----------------------------------------------------------------------------------------------------------------
% File Name : loadmeshtop.m
% Objective  : I/O함수를 사용하여 유한 요소 프로그램인 ANSYS의 모델
%                   파일인 Cdb파일에서 각 요소의 절점 정보를  읽은 후  
%                   1개의 요소에 대한 4개의 절점 정보를 반환한다.
% ----------------------------------------------------------------------------------------------------------------

function  [ElementNumberID,N1,N2,N3,N4]=loadmeshtop(FileName)

% 외부에서 입력 받은 파일명을 사용하여 파일을 open한다.
CDBFileID=fopen(FileName,'rt');

% 만약 파일 open에 실패하면 오류 메시지와 창을 생성시키고 종료한다.
if(CDBFileID==-1)
   errordlg ('Cdb file Open Error ! Program stoped!','Error')
   error('Cdb file Open Error ! Program stoped!');
end

% 각 요소의 순서를 정하는 k변수를 1로 초기화 시킨다. 
k=1;

% 파일의 끝 표식에 도달 했는지를 검사하는 feof의 반환 값을 저장할 변수를 초기화
State=0;

% State가 1일 때 까지 while문을 반복
while(~State)
   
   %  문자열 'EN,R5.1,NODE,'의 크기가 13이므로 fgets를 
   %  사용하여 13개씩 문자를 읽어 들인다.
   BufferForCDBFile=fgets(CDBFileID,13);
   
   % 읽어 들인 문자열이 'EN,R5.1,NODE,'과 정확히 일치하면 데이터를 읽어 들이기 
   % 시작한다. 대소문자 문제를 위해서  upper를 사용하여 모두 대문자로 변환
   if(strcmp(upper(BufferForCDBFile),upper('EN,R5.1,NODE,'))==1)
      
      % 문자열 'EN,R5.1,NODE,'로 시작하는 문장의 형식에 맞추어서 데이터를 읽어 들인다. 
      % -첫번째 절점 정보-문자(,)-두 번째 절점 정보-문자(,)-
      % -세 번째 절점 정보-문자(,)-네 번째 절점 정보-문자(,)-
       A= fscanf(CDBFileID,'%d %c %d %c %d %c %d %c\n'); 
       
       % A에서 원하는 값인 각 절점의 정보를 새로운 변수에 저장한다.
       ElementNumberID(k)=k;
       N1(k)=A(1);
       N2(k)=A(3);
       N3(k)=A(5);
       N4(k)=A(7);
       k=k+1;
       
  % 여기가 종료  조건이다. 
  % 문자열 ''EN,R5.1,NODE,'이 끝나고 나면 문자열 'CM,_CDWNODE,N'이 나온다.
  % 따라서 읽고 있는 문자열이 문자열 ''CM,_CDWNODE,N '과 같으면 종료 시킨다.
   elseif(strcmp(upper(BufferForCDBFile),upper('CM,_CDWNODE,N'))==1)
       break;
   end       
   
   % 또는 파일의 끝에 도달하면 종료 시키기 위해서
   % 파일의 끝 표식에 도달 했는지를  feof를 사용하여 검사하여 State에 반환
   State=feof(CDBFileID); 
end
% Cdb파일을 닫는다.
fclose(CDBFileID);
