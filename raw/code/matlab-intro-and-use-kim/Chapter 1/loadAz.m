
% ----------------------------------------------------------------------------------------------------------------
% File Name : loadAz.m
% Objective  : I/O함수를 사용하여 유한 요소 프로그램인 ANSYS의 결과
%                   파일인 Az파일에서 각 노드의 응답인 Az를 읽은 후  
%                   노드의 순서와 Az가 저장된 벡터를 반환한다.
% ----------------------------------------------------------------------------------------------------------------

function  [NodeNumberID,Az]=loadAz(FileName)

% 외부에서 입력 받은 파일명을 사용하여 파일을 open한다.
AZFileID=fopen(FileName,'rt');

% 만약 파일 open에 실패하면 오류 메시지와 창을 생성시키고 종료한다.
if(AZFileID==-1)
   errordlg ('Az file Open Error ! Program stoped!','Error')
   error('Az file Open Error ! Program stoped!');
end

% 각 노드의 순서를 정하는 k변수를 1로 초기화 시킨다. 
k=1;
% while문안에서 어떤 종료 조건이 나올 때까지 무한히 반복시킨다.
while(1)
   
%  문자열 '    NODE      AZ'의 크기가 16이므로 fgets를 
%  사용하여 16개씩 문자를 읽어 들인다.
   BufferForAZFile=fgets(AZFileID,16);
   
% 읽어 들인 문자열이 '    NODE      AZ'과 정확히 일치하면 데이터를 [2,37]의 크기로 
% 읽어 들이기 시작한다. 대소문자 문제를 위해서  upper를 사용하여 모두 대문자로 변환
 
   if(strcmp(upper(BufferForAZFile),upper('    NODE      AZ'))==1)
       
% 문자열     NODE      AZ'다음에는 37개의 데이터가 노드 번호-Az값의 형식으로 
% 저장되어 있다.
       A= fscanf(AZFileID,'%d %f \n',[2 37]); 
       
       % A에서 원하는 값인 노드 번호-Az값만  새로운 변수에 저장한다.
       % 37개씩 저장되다가 나중에 37개에 모자라는 경우에는 37개의 데이터가 
       % 저장되지 않았을 수가 있으므로 열의 수를 계산해서 그 요소의 수만큼만 
       % 저장할 변수인 NodeNumberID와 Az에 저장한다.
       
       [Rowsize,Columesize]=size(A);
       
       % A의 열의 수만큼 새로운 변수에 값을 저장
       for(h=1:1:Columesize)
            NodeNumberID(k)=A(1,h);
            Az(k)=A(2,h);       
            k=k+1;
       end
        
  % 여기가 종료  조건이다. 
  % 문자열 '    NODE      AZ'이 끝나고 나면 문자열 ' MAXIMUM ABSOLUTE'이 나온다.
  % 따라서 읽고 있는 문자열이 문자열 ' MAXIMUM ABSOLUTE'과 같으면 종료 시킨다.
  elseif(strcmp(upper(BufferForAZFile),upper(' MAXIMUM ABSOLUTE'))==1)
       break;
   % 또는 파일의 끝에 도달하면 종료시킨다.    
   elseif(BufferForAZFile==-1)
       break;    
   end       
end
% Az파일을 닫는다.
fclose(AZFileID);




