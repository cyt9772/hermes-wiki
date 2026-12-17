clear all

%% Parameter Initialization
global alpha beta
alpha = 0.001;
beta = 0.5;

traingdatanum = 8000;
testdatanum = 2000;

load('MnistConv.mat');
% W1 = 1e-2*randn([9 9 20]); %e-2은 작은 값을 유지하기 위해
% W5 = (2*ran(100,2000)-1)%*sqrt(6)/sqrt(360+2000);
% Wo = (2*rand(10,100) - 1)%*sqrt(6)/sqrt(10+100);

%% input-target data load

Images = loadMNISTImages('.\data\t10k-images.idx3-ubyte'); %테스트 데이터 사용
Images = reshape(Images,28,28,[]);
Labels = loadMNISTLabels('.\data\t10k-labels.idx1-ubyte');
Labels(Labels == 0) = 10;

X = Images(:,:,1:traingdatanum); %8000개까지만 사용
D = Labels(1:traingdatanum);

%% training
for epoch = 1:20
    epoch 
    [W1,W5,Wo] = MnistConv(W1,W5,Wo,X,D);
end

save('MnistConv.mat')

X = Images(:,:,traingdatanum+1:traingdatanum+testdatanum); %테스트용 데이터 load
D = Labels(traingdatanum+1:traingdatanum+testdatanum);

acc = 0;

N = length(D);
for k = 1:N
    x = X(:,:,k);
    y1 = Conv(x,W1);
    y2 = ReLU(y1);
    y3 = Pool(y2);
    y4 = reshape(y3, [],1);
    v5 = W5 * y4;
    y5 = ReLU(v5);
    v = Wo*y5;
    y = Softmax(v);
    
    [~, i] = max(y); %정확도 측정 
    if i == D(k)
        acc = acc+1; %정확도의 수치를 하나씩 올리겠다
    end
end

acc = acc/N;
fprintf('Accuracy is %f\n', acc)