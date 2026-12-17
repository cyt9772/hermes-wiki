%% load pretrained network and dataset
data = load('fasterRCNNVehicleTrainingData.mat'); %자동차 데이터 예제 셋

% load vehicle dataset
trainingData = data.vehicleTrainingData;

% data seting
trainingData.imageFilename = fullfile(toolboxdir('vision'),'visiondata', ...
    trainingData.imageFilename);

% pre-trained layer
layers = data.layers

% learning parameter
options = trainingOptions('sgdm', ...
    'InitialLearnRate', 1e-6, ...
    'MaxEpochs', 1, ...
    'CheckpointPath', tempdir);

% network training
detector = trainFasterRCNNObjectDetector(trainingData, layers, options)

% test
img = imread('highway.png');

[bbox, score, label] = detect(detector, img);

detectedImg = insertShape(img, 'Rectangle', bbox);
figure
imshow(detectedImg)

%save('FRCNN.mat');