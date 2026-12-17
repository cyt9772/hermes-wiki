import java.io.*;

class CircleArea {

  public static void main(String args[]) {

    try {

      // 표준 입력을 위한 버퍼 읽기 개체를 얻는다
      InputStreamReader isr = 
        new InputStreamReader(System.in);
      BufferedReader br = new BufferedReader(isr);

      while(true) {
    
        // 사용자에게 반지름을 입력받는다
        System.out.print("반지름을 입력하십시오: ");

        // 사용자의 입력을 처리한다
        String str = br.readLine();
        double radius;
        try {
          radius = Double.valueOf(str).doubleValue();
        }
        catch(NumberFormatException nfe) {
          System.out.println("입력 형식이 잘못되었습니다!");
          continue;
        }

        // 반지름이 0보다 큰지 검사한다
        if(radius <= 0) {
          System.out.println("반지름 값은 0보다 커야 합니다!");
          continue;
        }

        // 면적을 표시하고 끝낸다
        double area = Math.PI * radius * radius;
        System.out.println("면적: " + area);
        return;
      }
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}
