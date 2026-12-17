function   zdrill( action )
% zdrill    gui to ask students complex number questions
%
%  Tests knowledge of:
%               1. Addition
%               2. Subtraction
%               3. Multiplication
%               4. Division
%               5. Inverse
%               6. Conjugate


% no need for global variables
% all the globals/common are help 'UserData' of the figure.
%
if  nargin<1
   action = 'initialize';
end

if  strcmp(action,'initialize')   %==============================

plot_state = 0;
OP = 1;
LEVEL = 1;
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


hfig = figure('units','normal',  'resize','on',  'pos', [0.2 0.2 0.6 0.6],...
       'numbertitle','off',	'name','Complex Number Operations Drill');
whitebg(hfig,'k');

frame_percent = 0.04;
frame_scale = 1 + frame_percent;

x1 = 0.05;  y1 = 0.5;
xs1 = 0.4;  ys1 = 0.36;
xf1 = x1-frame_percent/2*xs1;  yf1 = y1-frame_percent/2*ys1;
uicontrol('style','frame', 'units','normal',...
               'pos', [xf1 yf1 frame_scale*xs1 frame_scale*ys1],...
               'BackGroundColor', [0.2 0 0]+0.4);
h_myplot = uicontrol('style','text', 'units','normal', ...
                    'pos', [x1+0.15*xs1 y1+0.9*ys1 0.7*xs1 0.09*ys1], ...
                    'string', 'HERE is the QUESTION', ...
					'ForeGroundColor', [1 0 0], ...
					'BackGroundColor', [0 0 0]);

x2 = 0.72;  y2 = y1;
xs2 = 0.2;  ys2 = 0.45;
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
xs3 = (xf2-x3)-frame_percent/2*xs1;  ys3 = 0.45;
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

dx = 0.0; dy = -ys2/7;
x = x2; y = y2+ys2+2*dy;
w = xs2/3;
h = 0.9*abs(dy);

r_box = valuebox('r = ', '  1', x, y, w, h);
set(r_box, 'call', 'zdrill(''ChangeValue'')' );

x = x + dx; y = y + dy;
theta_box = valuebox('theta = ', '  pi/2', x, y, w, h);
set(theta_box, 'call', 'zdrill(''ChangeValue'')' );

x = x + dx; y = y + dy;
x_box = uicontrol('style','text', 'units','normal', ...
                    'pos', [x y 2*w h], 'horiz','left', ...
                    'string', 'x = 0' );

x = x + dx; y = y + dy;
y_box = uicontrol('style','text', 'units','normal', ...
                    'pos', [x y 2*w h], 'horiz','left', ...
                    'string', 'y = 1' );


%============================

input1 = uicontrol('style', 'text', 'units','normal', ...
				'pos', [x1 y1+0.80*ys1 0.48*xs1 0.08*ys1],...
				'string', 'INPUT #1',  'horiz', 'left');
input1r = uicontrol('style', 'text', 'units','normal', ...
				'pos', [x1 y1+0.71*ys1 0.48*xs1 0.08*ys1]);
input1th = uicontrol('style', 'text', 'units','normal', ...
				'pos', [x1 y1+0.62*ys1 0.48*xs1 0.08*ys1]);

input2 = uicontrol('style', 'text', 'units','normal', ...
				'pos', [x1+xs1/2 y1+0.80*ys1 0.48*xs1 0.08*ys1],...
				'string', 'INPUT #2',  'horiz', 'left');
input2r = uicontrol('style', 'text', 'units','normal', ...
				'pos', [x1+xs1/2 y1+0.71*ys1 0.48*xs1 0.08*ys1]);
input2th = uicontrol('style', 'text', 'units','normal', ...
				'pos', [x1+xs1/2 y1+0.62*ys1 0.48*xs1 0.08*ys1]);

cart1 = uicontrol('style', 'popup', 'units','normal', ...
				'pos', [x1 y1+0.4*ys1 0.8*xs1 0.19*ys1], ...
				'string', 'Hack 1');

cart2 = uicontrol('style', 'popup', 'units','normal', ...
				'pos', [x1 y1+0.2*ys1 0.8*xs1 0.19*ys1], ...
				'string', 'Hack 2');

answer = uicontrol('style', 'popup', 'units','normal', ...
				'pos', [x1 y1  0.55*xs1 0.19*ys1], ...
				'string', 'Answers' );
					
uicontrol('style', 'push', 'units','normal', ...
				'pos', [x1+0.6*xs1 y1  0.4*xs1 0.19*ys1], ...
				'string', 'Plot z1 and z2',...
				'call', 'zdrill(''Plotz1&z2'')' );
					
boxes = [r_box, theta_box, x_box, y_box, answer,...
            input1r, input1th, input2r, input2th, cart1, cart2 ];

uicontrol('style','push','units','normal', 'string','New Quiz',...
                     'pos',[x3+0.15*xs3 y3+0.15*ys3 0.70*xs3 0.13*ys3],...
                     'call', 'zdrill(''NewQuiz'')' );

uicontrol('style','push','units','normal', 'string','Exit Z Quiz',...
                     'pos',[x3+0.15*xs3 y3 0.70*xs3 0.13*ys3],...
                     'call',  'zdrill(''ExitQuiz'')' );

