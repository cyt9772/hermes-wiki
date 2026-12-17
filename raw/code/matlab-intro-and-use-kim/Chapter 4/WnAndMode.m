% ----------------------------------------------------------------------------------------------------------------
% File Name : WnAndMode.m
% Objective : 질량 행렬 M, 강성 행렬 K를 입력 받아
%             고유 진동수와 모드 벡터를 계산한다. 
% [사용법]  : [Wn,Mode,D]=WnAndMode(M,K)
%               Wn :고유 진동수 , Mode : 모드 벡터, D : 동행렬
% ----------------------------------------------------------------------------------------------------------------

function [Wn,Mode,D]=WnAndMode(M,K)

% Find Dynamic matrix , [D]=[K]^-1*[M] ================
   D=inv(M)*K;

% Find Natural frenqency(Wn), det([D] - Ramda)=0 ======
   Ramda=eig(D);
   Wn_temp=(Ramda).^0.5;
   Wn=sort(Wn_temp);
   Order=max(size(M)); 
   for l=1:Order
       Wn_x(l)=l;
   end

% Find Natural Mode shape, det([D] - Ramda)=0 =======
   [Mode_n_temp,temp]=eig(D,'nobalance'); 
   Mode=zeros(Order);
   for l=1:1:Order
     for ll=1:1:Order
       Mode(l,ll)=Mode_n_temp(l,ll)/Mode_n_temp(1,ll);
     end  
   end

% Plot Wn and Mode ==================
   figure(1),
   subplot(211),...
   plot(Wn_x,Wn,'r',Wn_x,Wn,'x'),...
   title('Natural frenqency'),
   grid 
   subplot(212),...
   plot(Wn_x,Mode,Wn_x,Mode,'x'),...   
   title('Natural Mode shape'),...
   grid 