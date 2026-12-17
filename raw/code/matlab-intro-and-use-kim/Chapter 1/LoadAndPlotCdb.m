% ----------------------------------------------------------------------------------------------------------------
% File Name : LoadAndPlotCdb.m
% Objective  : uigetfile을 사용하여 cdb파일을 선택한 후에 
% 			    loadnodexy를 사용하여 노드 정보를 읽은 후
%                   loadmeshtop를 사용하여 요소 정보를 읽은 후
%			    PlotFEmodel를 사용하여 2차원 평면에서 유한 요소 모델을 그린다.
% ----------------------------------------------------------------------------------------------------------------

function  LoadAndPlotCdb

disp('Select cdb file');
[filename,pathname] = uigetfile('*.cdb','Open ANSYS Cdb file');
disp('Done');

% 만약 파일이 MATLAB Path에 없는 경우를 대비해서 파일명에 그 파일의 경로를 더한다.
filename_PLUS_pathname=[pathname,filename];
disp('Open cdb file to get Node Information');
[NodeNumberID,Nx,Ny]=loadnodexy(filename_PLUS_pathname);
disp('Done');

disp('Open cdb file to get Element Information');
[ElementNumberID,N1,N2,N3,N4]=loadmeshtop(filename_PLUS_pathname);
disp('Done');

disp('Drawing F E Model');
PlotFEmodel(ElementNumberID,N1,N2,N3,N4,Nx,Ny);
disp('Done');
