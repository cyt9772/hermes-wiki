% ----------------------------------------------------------------------------------------------------------------
% File Name : OrthNormalMode.m
% Objective : 질량 행렬 M, 모드 행렬 Mode를 입력 받아
%             직교 정규화된 모드 행렬 OMode를 반환 한다. 
% [사용법]  : OMode=OrthNormalMode(M,Mode)
%             OMode : 직교 정규화된 모드 행렬
%              M : 질량 행렬 , Mode : 모드 행렬 
% ----------------------------------------------------------------------------------------------------------------

function OMode=OrthNormalMode(M,Mode)

Order=max(size(Mode)); 

% Generalized mass M'을 계산
for l=1:1:Order
    Md(l)=Mode(:,l)'*M*Mode(:,l);
end

for l=1:1:Order
    for ll=1:1:Order
     OMode(ll,l)=Mode(ll,l)/sqrt(Md(l));
    end
end  
 