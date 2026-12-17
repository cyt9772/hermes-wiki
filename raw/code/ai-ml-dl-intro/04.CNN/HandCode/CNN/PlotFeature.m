clear all

load('MnistConv.mat')

k = 1249; 
x = X(:,:,k);
y1 = Conv(x,W1);
y2 = ReLU(y1);
y3 = Pool(y2);
y4 = reshape(y3,[],1);
v5 = W5*y4;
y5 = ReLU(v5);
v = Wo*y5;
y = Softmax(v);

figure(1)
display_network(x(:));
title('Input Image')

pause;

convfilters = zeros(9*9,20);
for i = 1:20
    filter = W1(:,:,i);
    confilters(:,i) = filter(:);
end

figure(2)
display_network(confilters);
title('Convolution Filters');

fList = zeros(20*20,20);
for i = 1:20
    feature = y1(:,:,i);
    fList(:,i) = feature(:);
end

figure(3)
display_network(fList);
title('feature [Convolution]')

fList = zeros(20*20,20);
for i = 1:20
    feature = y2(:,:,i);
    fList(:,i) = feature(:);
end

figure(4)
display_network(fList);
title('feature [Convolution+ReLU]')

fList = zeros(10*10,20);
for i = 1:20
    feature = y3(:,:,i);
    fList(:,i) = feature(:);
end

figure(4)
display_network(fList);
title('feature [Convolution+ReLU+MeanPool]')
figure(5)
display_network(fList);
title('feature [Convolution]')