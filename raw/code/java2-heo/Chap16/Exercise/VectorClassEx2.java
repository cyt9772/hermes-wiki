import java.util.Vector;

public class VectorClassEx2 {
	public static void main(String[] args) {
		Vector v=new Vector();
		v.add(new Girl("Candy",23));
		v.add(new Girl("Lisa",20));
		v.add(new Girl("Ann",21));
		v.add(new Girl("Machilda",25));
		v.add(new Girl("Eliza",22));

		Girl g=new Girl("Emy",24);
		int i=0;
		for (i=0;i<v.size();i++)
			if (g.compareTo((Girl)v.get(i))<0)
				break;
		v.add(i,g);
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

	public int compareTo(Girl g) {
		return name.compareTo(g.name);
	}
}

