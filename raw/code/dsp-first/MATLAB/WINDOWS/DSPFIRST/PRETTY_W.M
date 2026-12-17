function [ ax_id, w_id ] = pretty_win(action,inval1)

% function   [ axes_id, window_id ] = pretty_win
%
% Pretty Window v1.0                                       (c) 1995 CDU
%   by Craig Ulmer   grimace@ee.gatech.edu / gt7667a@prism.gatech.edu 
% 
%  This hack adds some nice menu options that should have been included 
%  in the plot command. Gives you some control over saving / printing /
%  overlaying / labelling plots. Currently only a 2-d version.
%
%  USE:  simply run pretty_win before you start doing any plots. It will
%        return an axis/window id (if you need 'em), and will set up a
%        figure window with all the menu options.
%
%  For everyone's sake, please do not release modifications or mutations.
%  without contacting me first(!). Comments welcomed!

if nargin < 1
   action = 'new';
end;
   
if strcmp(action,'new')

  w_id = figure;
  ax_id = axes;
  xlabel('X axis');
  ylabel('Y axis');
  title('Figure Title');

  men_file = uimenu('label','File');
  uimenu(men_file,'label','Load Graph Data','call','pretty_win(''load'');');
  uimenu(men_file,'label','Add  Graph Data','call','pretty_win(''add'');');
  uimenu(men_file,'label','Save Graph Data','call','pretty_win(''save'');');

  uimenu(men_file,'label','Clear Data','call','delete(get(gca,''children''));');
  men_info = uimenu(men_file,'label','Info');
  
  uimenu(men_info,'label','Pretty Window v1.0 / by Craig Ulmer / grimace@ee.gatech.edu');

  uimenu(men_file,'label','Exit Figure','call','delete(gcf);');


  men_print = uimenu('label','Print');
  uimenu(men_print,'label','Print to Printer','call','print');
  uimenu(men_print,'label','Print to PS file','call','pretty_win(''print_file'');');

  men_labels = uimenu('label','Labels');

  uimenu(men_labels,'label','X-Axis','call','pretty_win(''edit'',get(gca,''xlabel''));' );
  uimenu(men_labels,'label','Y-Axis','call','pretty_win(''edit'',get(gca,''ylabel''));' );
  uimenu(men_labels,'label','Figure Title','call','pretty_win(''edit'',get(gca,''title''));' );
  uimenu(men_labels,'label','Window Title','call','pretty_win(''wedit'',gcf);' );



  men_graph = uimenu('label','Graph','call',...
              ['ids = get(gcf,''userdata'');',...
               'if ishold ',...
               '    set(ids(1),''checked'',''on'');',...
               'else',...
               '    set(ids(1),''checked'',''off'');',...
               'end,',...
               'if strcmp(get(gca,''xgrid''),''on'') ',...
               '    set(ids(2),''checked'',''on'');',...
               'else ',...
               '    set(ids(2),''checked'',''off'');',...
               'end,',...
               'if strcmp(get(gca,''box''),''on'') ',...
               '    set(ids(3),''checked'',''on'');',...
               'else ',...
               '    set(ids(3),''checked'',''off'');',...
               'end,' ]  );

  
  %---
  hold_call = [ 'if ( strcmp(get( get(gcf,''CurrentMenu''),''checked''),''on'') )',...
              '    set( get(gcf,''CurrentMenu''),''checked'',''off'');',...
              '    hold off;',...
              'else',...
              '    set( get(gcf,''CurrentMenu''),''checked'',''on'');',...
              '    hold on;',...
              'end;' ];        

  men_hold = uimenu(men_graph,'label','Hold On','checked','off','call',hold_call);

  %---
  grid_call = [ 'if ( strcmp(get( get(gcf,''CurrentMenu''),''checked''),''on'') )',...
              '    set( get(gcf,''CurrentMenu''),''checked'',''off'');',...
              '    grid off;',...
              'else',...
              '    set( get(gcf,''CurrentMenu''),''checked'',''on'');',...
              '    grid on;',...
              'end;' ];  

  men_grid = uimenu(men_graph,'label','Grid On','checked','off','call',grid_call);

  %---                    
  box_call = [ 'if ( strcmp(get( get(gcf,''CurrentMenu''),''checked''),''on'') )',...
              '    set( get(gcf,''CurrentMenu''),''checked'',''off'');',...
              '    set(gca,''box'',''off'');',...
              'else',...
              '    set( get(gcf,''CurrentMenu''),''checked'',''on'');',...
              '    set(gca,''box'',''on'');',...
              'end;' ];  

  men_box = uimenu(men_graph,'label','Box On','checked','off','call',box_call);



  men_xscale = uimenu(men_graph,'label','X-Scale');
             uimenu(men_xscale,'label','Linear','call','set(gca,''Xscale'',''linear'');');
             uimenu(men_xscale,'label','Log','call','set(gca,''Xscale'',''log'');');


  men_yscale = uimenu(men_graph,'label','Y-Scale');
             uimenu(men_yscale,'label','Linear','call','set(gca,''Yscale'',''linear'');');
             uimenu(men_yscale,'label','Log','call','set(gca,''yscale'',''log'');');


  set(gcf,'userdata',[men_hold men_grid men_box])


%------------ Save --------------------------------------------------------------------
elseif strcmp(action,'save')

  all_axes_ids = get(gca,'children');

  if ~isempty(all_axes_ids)
    number_sets=length(all_axes_ids);
    
    meval = ' plot_type x_label y_label t_label';

    % Yeah yeah, a for loop, so kill me
    for count=1:number_sets
       eval( ['mdat',num2str(count),'(1,:)=get(all_axes_ids(count),''Xdata''); '] );
       eval( ['mdat',num2str(count),'(2,:)=get(all_axes_ids(count),''Ydata''); '] );
       
       if (count == 1)
          plot_type = str2mat(get(all_axes_ids(count),'linestyle') );
       else
          plot_type = str2mat(plot_type,get(all_axes_ids(count),'linestyle'));
       end,
       
       meval = [ meval,' mdat',num2str(count),' '];   
    end,

    x_label = get(get(gca,'xlabel'),'string');
    y_label = get(get(gca,'ylabel'),'string');
    t_label = get(get(gca,'title'),'string');

    [fn,pth] = uiputfile('*.mat','Save Plots');
    
    if fn
      eval(['save ',pth,fn, meval, ' count' ]);
    end,
  end,  

%------------ Load --------------------------------------------------------------------
elseif ( strcmp(action,'load') | strcmp(action,'add') )

  [fn,pth] = uigetfile('*.mat','Load Plot');

  if fn
    eval(['load ',pth,fn,';']);
  
    if strcmp(action,'load')
        delete(get(gca,'children'));
    end;

    hold on;
    
    set(get(gca,'xlabel'),'string',x_label);
    set(get(gca,'ylabel'),'string',y_label);
    set(get(gca,'title'),'string',t_label);
    
    % Yeah yeah, a for loop, so kill me
    for t_count=1:count
       eval( ['plot(mdat',num2str(t_count),'(1,:),mdat',num2str(t_count),'(2,:), plot_type(t_count,:) );'] );
       hold on;
    end,
  end,

%------------ Print File ---------------------------------------------------------------
elseif  strcmp(action,'print_file')

   [fn,pth] = uiputfile('*.ps','Print File');

   if fn
    
     eval(['print ',pth,fn]);

   end,

%------------ Edits --------------------------------------------------------------------
elseif  ( strcmp(action,'edit') | strcmp(action,'wedit') )

  mouse_place=get(0,'PointerLocation');

  ed_fig = figure('resize','off','units','pixels','pos',[mouse_place 200 50],...
                'numbertitle','off','name','Rename Object');

  if strcmp(action,'edit')
     s_attrib='string';
     sa_attrib='''string''';
  else
     s_attrib='name';
     sa_attrib='''name''';
  end,     
   
  display_string = get(inval1,s_attrib);
  
  ed_box=uicontrol('style','edit','units','norm','pos',[.05 .05 .90 .90],...
                   'string',display_string);

  the_call = ['our_string=get(', num2str(ed_box,20), ', ''string'');',...
            'set(',num2str(inval1,20),',' ,sa_attrib , ',our_string);',...
            'delete(' , num2str(ed_fig,20), ');' ];
                           
  set(ed_box,'call',the_call);                           

%-------------------------
else  

  help pretty_win,

end
