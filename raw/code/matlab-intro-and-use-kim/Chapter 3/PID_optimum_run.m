% 유전자 알고리즘을 사용한 최적의 PID계수 결정을 위해서 GAOT를 
% 호출하기 위한 M-file
% 파일 명  : PID_optimum_run.m

% 설계 변수인 Kp Ki Td를 모든 파일에서 공유 하기 위해서 전역 변수로 선언한다
global Kp Ki Td 
global bounds

% Setting the seed to the same for binary
rand('seed',156789)

% Crossover Operators
xFns = 'arithXover heuristicXover simpleXover';
xOpts = [1 0; 1 3; 1 0];

% Mutation Operators
mFns = 'boundaryMutation multiNonUnifMutation nonUnifMutation unifMutation';

mOpts = [2 0 0;3 200 3;2 200 3;2 0 0];

% Termination Operators
termFns = 'maxGenTerm';
termOps = [50]; % 50 Generations

% Selection Function
selectFn = 'normGeomSelect';
selectOps = [0.08];

% 목적 함수를 구하기 위한 M-file의 이름
evalFn = 'pideval';
evalOps = [];

% 설계 변수 Kp Ki Td 의 상한계값과 하한계값을 결정한다.
bounds = [1 60;1 15;0 8];

% GA Options [epsilon float/binar display]
gaOpts=[1e-6 1 1];

% Generate an intialize population of size 10
startPop = initializega(10,bounds,'pideval',[1e-6 1])

% Lets run the GA
[x endPop bestPop trace]=ga(bounds,evalFn,evalOps,startPop,gaOpts,...
    termFns,termOps,selectFn,selectOps,xFns,xOpts,mFns,mOpts);

% x is the best solution found
x

% endPop is the ending population
endPop

% bestPop is the best solution tracked over generations
bestPop

% Plot the best over time and the average to the graph
figure(1)
plot(trace(:,1),trace(:,2))
xlabel('Generation (iteration)')
ylabel('Best')
