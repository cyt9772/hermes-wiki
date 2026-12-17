import java.net.*;
public class MyHost {

    public static void main( String argv[] ) {
        try {
            InetAddress myHost = InetAddress.getLocalHost();
            System.out.println( "Computer Name:" + myHost.getHostName() );
            System.out.println( "IP Address:" + myHost.getHostAddress() );
        }
        catch( UnknownHostException e ){
            System.err.println( e.getMessage() );
            System.exit(-1);
        }
    }
}