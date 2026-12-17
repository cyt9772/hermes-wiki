function W = DeltaBatch(W,X,D)

%% parameter load
global alpha ClassNum

%% weight update
dWsum = 0; % initial weight

for k = 1:ClassNum
    x = X(:,k); % k-th input, dim : 3 x 2
    d = D(k); % k-th output, dim : 1 x 1
    
    v = W*x; % output node before Activation func. : weight x input
    y = Sigmoid(v); % Activation func. : sigmoid
    
    e =d-y; % error = target - network output
    delta = y*(1-y)*e; % delta = network output x (1-network output) x error
    
    dW = alpha*delta*x; % weight update value = learning rate x delta x input
    dWsum = dWsum + dW; % sum of weight updated value 
end

dWavg = dWsum/ClassNum; % compute average weight update value 

W = W+dWavg'; % weight update = weight + average weight update value