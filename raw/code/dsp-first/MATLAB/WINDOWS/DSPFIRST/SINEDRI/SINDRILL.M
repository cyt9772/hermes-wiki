function   sindrill( action )
% sindrill    gui to ask students for cosine wave parameters
%         A plot is presented and the values of A, f0 and phi
%         must be determined by reading the plot
%
%  Tests knowledge of:
%               1. Amplitude
%               2. Phase
%               3. Frequency


% no need for global variables
% all the globals/common are help 'UserData' of the figure.
%
if  nargin<1
   action = 'initialize';
end

if  strcmp(action,'initialize')   %==============================

LEVEL = 1;
plot_mode = 0;
rand('seed',sum(100*clock));

% Check to be sure the needs files are in the current path,
% if not ask the user to find one of the files

file = 'valuebox';
if ~exist(file)
	[filename, pathname] = uigetfile('*.m', ['Where is ',file, '?'])
	if strcmp(filename, file) | strcmp(filename, [file, '.m'])
		path(pathname, path)
	else
		disp(['You found ', filename])
		return
	end
end

hfig=figure('units','normal',	'resize','on',	'pos', [.2 .2 .6 0.6],...
       'numbertitle','off',	'name','Reading Sinusoids Drill');
whitebg(hfig,'k');
       
frame_percent = 0.04;
frame_scale = 1 + frame_percent;

x1 = 0.05;  y1 = 0.55;
xs1 = 0.4;  ys1 = 0.35;
xf1 = x1-frame_percent/2*xs1;  yf1 = y1-frame_percent/2*ys1;
uicontrol('style','frame', 'units','normal',...
               'pos', [xf1 yf1 frame_scale*xs1 frame_scale*ys1],...
               'BackGroundColor', [0.2 0 0]+0.4);
h_myplot = uicontrol('style','text', 'units','normal', ...
                    'pos', [x1+0.15*xs1 y1+0.9*ys1 0.7*xs1 0.09*ys1], ...
                    'string', 'COMPUTER''S PLOT', ...
					'ForeGroundColor', [1 0 0], ...
					'BackGroundColor', [0 0 0]);

x2 = 0.72;  y2 = y1;
xs2 = 0.2;  ys2 = 0.35;
xf2 = x2-frame_percent/2*xs2;  yf2 = y2-frame_percent/2*ys2;
uicontrol('style','frame', 'units','normal',...
               'pos', [xf2 yf2 frame_scale*xs2 frame_scale*ys2 ], ...
			   'BackGroundColor', [0 0.2 0]+0.4);
uicontrol('style','text','units','normal', ...
                    'pos', [x2+0.15*xs2 y2+5.5*ys2/6 0.7*xs2 0.5*ys2/6], ...
                    'string', 'YOUR GUESS', ...
					'ForeGroundColor', [0 1 0], ...
					'BackGroundColor', [0 0 0]);

x3 = x1+frame_scale*xs1;  y3 = y1;
xs3 = (xf2-x3)-frame_percent/2*xs1;  ys3 = 0.35;
xf3 = x3-frame_percent/2*xs3;  yf3 = y3-frame_percent/2*ys3;
uicontrol('style','frame', 'units','normal',...
               'pos', [xf3 yf3 frame_scale*xs3 frame_scale*ys3 ], ...
			   'BackGroundColor', [0 0 0.2]+0.4);
uicontrol('style','text','units','normal', ...
                    'pos', [x3+0.15*xs3 y3+5.5*ys3/6 0.7*xs3 0.5*ys3/6], ...
                    'string', 'COMMANDS', ...
					'ForeGroundColor', [0.5 0.5 1], ...
					'BackGroundColor', [0 0 0]);


% A Entry Box

dx = 0.0; dy = -ys2/6;
x = x2; y = y2+ys2+1.75*dy;
w = xs2/3;
h = 0.9*abs(dy);

A_box = valuebox('A = ', '  0', x, y, w, h);
set(A_box, 'call', 'sindrill(''ChangeValue'')' );

x = x + dx; y = y + dy;
f0_box = valuebox('f_0 = ', '  0', x, y, w, h);
set(f0_box, 'call', 'sindrill(''ChangeValue'')' );

x = x + dx; y = y + dy;
phi_box = valuebox('phi = ', '  pi/2', x, y, w, h);
set(phi_box, 'call', 'sindrill(''ChangeValue'')' );

