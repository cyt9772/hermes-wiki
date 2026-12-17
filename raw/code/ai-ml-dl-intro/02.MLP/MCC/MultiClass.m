function [W1 W2] = MultiClass(W1,W2,X,D)

global alpha ClassNum

for k = 1:ClassNum
    x = reshape(X(:,:,k),25,1); % network input - transform dim. (5x5) to (25x1)
    d = D(k,:)'; % network target - (5x1)
    
    v1 = W1*x; % hidden layer output before act. func. : input layer weight x input
    y1 = Sigmoid(v1); % hidden layer output after act. func. 
    v = W2*y1; % output layer output before act. func. : hidden layer weight x hidden
    y = Softmax(v); % output
    
    e = d-y; % error = target - output
    delta = e; % delta = e
    
    e1 = W2'*delta;  % back propagation error of hidden node = hidden layer weight' x delta  
    delta1 = y1.*(1-y1).*e1; % delta of hidden node = hidden node output x (1-network hidden node output) x back propagation error of hidden node
    
    dW1 = alpha*delta1*x';  % weight update value of input layer = learning rate x delta of input node x input
    W1 = W1+dW1; % Updated input layer weight = input layer weight + input layer updated value
    
    dW2 = alpha*delta*y1'; % weight update value of hidden layer = learning rate x delta of output node x input
    W2 = W2+dW2; % Updated hidden layer weight = hidden layer weight + hidden layer updated value    
end