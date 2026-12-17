
import java.util.Arrays;

public class InterfaceEx2 {
	public static void main(String[] args) {
		Girl[] a=new Girl[5];
		a[0]=new Girl("Candy",23);
		a[1]=new Girl("Lisa",20);
		a[2]=new Girl("Ann",21);
		a[3]=new Girl("Machilda",25);
		a[4]=new Girl("Eliza",22);

		Arrays.sort(a);

		int i;
		for (i=0;i<5;i++)
			a[i].disp();
	}
}
class Girl implements Comparable {
	private String name;
	private Integer age;
	public Girl(String s,int a) {
		name=s;
		age=new Integer(a);
	}
	public void disp() {
		System.out.println("이름:"+name+","+"나이:"+age);
	}
	public int compareTo(Object g) {
		return -age.compareTo(((Girl)g).age);
	}
}
