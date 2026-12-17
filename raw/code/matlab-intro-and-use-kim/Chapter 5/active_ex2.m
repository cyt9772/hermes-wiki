data=[1,2,3,4;
      5,6,7,8;
      9,10,11,12];
excel=actxserver('Excel.Application');
excel.visible=1;

FullFileName='c:\work\activextest.xls';
Aworkbook=invoke(excel.WorkBooks,'Add');
Asheet=excel.Activesheet;

range1='A1';
[row,column]=size(data);
range2=get(Asheet,'Cells',row,column);
Arange=get(Asheet,'Range',range1,range2);

set(Arange,'Value',data);

invoke(Aworkbook,'SaveAs',FullFileName,1);
invoke(Aworkbook,'Close');

invoke(excel,'Quit');
delete(excel);

