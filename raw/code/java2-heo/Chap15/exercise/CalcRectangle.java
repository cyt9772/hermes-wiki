class Rectangle {
    int width;
    int height;

    //생성자(컨스럭터)
    public Rectangle(int width,  int height) {
        this.width = width;
        this.height = height;
    }

    // 폭과 높이의 문자열 표현
    public String toString() {
        return "폭: " + width + "높이: " + height;
    }
}

public class CalcRectangle {
       public static void main(String args[]) {
    	
	Rectangle[] rectangle = {                    
                  new Rectangle(4, 6),
              };

	// 면적의 계산
   	int area;
	area = rectangle[0].width * rectangle[0].height;

    	System.out.println(rectangle[0]);
    	System.out.println("면적" + area);

       }
}
 