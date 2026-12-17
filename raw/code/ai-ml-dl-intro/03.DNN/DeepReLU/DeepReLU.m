function [W1 W2 W3 W4] = DeepReLU(W1,W2,W3,W4,X,D)

global alpha ClassNum

for k = 1:ClassNum
    x = reshape(X(:,:,k),25,1); % input dim transform - [5x5] to [25x1]
    d = D(k,:)'; % target
    
    v1 = W1*x; % input layer before act. func. : Wx 
    y1 = ReLU(v1); % input layer after ReLU act. func.
        
    v2 = W2*y1; % 1st hidden layer before act. func. : Wx
    y2 = ReLU(v2); % 1st hidden layer after ReLU act. func.
    
    v3 = W3*y2; % 2nd hidden layer before act. func. : Wx
    y3 = ReLU(v3); % 2nd hidden layer after ReLU act. func.
    
    v = W4*y3; % 3rd hidden layer before act. func. : Wx
    y = Softmax(v); % 3rd hidden layer after Softmax act. func.
    
    e = d-y; % network error = target - network output
    delta = e; % output node delta = e
    
    e3 = W4'*delta; % back propagation error of 3rd hidden node = hidden layer weight' x delta 
    delta3 = (v3>0).*e3;  % delta of 3rd hidden node = (1 if v3>0, else 0) x back propagation error of hidden node 
    
    e2 = W3'*delta3; % back propagation error of 2nd hidden node = hidden layer weight' x delta 
    delta2 = (v2>0).*e2; % delta of 2nd hidden node = (1 if v2>0, else 0) x back propagation error of hidden node 
    
    e1 = W2'*delta2; % back propagation error of 1st hidden node = hidden layer weight' x delta 
    delta1 = (v1>0).*e1; % delta of 1st hidden node = (1 if v13>0, else 0) x back propagation error of hidden node 
    
    dW4 = alpha*delta*y3'; % weight update value of 3rd hidden layer = learning rate x delta x y3
    W4 = W4 + dW4; % updated weight = weight + weight update value of 3rd hidden layer
    
    dW3 = alpha*delta3*y2'; % weight update value of 2nd hidden layer = learning rate x delta of 3rd hidden node x y2
    W3 = W3 + dW3;  % updated weight = weight + weight update value of 2nd hidden layer
    
    dW2 = alpha*delta2*y1'; % weight update value of 1st hidden layer = learning rate x delta of 2nd hidden node x y1
    W2 = W2 + dW2; % updated weight = weight + weight update value of 1st hidden layer
    
    dW1 = alpha*delta1*x'; % weight update value of input layer = learning rate x delta of 1st hidden node x input
    W1 = W1 + dW1; % updated weight = weight + weight update value of input layer
    
end
    