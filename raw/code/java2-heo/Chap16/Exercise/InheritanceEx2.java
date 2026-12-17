
public class InheritanceEx2 {
	public static void main(String[] args) {
		Cheonwha a=new Cheonwha("박찬호","02-1111-2222");
		Handphone b=new Handphone("박세리","016-1111-2222","P502imt");
		Imt2000 c=new Imt2000("최민수","016-2222-3333","D502imt","cms@shinbiro.com");
		a.disp();
		b.disp();
		c.disp();
	}
}

class Cheonwha {
	private String owner;
	private String number;
	public Cheonwha(String o,String n) {
		owner=o;
		number=n;
	}
	public void disp() {
		System.out.println("소유자 : "+owner+", "+"전화 번호 : "+number);
	}
}

class Handphone extends Cheonwha {
	private String machine;
	public Handphone(String o,String n,String m) {
		super(o,n);
		machine=m;
	}
	public void disp() {
		super.disp();
		System.out.println("기종 : "+machine);
	}
}

class Imt2000 extends Handphone {
	private String email;
	public Imt2000(String o,String n, String m,String e) {
		super(o,n,m);
		email=e;
	}
	public void disp() {
		super.disp();
		System.out.println("E-메일 : "+email);
	}
}
