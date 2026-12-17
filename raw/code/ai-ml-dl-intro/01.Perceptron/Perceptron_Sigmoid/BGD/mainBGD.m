clc

%% Parameter initialization
global alpha ClassNum
alpha = 0.1; % learnin rate
ClassNum = 4; % number of class
W = randn(1,3); % initial weight, weight dim. = output col. dim. x input row dim.
training_endnum = 100000; % training iteration

%% Perceptron Input & Output
X = [0 0 1;
    0 1 1;
    1 0 1;
    1 1 1]'; % input

D = [0 0 1 1]; % output

%% Training
for epoch =1:training_endnum
    % weight update
    W = DeltaBatch(W,X,D);
end

%% Test
Y = [];
for k = 1:ClassNum
    x = X(:,k); % network input
    v = W*x; % output node before Activation func. : weight x input
    y = Sigmoid(v); % sigmoid
    Y = [Y y]; % Data Sotre
end