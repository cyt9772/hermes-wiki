/** 이미지를 표시하는  ImageViewer 클래스 */
import java.awt.*;
import java.awt.image.*;
import javax.swing.*;
public class ImageViewer extends Canvas {

  /** 표시하는 이미지 */
    Image image;

  /** 프레임 이미지 */
    JFrame frame;

  /** 생성자 */
    ImageViewer( Image image ) {
         super();
         this.image = image;
         frame = new JFrame( "Image Viewer" );
    }

 /** 그리기 메소드 */
    public void paint( Graphics g ) {
         g.drawImage( image, 0, 0, this );
    }

 /** 이미지 감시를 하는 메소드  */
    public boolean imageUpdate( Image image, int flag,
               int x, int y, int width, int height ) {
        if( (flag & ALLBITS) == ALLBITS ) {
            setSize( width, height );
            frame.getContentPane().setLayout( new BorderLayout() );
            frame.getContentPane().add( this, "Center" );
            frame.pack();
            frame.setVisible( true );
        }
        return true;
    }
}
