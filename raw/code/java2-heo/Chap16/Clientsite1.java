import java.net.*;
import java.io.*;

public class Clientsite1 {
	public static void main(String[] args) {
		try {
			int port=10000;
			Socket theSock=new Socket(args[0],port);
			DataOutputStream sockout=new DataOutputStream(theSock.getOutputStream());
			BufferedReader sockin=new BufferedReader(new InputStreamReader(theSock.getInputStream()));
			String msg="hello\n",result;
			sockout.write(msg.getBytes(),0,msg.getBytes().length);
			result=sockin.readLine();
			System.out.println(result);

			sockin.close();
			sockout.close();
			theSock.close();
		}
		catch(Exception e) {
			System.out.println("Error:"+e);
			System.exit(1);
		}
	}
}