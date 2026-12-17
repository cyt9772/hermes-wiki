import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class Dialog2 extends Applet{
    myDialog_e24 d;
    Label m;
    public void init(){
        Button bt1;
        add(m=new Label("                         "));
        add(bt1=new Button("dialog"));
        bt1.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
            d.init("dialog1",m);
            }
        });
        d=new myDialog_e24(null);
    }
}
class myDialog_e24 extends Dialog{
    Label dat;
    public myDialog_e24(Frame parent){
        super(parent,"My Dialog e24",true);
        setLayout(new FlowLayout());
        TextField tf;
        add(tf=new TextField("",20));
        tf.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                TextField t = (TextField)e.getSource();
                dat.setText(t.getText());
            }
        });
        Button bt1;
        add(bt1=new Button("Cancel"));
        bt1.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                setVisible(false);
            }
        });
    }
    public void init(String s,Label m){
        dat=m;                // 애플릿의 레이블에의 참조를 dat에 대입
        setSize(300, 150);
        setVisible(true);
    }
}
	