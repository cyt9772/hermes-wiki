import java.util.Vector;

public class VectorClassEx1 {
	public static void main(String[] args) {
		Vector v=new Vector();
		v.add(new Girl("Candy",23));
		v.add(new Girl("Lisa",20));
		v.add(new Girl("Ann",21));
		v.add(new Girl("Machilda",25));
		v.add(new Girl("Eliza",22));
		int i;
		for (i=0;i<v.size();i++)
			((Girl)v.get(i)).disp();
	}
}

class Girl {
	private String name;
	private int age;
	public Girl(String s,int a) {
		name=s;
		age=a;
	}
	public void disp() {
		System.out.println("이름:"+name+","+"나이:"+age);
	}
}

