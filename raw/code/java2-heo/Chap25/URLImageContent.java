/** 지정된 URL에서 이미지의
    개체를 얻는 URLImageContent */
import java.net.*;
import java.io.*;
import java.awt.*;
import java.awt.image.*;
public class URLImageContent {

  /** 최초로 호출되는 클래스 */
     public static void main( String argv[] ) {
         try {
             URL url = new URL( argv[0] );
             Object content = url.getContent();
             if( content instanceof ImageProducer ) {
                 Toolkit tk = Toolkit.getDefaultToolkit();
                 Image image
                      = tk.createImage( (ImageProducer)content );
                 ImageViewer viewer = new ImageViewer( image );
                 tk.prepareImage( image, -1, -1, viewer );
             }
             else
                 System.out.println( "content is " + content.toString() );
         }
         catch( ArrayIndexOutOfBoundsException e ){
             System.err.println( "Usage: java URLImageContent urlname" );
             System.exit(-1);
         }
         catch( IOException e ){
             System.err.println( "IO Error" );
             System.exit(-1);
         }
    }
}
