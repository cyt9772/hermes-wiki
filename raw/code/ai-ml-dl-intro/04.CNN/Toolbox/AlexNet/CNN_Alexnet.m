clear all; clc;

camera = webcam; % Connect to the camera
net = vgg16;

while 1
    im = snapshot(camera);       % Take a picture
    image(im);                   % Show the picture
    im = imresize(im,[224 224]); % Resize the picture for alexnet
    label = classify(net,im);    % Classify the picture
    title(char(label));          % Show the class label
    drawnow
%     k = k+1;
end