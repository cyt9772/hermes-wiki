class Rectangle2 {
    int width;
    int height;

    //생성자(컨스럭터)
    public Rectangle2(int width,  int height) {
        this.width = width;
        this.height = height;
    }


    // 면적을 구하는 메소드
    int getArea () {
         return width * height;
    }

    // 사각형의 문자열 표현
    public String toString() {
       return "폭: " + width + "  높이: " + height;
    }
}

public class CalcRectangle2 {
       public static void main(String args[]) {
    	
	Rectangle2[] rectangle2 = {                    
                  new Rectangle2(4, 6),
                  new Rectangle2(4, 4),
                  new Rectangle2(10, 4),
                  new Rectangle2(6, 7),
              };

	// 폭, 높이 및 면적 표시
	for (int i = 0; i < 4; i++) {
    	     System.out.println(rectangle2[i]);
    	     System.out.println("면적" + rectangle2[i].getArea());
              }

       }
}

 