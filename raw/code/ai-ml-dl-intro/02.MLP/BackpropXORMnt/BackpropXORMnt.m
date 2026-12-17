function [W1 W2] = BackpropXORMnt(W1, W2, X, D)

global alpha beta ClassNum 

% momentum initialization
mnt1 = zeros(size(W1)); % momentum of input layer weight : size = input layer weight
mnt2 = zeros(size(W2)); % momentum of hidden layer weight : size = hidden layer weight

for k = 1:ClassNum
    x = X(:,k); % k-th input, dim : 3 x 2
    d = D(k); % k-th output, dim : 1 x 1
    
    v1 = W1*x; % hidden node before Activation func. : weight x input
    y1 = Sigmoid(v1); % hidden node after Activation func.
    v = W2*y1; % output node before Activation func. : weight x input
    y = Sigmoid(v); % Output node after Activation func.
    
    e = d-y;  %  Network error = target - network output
    delta = y*(1-y)*e; % delta of output node = network output x (1-network output) x error
    
    e1 = W2'*delta; % back propagation error of hidden node = hidden layer weight' x delta 
    delta1 = y1.*(1-y1).*e1; % delta of hidden node = hidden node output x (1-network hidden node output) x back propagation error of hidden node
    
    dW1 = alpha*delta1*x'; % weight update value of input layer = learning rate x delta of input node x input
    mnt1 = dW1+mnt1*beta; % weight update value with momentum = weight update value of input layer + beta * previous momentum of input layer 
    W1 = W1+mnt1; % updated weight of input layer weight = input layer weight + weight update value with momentum
    
    dW2 = alpha*delta*y1'; % weight update value of hidden layer = learning rate x delta of output node x input
    mnt2 = dW2+beta*mnt2; % weight update value with momentum = weight update value of input layer + beta * previous momentum of input layer
    W2 = W2+mnt2; % updated weight of hidden layer weight = hidden layer weight + weight update value with momentum
    
end