x = x + dx; y = y + dy;
T_box = uicontrol('style','text', 'units','normal', ...
                    'pos', [x y 2.75*w h], 'horiz','left', ...
                    'string', 'PERIOD = NaN' );

%==========================

answer = uicontrol('style', 'popup', 'units','normal', ...
				'pos', [x1+0.25*xs1 y1+0.3*ys1  0.55*xs1 0.2*ys1], ...
				'string', 'Answers' );
					
uicontrol('style','push','units','normal', 'string','New Quiz',...
                     'pos',[x3+0.15*xs3 y3+0.20*ys3 0.70*xs3 0.18*ys3],...
                     'call', 'sindrill(''NewQuiz'')' );

uicontrol('style','push','units','normal', 'string','Exit Sine Quiz',...
                     'pos',[x3+0.15*xs3 y3 0.70*xs3 0.18*ys3],...
                     'call',  'sindrill(''ExitQuiz'')' );

uicontrol('style','push','units','normal', 'string','Check Answer',...
                     'pos',[x2 y2 0.8*xs2 0.95*abs(dy)],...
                     'call',  'sindrill(''CheckAnswer'')' );

uicontrol('style','text', 'units','normal', ...
          'pos', [x3+0.15*xs3 y3+0.7*ys3 0.70*xs3 0.1*ys3],...
          'horiz', 'center',...
          'string', 'Select LEVEL' )
          
h_lev = uicontrol('style','popup','units','normal', ...
                   'value', 1,...
                   'string',['  Novice |  Pro'],...
                   'pos',[x3+0.15*xs3 y3+0.5*ys3 0.70*xs3 0.20*ys3],...
                   'call',  'sindrill(''SelectLevel'')' );
					
boxes = [A_box, f0_box, phi_box, answer, h_lev, T_box];

newsineq(boxes,[1 2],[500 1000], [-pi/2 0 pi]);
plotsine(boxes,0);

% Here is help
f = uimenu('Label', 'Help');
uimenu(f,'Label', 'Sine_Drill Help', 'Callback', 'type sindhelp');
uimenu(f,'Label', 'MATLAB help', 'Callback', 'help');
%%f1 = uimenu(f,'Label', 'Hints' );
%%uimenu(f1,'Label', 'none yet');

set( gcf, 'UserData', [boxes, zeros(1,5), LEVEL, plot_mode] )
%                      ^^^^^
%         boxes has 4 elements, LEVEL starts at 11.

elseif  strcmp(action, 'ChangeValue')      %==============================
   boxes = get(gcf, 'UserData' );
   plot_mode = boxes(12);
   if  plot_mode==1
      plotsine(boxes,plot_mode);
   end
   ff = str2num(get(boxes(2), 'String'));
   set( boxes(6), 'string', sprintf('PERIOD = %5.3g', 1/ff)  );

   
elseif  strcmp(action, 'NewQuiz')      %==============================
   boxes = get(gcf, 'UserData' );
   LEVEL = boxes(11);
   A_nov = [1 5];
   f0_nov = [500 1000];
   phi_nov = pi*[-0.5 0 0.25 0.5 1];
   A_pro = [1 5 10 25 100];
   f0_pro = [60 100 250 500 1000];
   phi_pro =  pi/24*[-30:30];
   if LEVEL==2
       A_level = A_pro; f0_level = f0_pro; phi_level = phi_pro;
    else
       A_level = A_nov; f0_level = f0_nov; phi_level = phi_nov;
   end
   newsineq(boxes, A_level, f0_level, phi_level);
   plot_mode = 0;
   boxes(12) = plot_mode;
   plotsine(boxes, plot_mode)
   set( gcf, 'UserData', boxes )
   
elseif  strcmp(action, 'CheckAnswer')      %==============================
   boxes = get(gcf, 'UserData' );
   plot_mode = 1;
   plotsine(boxes,plot_mode);
   boxes(12) = plot_mode;
   set( gcf, 'UserData', boxes )
   
elseif  strcmp(action, 'SelectLevel')      %==============================
   boxes = get(gcf, 'UserData' );
   h_lev = boxes(5);
   LEVEL = get(h_lev,'value');
   boxes(11) = LEVEL;
   set( gcf, 'UserData', boxes )
   
elseif  strcmp(action, 'ExitQuiz')      %==============================
   delete(gcf)
   
else             %==============================
   error('unknown action string')
end
