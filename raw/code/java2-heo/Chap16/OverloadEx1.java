
public class OverloadEx1 {
	public static void main(String[] args) {
		Girl a=new Girl("Candy",23);
		Girl b=new Girl("Lisa",20);
		a.swap(b);
		a.disp();
		b.disp();
	}
}

class Girl {
	private String name;
	private int age;
	public Girl(String s,int a) {
		name=s;
		age=a;
	}
	public Girl() {
		name="";
		age=0;
	}
	public void disp() {
		System.out.println("이름:"+name+","+"나이:"+age);
	}
	public void swap(Girl x) {
		Girl t=new Girl();
		t.name=name;t.age=age;
		name=x.name;age=x.age;
		x.name=t.name;x.age=t.age;
	}
}
