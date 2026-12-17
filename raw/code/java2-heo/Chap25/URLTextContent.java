/** 지정된 URL의 개체의 스트림에서 
    텍스트 데이터를 읽는 URLTextContent 클래스 */
import java.io.*;
import java.net.*;
public class URLTextContent {

 /** 최초로 호출되는 메소드 */
    public static void main( String argv[] ) {
        try {
            URL url = new URL( argv[0] );
            Object content = url.getContent();
            if( content instanceof InputStream ) {
                BufferedReader reader
                   = new BufferedReader(
                       new InputStreamReader( (InputStream)content ) );
                String line;
                while( ( line = reader.readLine() ) != null )
                    System.out.println( line );
                reader.close();
            }
            else
                System.out.println( "Content is " + content.toString() );
        }
        catch( ArrayIndexOutOfBoundsException e ){
            System.err.println( "Usage: java URLContent urlname" );
            System.exit(-1);
        }
        catch( IOException e ){
            System.err.println( "IO Error" );
            System.exit(-1);
        }
    }
}
