
public class InheritanceEx1 {
	public static void main(String[] args) {
		XGirl[] a=new XGirl[5];
		a[0]=new XGirl("Candy",23,"222-1111");
		a[1]=new XGirl("Lisa",20,"333-2222");
		a[2]=new XGirl("Ann",21,"444-3333");
		a[3]=new XGirl("Machilda",25,"555-4444");
		a[4]=new XGirl("Eliza",22,"666-5555");
		int i;
		for (i=0;i<5;i++)
			a[i].disp();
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

class XGirl extends Girl{
	private String tel;
	public XGirl(String s,int a,String t) {
		super(s,a);
		tel=t;
	}
	public void disp() {
		super.disp();
		System.out.println("전화;"+tel);
	}
}

