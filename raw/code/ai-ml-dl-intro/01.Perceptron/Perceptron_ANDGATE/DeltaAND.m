clc; clear;

%% Perceptron Parameter
alpha = 0.1; % learning rate
training_endnum = 1000; % traning iteration
W = randn(1,2); % weight initialization, weight dim. : output col. dim. * input row dim. 
ClassNum = 4; % class number(데이터 종류)

%% AND Gate Input & Output
x = [0 0; 0 1; 1 0; 1 1]'; %input, input dim. : (2 x 1) x class number
t = [ 0  0 0 1]; %output, output dim. : (1 x 1) x class number

%% Traning
for epoch = 1:training_endnum
    for j = 1:4
        y = W*x(:,j); % perceptron output : y = weight * input
        e = t(j)-y; % error : e = t - y
        delta = alpha*e*x(:,j)'; % delta = learning rate * error * input 
        W =W+delta; % update weight = weight + delta        
    end
end

W
%% Test
Y = zeros(1,4); % output store
for i = 1:ClassNum
    y = W*x(:,i); % perceptron output : y = weight * input
    Y(i) =y; % data store;
end
