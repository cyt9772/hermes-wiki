/** 데이터 그램의 패킷 수신을 하는 클래스 */
import java.io.*;
import java.net.*;
public class PacketReceiver {

  /** 포트 번호 */
    public static final int PORT = 10002;

  /** 데이터의 최대 길이 */
    public static final int MAX_LENGTH = 256;

  /** 최초로 호출되는 메소드 */
    public static void main( String argv[] ) {
        try {
            DatagramSocket socket = new DatagramSocket( PORT );
            byte[] data = new byte[MAX_LENGTH];
            DatagramPacket packet
                    = new DatagramPacket( data, MAX_LENGTH );
            while( true ) {
                socket.receive( packet );
                data = packet.getData();
                int length = packet.getLength();
                String message = new String( data, 0, length );
                System.out.println( message );
            }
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
