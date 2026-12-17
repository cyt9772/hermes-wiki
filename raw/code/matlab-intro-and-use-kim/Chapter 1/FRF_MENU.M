% ----------------------------------------------------------------------------------------------------------------
% File Name : frf_menu.m
% Objective  : input을 사용하여 M,C,K값을 입력 받은후 
%           menu를 사용하여 주파수응답함수에 대한  bode, nyquist, Real and imaginary plot
%           을 선택하여 그린다. 
% ----------------------------------------------------------------------------------------------------------------

% 화면을 지운다
clc
fprintf('Plot Frequency Response Function\n');

% M,C,K,w1,w2를 input을 사용하여 입력 받는다.
m=input('Input mass, M :    ');
c=input('Input damping coefficient, C :    ');
k=input('Input spring constant,  K :    ');
w1=input('Input lower frequency value for plot:    ');
w2=input('Input upper frequency value for plot:    ');

% menu의 리턴값을 초기화
h=0;

% plot의 종류를 선택한다.
h=menu('Press menu you want to plot !!!','Bode diagram','Real and Imaginary diagram','Nyquist diagram');

% 선택이  Bode diagram이면 frf_bode.m을 호출하여 Bode diagram을 그린다.
if h==1
% 사용법 frf_bode(질량,감쇠 계수,스프링 상수,plot할 주파수의 시작값, plot할 주파수의 끝값)
    frf_bode(m,c,k,w1,w2); 
end

% 선택이  Real and Imaginary diagram이면 frf_reim.m을 호출하여 Real and Imaginary diagram을 그린다.
if h==2
% 사용법 frf_ reim(질량,감쇠 계수,스프링 상수,plot할 주파수의 시작값, plot할 주파수의 끝값)
    frf_reim(m,c,k,w1,w2);
end

% 선택이  Nyquist diagram이면 frf_nyqu.m을 호출하여 Nyquist diagram을 그린다.
if h==3
% 사용법 frf_nyqu(질량,감쇠 계수,스프링 상수,plot할 주파수의 시작값, plot할 주파수의 끝값)
    frf_nyqu(m,c,k,w1,w2);
end

