clear all

%% Parameter initialization
global alpha ClassNum
alpha = 0.5; % learning rate
ClassNum = 5; % # of data set
hidden = 50; % # of hidden layer neuron
training_endnum =1000; % training iteration
W1 = randn(50,25);  % input layer weight : dim = # of hidden layer neurons x # of input layer neurons 
W2 = randn(5,50);  % hidden layer weight : dim = # of output layer neurons x # of hidden layer neurons

%% Network Input
X = zeros(5,5,5);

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
 

%% Training
for epoch = 1:training_endnum
    [W1,W2] = MultiClass(W1,W2,X,D);
end

%% Testing
Y = [];
for k = 1:ClassNum
    x = reshape(X(:,:,k),25,1); %열을 먼저 써주는 순서로 바꾸어 줌
    v1 = W1*x;
    y1 = Sigmoid(v1);
    v = W2*y1;
    y = Softmax(v);
    Y = [Y; y'];
end
    