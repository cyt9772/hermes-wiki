x=-10:0.5:10;
y=-10:0.5:10;
[X,Y]=meshgrid(x,y);
R=sqrt(X.^2+Y.^2)+eps;
Z=sin(R)./R;
mesh(Z)
