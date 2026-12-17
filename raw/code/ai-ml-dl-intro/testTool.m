clc; clear all;

net = perceptron;

net.layers{1}.transferFcn='logsig';

x=[ 0 0;0 1;1 0;1 1]; %data input
D=[0 0 0 1]; %output

net=train(net, x', D);

%결과값 보기
net(x');