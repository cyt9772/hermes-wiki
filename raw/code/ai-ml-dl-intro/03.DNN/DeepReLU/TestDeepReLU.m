clear all;

%% Parameter Initialization
global alpha ClassNum
alpha = 0.001; % learning rate
ClassNum = 5; % # of data set
training_endnum = 10000; % training iteration
W1 = randn(20,25); % 1st hidden layer 
W2 = randn(20,20); % 2nd hidden layer
W3 = randn(20,20); % 3rd hidden layer
W4 = randn(5,20); % 4th hidden layer

%% Network Input&Output
X(:,:,1) = [ 0 1 1 0 0 ;
            0 0 1 0 0;
            0 0 1 0 0;
            0 0 1 0 0;
            0 1 1 1 0];
X(:,:,2) = [1 1 1 1 0;
            0 0 0 0 1;
            0 1 1 1 0;
            1 0 0 0 0;
            1 1 1 1 1];
X(:,:,3) = [1 1 1 1 0;
            0 0 0 0 1;
            1 1 1 1 0;
            0 0 0 0 1;
            1 1 1 1 0];
X(:,:,4) = [0 0 0 1 0;
            0 0 1 1 0;
            0 1 0 1 0;
            1 1 1 1 1;
            0 0 0 1 0];
X(:,:,5) = [1 1 1 1 1;
            1 0 0 0 0;
            1 1 1 1 0;
            0 0 0 0 1;
            1 1 1 1 0];
        
D = [1 0 0 0 0;
     0 1 0 0 0;
     0 0 1 0 0;
     0 0 0 1 0;
     0 0 0 0 1];
 

 
 for epoch = 1:10000
     [W1 W2 W3 W4] = DeepReLU(W1,W2,W3,W4,X,D);
 end
 

 Y = [];
 for k = 1:ClassNum
     x = reshape(X(:,:,k),25,1); % input dim. transformation
     v1 = W1*x; % 1st hidden layer before act. func. : Wx 
     y1 = ReLU(v1); % 1st hidden layer after ReLU act. func.
       
     v2 = W2*y1; % 2nd hidden layer before act. func. : Wx 
     y2 = ReLU(v2); % 2nd hidden layer after ReLU act. func.
     
     v3 = W3*y2; % 3rd hidden layer before act. func. : Wx 
     y3 = ReLU(v3); % 3rd hidden layer after ReLU act. func.
     
     v = W4*y3; % 4th hidden layer before act. func. : Wx 
     y = Softmax(v); % 4th hidden layer after ReLU act. func.
     Y = [Y y];
 end
 
 