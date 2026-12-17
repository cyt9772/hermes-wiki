/** Socket 수준에서 통신을 하는 클래스(서버) */
import java.net.*;
import java.io.*;
import java.util.*;
public class MessageServer {

  /** 통신에 사용하는 포트 번호 */
    public static final int PORT = 10001;

  /** 서버가 전송하는 메시지 */
    public static String messages[]
      = {
          "***************************************",
          "****  Welcome to Lee Dong-Jun  ****",
          "***************************************",
        };

  /** 기동할 때에 최초로 호출되는 메소드 */
    public static void main( String argv[] ) {
        try {
            ServerSocket serverSocket = new ServerSocket( PORT );
            while( true ) {
                Socket socket = serverSocket.accept();
           // 통신 기록 표시
                String remoteName = socket.getInetAddress().getHostName();
                Date date = new Date();
                String logMessage
                  = remoteName + " connected " + "at " + date.toString();
                System.out.println( logMessage );
           // 메시지 전송
                BufferedWriter writer
                  = new BufferedWriter(
                      new OutputStreamWriter( socket.getOutputStream() ) );
                for( int i=0; i<messages.length; i++ ) {
                     writer.write( messages[i], 0, messages[i].length() );
                     writer.newLine();
                }
                writer.close();
                socket.close();
            }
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
