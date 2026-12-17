% Setting the seed to the same for binary
rand('seed',156789)

% Crossover Operators
xFns = 'arithXover heuristicXover simpleXover';
xOpts = [1 0; 1 3; 1 0];

% Mutation Operators
mFns = 'boundaryMutation multiNonUnifMutation nonUnifMutation unifMutation';

mOpts = [2 0 0;3 200 3;2 200 3;2 0 0];

% 종료 조건은 최대 Iteration 수로 한다.
termFns = 'maxGenTerm';
% Iteration이 50이면 종료
termOps = [50]; 

% 새로운 유전자를 선택하는 방법을 정의한다.
selectFn = 'normGeomSelect';
selectOps = [0.08];

% 목적함수를 정의하는 M-file을 정의 한다.
evalFn = 'gaevalfun2';
evalOps = [];

% 변수의 경계값을 정의한다. bounds의 첫 번째 행이 x1에 대한 경계값을 의미하고
% bounds의 두 번째 행이 x2에 대한 경계값을 의미한다.
bounds = [0,3;0,6];

% GA Options [epsilon float/binar display]
gaOpts=[1e-6 1 1];

% 개체수를 100개로 하여 초기 개체를 만든다.
GenNumber=100;
startPop = initializega(GenNumber,bounds,'gaevalfun2',[1e-6 1])

% 이제 ga함수를 사용하여 해를 구한다.
[x endPop bestPop trace]=ga(bounds,evalFn,evalOps,startPop,gaOpts,...
    termFns,termOps,selectFn,selectOps,xFns,xOpts,mFns,mOpts);

% 구한 최적해를 출력한다.
x

% 전세대에 결쳐서 나온 최적을 해를 출력
bestPop

% 각세대 구한 평균해와 최적해를 그래프로 그린다.
figure(1)
plot(trace(:,1),trace(:,2),trace(:,1),trace(:,3),'--')
xlabel('Generation (iteration)')
ylabel('Best & Average fitness value')
legend('Best','Average')