function NewSineQuestion(boxes,A,f0,phi)

A = pickone(A);
f0 = pickone(f0);
phi = pickone(phi);

start = pickone([-2/f0, -1/f0, 0]);
stop  = pickone([1/f0, 2/f0]);

tt = start : 1/(40*f0) : stop;

set(boxes(1), 'UserData', A)
set(boxes(2), 'UserData', f0)
set(boxes(3), 'UserData', phi)

set(boxes(4), 'string', ...
	['Answers|',...
	 '  A=',	num2str(A),	'|',...
	 ' f_0=',	num2str(f0),	'|',...
	 'phi=',	[num2str(phi/pi), '*pi']]);
	 
set(boxes(4), 'UserData', tt)
