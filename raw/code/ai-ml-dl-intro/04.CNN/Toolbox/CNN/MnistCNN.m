
Images = loadMNISTImages('.\data\t10k-images.idx3-ubyte');
Images = reshape(Images,28,28,[]);
Labels = loadMNISTLabels('.\data\t10k-labels.idx1-ubyte');
Labels(Labels == 0) = 10;

X = Images(:,:,1:8000);
X = reshape(X,[size(X,1), size(X,2), 1, size(X,3)]);
D = Labels(1:8000);
D = categorical(D);

Xtest = Images(:,:,8001:10000);
Xtest = reshape(Xtest,[size(Xtest,1), size(Xtest,2), 1, size(Xtest,3)]);

Dtest = Labels(8001:10000);
Dtest = categorical(Dtest);

layers = [imageInputLayer([28 28 1])
          convolution2dLayer(9,20)
          reluLayer
          maxPooling2dLayer(2,'Stride',2)
          fullyConnectedLayer(10)
          softmaxLayer
          classificationLayer()];
      
options = trainingOptions('sgdm','MaxEpochs',50, ...
	'InitialLearnRate',0.0001);

convnet = trainNetwork(X,D,layers,options);

Ytest = classify(convnet,Xtest);
accuracy = sum(Ytest == Dtest)/numel(Dtest)