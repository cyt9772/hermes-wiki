clear all; clc;

%% Parameter initialization
global alpha ClassNum
alpha = 0.1; % learnin rate
ClassNum = 4; % number of class
W1 = randn(1,3); % initial weight of SGD, weight dim. = output col. dim. x input row dim.
W2 = W1; % initial weight of BGD, weight dim. = output col. dim. x input row dim.
training_endnum = 10000; % training iteration

E1 = []; E2 = []; % error data

%% Network Input&Output
X = [0 0 1;
    0 1 1;
    1 0 1;
    1 1 1]';

D = [0 0 1 1];

%% Training & Error Compute
for epoch = 1:training_endnum
    
    % weight update
    W1 = DeltaSGD(W1,X,D);
    W2 = DeltaBatch(W2,X,D);
    
    % itertion error
    es1 = 0; % SGD error intialization
    es2 = 0; % BGD error intialization
    

    for k = 1:ClassNum
        
        x = ; % network input
        d = ; % network output  
        
        v = ; % output node before Activation func. of SGD
        y = ; % sigmoid of SGD               
        es1 = ; % Cumulated Error of SGD
        
        v2 = ; % output node before Activation func. of BGD
        y2 = ; % sigmoid of BGD
        es2 = ; % Cumulated Error of BGD 
    end
    
    
    E1 = ; % data store
    E2 = ; % data store
    
end

%% Plotting
figure(1)
epoch = 1:1:1000;
plot(epoch,E1,'r',epoch,E2,'b:')
xlabel('Epoch')
ylabel('Ave. of Training Error')
legend('SGD','Batch')