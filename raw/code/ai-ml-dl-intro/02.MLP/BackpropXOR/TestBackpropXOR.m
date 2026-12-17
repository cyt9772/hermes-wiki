clear all;

%% Parameter initialization
global alpha ClassNum
alpha = 0.1; % learning rate
ClassNum = 4; % Num of data set
hidden = 10;
W1 = randn(hidden,3); % weight of input layer, weight dim : # of hidden layer x input dim 
W2 = randn(1,hidden); % weight of hidden layer, weight dim : output dim x # of hidden layer
training_endnum = 1000; % training iteration

%% Network Input & Output
X = [0 0 1;
    0 1 1;
    1 0 1;
    1 1 1]';

D = [0 1 1 0]';

%% Training
for epoch = 1:training_endnum
    % Weight update 
    [W1 W2] = BackpropXOR(W1,W2,X,D);
end

%% Test
Y = []; 
for k = 1:ClassNum
    x = X(:,k); % network input
    v1 = W1*x; % hiden node before Activation func. : weight x input
    y1 = Sigmoid(v1); % hidden node after Sigmoid Activation func. 
    v = W2*y1; % output node before Activation func. : weight x input
    y = Sigmoid(v); % output node after Sigmoid Activation func. 
    Y = [Y y]; % data store
end