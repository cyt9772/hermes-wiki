import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;
import java.applet.AudioClip;

public class Sound extends Applet {
    AudioClip ac;

    public void init(){
        Button bt1, bt2;
        add(bt1=new Button("start"));
        add(bt2=new Button("stop"));
        bt1.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                ac.play();
            }
        });
        bt2.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                ac.stop();
            }
        });
        ac=getAudioClip(getDocumentBase(),"Ono01.au");        
    }
}
						