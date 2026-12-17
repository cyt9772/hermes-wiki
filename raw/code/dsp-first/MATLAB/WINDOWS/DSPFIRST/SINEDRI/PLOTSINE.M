function plotsine(boxes,mode)


% Plot My Plot
A   = get(boxes(1), 'UserData');
f0  = get(boxes(2), 'UserData');
phi = get(boxes(3), 'UserData');
tt  = get(boxes(4), 'UserData');

subplot(2,1,2)
hold off
hp = plot(tt, A*cos(2*pi*f0*tt + phi), 'r'); grid on
   ax = axis;
   axis([tt(1) tt(length(tt)) ax(3:4)]);
set(hp,'LineWidth',2);
set(gca,'FontSize',18);
xlabel('TIME  (sec)', 'FontSize',18);

% Plot Guess
str_A   =  get(boxes(1), 'String');
str_f0  =  get(boxes(2), 'String');
str_phi =  get(boxes(3), 'String');
AA   = str2num(str_A);
ff0  = str2num(str_f0);
pphi = str2num(str_phi);

if mode~=0
   hold on
   hp = plot(tt, AA*cos(2*pi*ff0*tt + pphi), 'g-.'); grid on
   ax = axis;
   axis([tt(1) tt(length(tt)) max(abs([A,AA]))*[-1,1] ]);
   set(hp,'LineWidth',3);
   title(['PLOT of  ' str_A '*cos(2*pi*' str_f0 't + ' str_phi ')'])
   hold off
end
