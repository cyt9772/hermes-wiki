class Triangle {
    int width;
    int height;

    //생성자(컨스럭터)
    public Triangle(int width,  int height) {
        this.width = width;
        this.height = height;
    }


    // 면적을 구하는 메소드
    int getArea () {
         return width * height / 2;
    }

    // 삼각형의 문자열 표현
    public String toString() {
       return "밑변: " + width + "  높이: " + height;
    }
}

public class CalcTriangle {
       public static void main(String args[]) {
    	
	Triangle[] triangle = {                    
                  new Triangle(4, 6),
                  new Triangle(4, 4),
                  new Triangle(8, 4),
                  new Triangle(6, 7),
              };

	// 밑변, 높이 및 면적 표시
	for (int i = 0; i < 4; i++) {
    	     System.out.println(triangle[i]);
    	     System.out.println("면적" + triangle[i].getArea());
              }

       }
}

 