uicontrol('style','push','units','normal', 'string','Check Answer',...
                     'pos',[x2 y2-dy 0.8*xs2 0.95*abs(dy)],...
                     'call',  'zdrill(''CheckAnswer'')' );

h_view = uicontrol('style','push','units','normal', ...
                     'string','See Vector Sum',...
                     'pos',[x2 y2 0.8*xs2 0.95*abs(dy)],...
                     'call',   'zdrill(''SeeVectSum'')' );

uicontrol('style','text', 'units','normal', ...
          'pos', [x3+0.15*xs3 y3+0.48*ys3 0.70*xs3 0.1*ys3],...
          'horiz', 'center',...
          'string', 'Select LEVEL' )
          
h_lev = uicontrol('style','popup','units','normal', ...
                   'value', 1,...
                   'string',['  Novice |  Pro'],...
                   'pos',[x3+0.15*xs3 y3+0.3*ys3 0.70*xs3 0.18*ys3],...
                   'call',  'zdrill(''SelectLevel'')' );

uicontrol('style','text', 'units','normal', ...
          'pos', [x3+0.02*xs3 y3+0.78*ys3 0.96*xs3 0.1*ys3],...
          'horiz', 'center',...
          'string', 'Select OPERATION:  ' )

h_op = uicontrol('style','popup','units','normal', ...
                   'value', 1, 'horiz','left',...
                   'string',['z1 + z2  ( Add )|z1 - z2  ( Subtract )|'...
                   'z1 * z2   (Multiply)|z1 / z2  (Divide)|',...
                   '1/z  (Inverse)|z*  (Conjugate)'],...
                   'pos',[x3+0.02*xs3 y3+0.6*ys3 0.96*xs3 0.18*ys3],...
                   'call',   'zdrill(''SelectOP'')' );
                      

newzques(boxes,1,[pi/2 pi/4 0 pi],OP);
plotzans(boxes,plot_state,OP)

% Here is help
f = uimenu('Label', 'Help');
uimenu(f,'Label', 'zdrill Help', 'Callback', 'type zd_help');
uimenu(f,'Label', 'MATLAB help', 'Callback', 'help');
%%f1 = uimenu(f,'Label', 'Hints' );
%%uimenu(f1,'Label', 'none yet');

set( gcf, 'UserData', [boxes, h_view, h_op, h_lev,...
                               zeros(1,6), OP, plot_state, LEVEL] )
%                      ^^^^^
%         boxes has 11 elements, OP starts at 21.

elseif  strcmp(action, 'ChangeValue')      %==============================
   boxes = get(gcf, 'UserData' );
   OP = boxes(21);
   plot_state = boxes(22);
   plotzans(boxes,plot_state,-OP);
   
elseif  strcmp(action, 'Plotz1&z2')      %==============================
   boxes = get(gcf, 'UserData' );
   OP = boxes(21);
   plotzans(boxes,-1,OP);
   
elseif  strcmp(action, 'NewQuiz')      %==============================
   boxes = get(gcf, 'UserData' );
   OP = boxes(21);
   LEVEL = boxes(23);
   r_nov = [1 1.5];      theta_nov = pi*[-0.5 -0.25 0 0.25 0.5 1];
   r_pro = [0.5 0.6 0.8 1 1.5 2];   theta_pro = pi/8*[-10:10];
   if LEVEL==2
       r_level = r_pro; theta_level = theta_pro;
    else
       r_level = r_nov; theta_level = theta_nov;
   end
   newzques(boxes, r_level, theta_level, OP);
   plot_state = 0;
   boxes(22) = plot_state;
   plotzans(boxes, plot_state, 0)
   set( gcf, 'UserData', boxes )
   
elseif  strcmp(action, 'CheckAnswer')      %==============================
   boxes = get(gcf, 'UserData' );
   OP = boxes(21);
   plot_state = 1;
   plotzans(boxes,plot_state,OP);
   boxes(22) = plot_state;
   set( gcf, 'UserData', boxes )
   
elseif  strcmp(action, 'SeeVectSum')      %==============================
   boxes = get(gcf, 'UserData' );
   OP = boxes(21);
   plot_state = 2;
   plotzans(boxes,plot_state,OP);   
   boxes(22) = plot_state;
   set( gcf, 'UserData', boxes )
   
elseif  strcmp(action, 'SelectOP')      %==============================
   boxes = get(gcf, 'UserData' );
   OP_old = boxes(21);
   h_op = boxes(13);
   h_view = boxes(12);
   OP = get(h_op,'value');
   if OP>2
      set(h_view, 'visible','off');
   else
     set(h_view,'visible','on');
   end
   plot_state = 0;
   boxes(21) = OP;
   set( gcf, 'UserData', boxes )
   if  OP>4 | OP_old>4
      zdrill('NewQuiz');
   else
      plotzans(boxes,plot_state,OP)
   end
   
elseif  strcmp(action, 'SelectLevel')      %==============================
   boxes = get(gcf, 'UserData' );
   h_lev = boxes(14);
   LEVEL = get(h_lev,'value');
   boxes(23) = LEVEL;
   set( gcf, 'UserData', boxes )
   
elseif  strcmp(action, 'ExitQuiz')      %==============================
   delete(gcf)
   
else             %==============================
   error('unknown action string')
end
