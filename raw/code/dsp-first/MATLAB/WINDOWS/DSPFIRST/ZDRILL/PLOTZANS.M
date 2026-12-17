function plotUserAnswer(boxes,mode,op)

% Plot My Plot
z_1  = get(boxes(1), 'UserData');
z_2  = get(boxes(2), 'UserData');
z_3  = get(boxes(3), 'UserData');

if op>0
z3 = z_3(op);
set(boxes(5), 'horiz','left', 'string', ...
	['Answers|',...
	 '     r = ',	num2str(abs(z3)), '|',...
	 'angle = ',	num2str(angle(z3)/pi), '*pi', '|',...
	 '     x = ',	num2str(real(z3)),	'|',...
	 '     y = ',	num2str(imag(z3)) ]  );
end

% Plot Guess
r   = str2num(get(boxes(1), 'String'));
theta  = str2num(get(boxes(2), 'String'));
zz = r*exp(j*theta);

if  op<0
   set( boxes(3), 'string', ['x = ' num2str(real(zz)) ] );
   set( boxes(4), 'string', ['y = ' num2str(imag(zz)) ] );
end

if  mode==-1
   subplot(2,2,3)
   hvv = zvect([z_1,z_2], 'r--');
   hold on, ucplot(1,0,'w:'), zcoords('w:'), hold off
   set(hvv,'LineWidth',3)
   set(hvv(2),'LineStyle','-.')
   return
end

subplot(2,2,4)
if  mode==0
   delete(gca)
elseif  mode==1
   hzz=zvect([zz],'g-');
   hold on, hvv = zvect(z_3(abs(op)),'r-');
   ucplot(1,0,'w:'), zcoords('w:'), hold off
   set(hzz,'LineWidth',3)
   set(hvv,'LineWidth',2.2)
elseif  mode==2
   hzz=zvect([zz],'g-');  hold on
   if abs(op)==1, hcc = zcat([z_1,z_2],'r--');
     elseif abs(op)==2, hcc = zcat([z_1,-z_2],'r--');
     else, error('inconsistent options'),  end
   hold on, ucplot(1,0,'w:'), zcoords('w:'), hold off
   set(hzz,'LineWidth',3)
   set(hcc,'LineWidth',2.2)
   set(hcc(2),'LineStyle','-.')
end
