/** 데이터 그램의 패킷 송신을 하는 클래스 */
import java.io.*;
import java.net.*;
public class PacketSender {

  /** 포트 번호 */
    public static final int PORT = 10002;

  /** 송신 내용 */
    public static String message ="Can you receive this packet?";

  /** 최초로 호출되는 메소드 */
    public static void main( String argv[] ) {
        try {
            DatagramSocket socket = new DatagramSocket();
            InetAddress server
                = InetAddress.getByName( argv[0] );
            byte[] data = message.getBytes();
            DatagramPacket packet
                = new DatagramPacket( data, data.length,
                                      server, PORT );
            socket.send( packet );
            System.out.println( "Send packet done." );
        }
        catch( ArrayIndexOutOfBoundsException e ) {
            System.err.println("Usage:java HostAddress hostname");
            System.exit(-1);
        }
        catch( UnknownHostException e ) {
            System.err.println( "Server not Found" );
            System.exit(-1);
        }
        catch( SocketException e ) {
            System.err.println( "Socket Error" );
            System.exit(-1);
        }
        catch( IOException e ) {
            System.err.println( "IO Error" );
            System.exit(-1);
        }
    }
}
