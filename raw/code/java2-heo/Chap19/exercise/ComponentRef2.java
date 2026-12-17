import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;
import java.lang.*;

public class ComponentRef2 extends Applet{
    Label lab;
    String disp="";
    long s=0;
    boolean flag=false;
    public void init(){
        add(lab=new Label("0000000000000000")); 
        Panel p=new Panel();
        p.setLayout(new GridLayout(4,3));
        int i;
        Button bt;
        for (i=0;i<10;i++){
            p.add(bt=new Button(Integer.toString(i)));
            bt.addActionListener(new MyListener());
        } 
        add(p);
        p.add(bt=new Button("Sum"));
        bt.addActionListener(new MyListener());
        add(p);
    }
    class MyListener implements ActionListener {
        public void actionPerformed(ActionEvent e){
            Button bt=(Button)e.getSource();

            if ("Sum".equals(bt.getLabel())){
                s=s+Long.parseLong(disp);
                disp=Long.toString(s);
            flag=true;
            }
            else{
                if (flag){
                    disp="";
                    flag=false;
                } 
            disp=disp+bt.getLabel();
        }
        lab.setText(disp);
    }
  }
}
	