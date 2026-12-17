% Access the trained model 
net = alexnet; 
pause
% See details of the architecture 
net.Layers
pause
% Read the image to classify 
I = imread('dog.jpg');
figure
imshow(I)
pause
% Adjust size of the image 
sz = net.Layers(1).InputSize; 
%I = I(1:sz(1),1:sz(2),1:sz(3));
I=imresize(I,[sz(1), sz(2)]);
% Classify the image using AlexNet 
label = classify(net, I);
pause
% Show the image and the classification results 
figure 
imshow(I) 
text(10,20,char(label),'Color','white')