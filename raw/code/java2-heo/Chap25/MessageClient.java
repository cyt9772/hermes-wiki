/** Socket로 통신하는 클래스(클라이언트) */
import java.io.*;
import java.net.*;
public class MessageClient {

  /** 통신에 사용하는 포트 번호 */
    public static final int PORT = 10001;

  /** 기동할 때에 최초로 호출되는 메소드 */
    public static void main( String argv[] ) {
        try {
            Socket socket = new Socket( argv[0], PORT );
            BufferedReader reader
              = new BufferedReader(
                  new InputStreamReader( socket.getInputStream() ) );
            String line;
            while( ( line = reader.readLine() ) != null )
                System.out.println( line );
            reader.close();
            socket.close();
        }
        catch( ArrayIndexOutOfBoundsException e ) {
            System.err.println("Usage:java HostAddress hostname");
            System.exit(-1);
        }
        catch( UnknownHostException e ) {
            System.err.println( "Host not found" );
            System.exit(-1);
        }
        catch( SocketException e ) {
            System.err.println("Socket Error");
            System.exit(-1);
        }
        catch( IOException e ) {
            System.err.println("IO Error");
            System.exit(-1);
        }
    }
}
