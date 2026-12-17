function [W1 W2] = BackpropXOR(W1, W2, X, D)

global alpha ClassNum


for k = 1:ClassNum
    x = X(:,k); % k-th input, dim : 3 x 1
    d = D(k); % k-th output, dim : 1 x 1
    
    v1 = W1*x; % hidden node before Activation func. : weight x input
    y1 = Sigmoid(v1); % hidden node after Activation func.
    v = W2*y1; % output node before Activation func. : weight x input
    y = Sigmoid(v); % Output node after Activation func.
    
    e = d-y;  %  Network error = target - network output
    delta =y*(1-y)*e ; % delta of output node = network output x (1-network output) x error
    
    e1 = W2'*delta; % back propagation error of hidden node = hidden layer weight' x delta 
    delta1 = y1.*(1-y1).*e1; % delta of hidden node = hidden node output x (1-network hidden node output) x back propagation error of hidden node
        
    dW1 = alpha*delta1*x'; % weight update value of input layer = learning rate x delta of input node x input
    W1 = W1+dW1; % Updated input layer weight = input layer weight + input layer updated value 
    
    dW2 = alpha*delta*y1'; % weight update value of hidden layer = learning rate x delta of output node x input
    W2 = W2+dW2; % Updated hidden layer weight = hidden layer weight + hidden layer updated value      
end
