% NewQuestion	Creates a new zdrill problem
function NewQuestion(boxes,r_list,theta_list,op)

r = pickone(r_list);
theta =  pickone(theta_list);
z1 = r*exp(j*theta);
r = pickone(r_list);
theta =  pickone(theta_list);
z2 = r*exp(j*theta);
if  op>4
   z2 = NaN;
end

z3 = [ z1+z2, z1-z2, z1*z2, z1/z2 1/z1 conj(z1)];

  subplot(2,2,3), delete(gca)

set(boxes(1), 'UserData', z1)
set(boxes(2), 'UserData', z2)
set(boxes(3), 'UserData', z3)

set(boxes(1), 'String', '1')
set(boxes(2), 'String', 'pi/2')

set(boxes(6), 'horiz','left', 'string', ...
	['     r_1 = ',	num2str(abs(z1)) ]  );
	 
set(boxes(7), 'horiz','left', 'string', ...
	['   ang_1 = ', [num2str(angle(z1)/pi) '*pi'] ]  );
	 
set(boxes(8), 'horiz','left', 'string', ...
	['     r_2 = ',	num2str(abs(z2)) ]  );

set(boxes(9), 'horiz','left', 'string', ...
	['   ang_2 = ', [num2str(angle(z2)/pi) '*pi'] ]  );

set(boxes(10), 'horiz','left', 'string', ...
	['z_1 in RECTANGULAR|',...
	 '  x_1 = ',	num2str(real(z1)),	'|',...
	 '  y_1 = ', num2str(imag(z1)) ]  );
	 
set(boxes(11), 'horiz','left', 'string', ...
	['z_2 in RECTANGULAR|',...
	 '  x_2 = ',	num2str(real(z2)),	'|',...
	 '  y_2 = ',  num2str(imag(z2)) ]  );
	 
