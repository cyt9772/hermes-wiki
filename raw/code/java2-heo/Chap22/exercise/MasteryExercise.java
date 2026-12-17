class MasteryExercise {

  public static void main(String args[]) {
    try {
      System.out.println("합계는 " + add(args));
    }
    catch(NumberFormatException e) {
      System.out.println(e);
    }
    catch(RangeException e) {
      System.out.println(e);
    }
    finally {
      System.out.println("이 프로그램을 사용해 주셔서 감사합니다.");
    }
  }

  static double add(String args[]) 
  throws NumberFormatException, RangeException {
    double sum = 0;
    for(int i = 0; i < args.length; i++) {
      double d = Double.valueOf(args[i]).doubleValue();
      if(d < 0 || d > 1)
        throw new RangeException(d);
      sum += d;
    }
    return sum;
  }
}

class RangeException extends Exception {
  double d;

  public RangeException(double d) {
    this.d = d;
  }

  public String toString() {
    return "인수 " + d + "는 0과 1 사이에 있어야 합니다.";
  }
}

