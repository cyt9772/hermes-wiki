hidden = [5];
net = feedforwardnet(hidden);
% net = fitnet
% net=patternnet

%view(net);

x=-10:0.1:10;
y=sin(10*x)+x.^2;

net = traingda(net, x,y);
xtest=-10:0.1:10;
ytest= net(xtest);

plot(x,y,'r', xtest,ytest,'b')
