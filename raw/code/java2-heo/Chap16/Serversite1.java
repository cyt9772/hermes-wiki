import java.net.*;
import java.io.*;

public class Serversite1 {
	public static void main(String[] args) {
		try {
			int port=10000;
			ServerSocket serverSock=new ServerSocket(port);
			Socket theSock=serverSock.accept();
			DataOutputStream sockout=new DataOutputStream(theSock.getOutputStream());
			BufferedReader sockin=new BufferedReader(new InputStreamReader(theSock.getInputStream()));
			String msg=sockin.readLine();
			System.out.println("Á¢¼Ó : "+theSock.getInetAddress());
			System.out.println(msg);
			String result=msg.toUpperCase();
			sockout.write(result.getBytes(),0,result.getBytes().length);

			sockin.close();
			sockout.close();
			serverSock.close();
			theSock.close();
		}
		catch(Exception e) {
			System.out.println("Error:"+e);
			System.exit(1);
		}
	}
}