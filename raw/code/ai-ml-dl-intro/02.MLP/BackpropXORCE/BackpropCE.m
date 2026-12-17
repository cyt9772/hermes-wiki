function [W1 W2] = BackpropCE(W1,W2,X,D)

global alpha ClassNum

for k = 1:N
    x = ; % k-th input, dim : 3 x 2
    d = ; % k-th output, dim : 1 x 1
    
    v1 = ; % hidden node before Activation func. : weight x input
    y1 = Sigmoid(v1); % hidden node after Activation func.
    v = ; % output node before Activation func. : weight x input
    y = Sigmoid(v); % Output node after Activation func.
    
    e = ;  % error = target - network output
    delta = ; % delta of output node = error
    
    e1 = ; % back propagation error of hidden node = hidden layer weight' x delta 
    delta1 = ; % delta of hidden node = hidden node output x (1-network hidden node output) x back propagation error of hidden node
        
    dW1 = ; % weight update value of input layer = learning rate x delta of input node x input
    W1 = ; % Updated input layer weight = input layer weight + input layer updated value 
    
    dW2 = ; % weight update value of hidden layer = learning rate x delta of output node x input
    W2 = ; % Updated hidden layer weight = hidden layer weight + hidden layer updated value      
    
end