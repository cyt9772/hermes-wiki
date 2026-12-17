clear all;

%% Parameter initialization
global alpha ClassNum
alpha = ; % learning rate
ClassNum = ; % Num of data set
W1 = ; % weight of input layer, weight dim : # of hidden layer x input dim 
W2 = ; % weight of hidden layer, weight dim : output dim x # of hidden layer
training_endnum = ; % training iteration

%% Network Input 
X = [0 0 1;
    0 1 1;
    1 0 1;
    1 1 1];

D = [0 1 1 0];


%% Training
for epoch = 1:training_endnum
    % Weight update 
    [W1 W2] = BackpropXORCE(W1,W2,X,D);
end

%% Test
Y = [];
for k = 1:ClassNum
    x = ; % network input
    v1 = ; % hiden node before Activation func. : weight x input
    y1 = Sigmoid(v1); % hidden node after Sigmoid Activation func. 
    v = ; % output node before Activation func. : weight x input
    y = Sigmoid(v); % output node after Sigmoid Activation func. 
    Y = [Y y]; % data store
end