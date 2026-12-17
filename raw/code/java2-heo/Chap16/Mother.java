import java.io.*;

/** 내부에 서브 클래스의 정의를 가진 클래스 */
public class Mother {
	/** 처음에 호출된 메소드  */
	public static void main( String argv[] ) {
		/** Object 클래스를 슈퍼클래스로 하는 새로운 클래스 정의와 
                                  그 개체의 생성을 동시에 한다. 클래스명은 생략 */
		Object child
		= new Object( ) {
			public String name = "";
			public int age=0;
		};
	}
}