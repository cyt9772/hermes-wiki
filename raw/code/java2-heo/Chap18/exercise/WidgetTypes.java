abstract class Widget {
  String color;
  abstract int getMass();
  public String toString() {
    return getClass().getName() + ": " + 
      color + ", " + getMass();
  }
}

class WidgetA extends Widget {
  final static int MASS = 4;

  WidgetA(String color) {
    this.color = color;
  }

  int getMass() {
    return MASS;
  }
}


class WidgetB extends Widget {
  final static int MASS = 1;

  WidgetB(String color) {
    this.color = color;
  }

  int getMass() {
    return MASS;
  }
}

class WidgetC extends Widget {
  final static int MASS = 5;

  WidgetC(String color) {
    this.color = color;
  }

  int getMass() {
    return MASS;
  }
}

class WidgetD extends Widget {
  final static int MASS = 17;

  WidgetD(String color) {
    this.color = color;
  }

  int getMass() {
    return MASS;
  }
}

class WidgetTypes {
  static int NUMWIDGETS = 6;

  public static void main(String args[]) {

    // 부품을 위한 공간을 선언하고 할당한다
    Widget widgets[] = new Widget[NUMWIDGETS];

    // 부품의 인스턴스를 생성한다 
    widgets[0] = new WidgetC("빨강");
    widgets[1] = new WidgetA("초록");
    widgets[2] = new WidgetD("노랑");
    widgets[3] = new WidgetB("마젠타");
    widgets[4] = new WidgetA("검정");
    widgets[5] = new WidgetC("흰색");

    // 부품을 처리한다
    int totalMass = 0;
    for(int i = 0; i < NUMWIDGETS; i++) {
      Widget w = widgets[i];
      System.out.println(w);
      totalMass += w.getMass();
    }

    // 총 질량을 표시한다
    System.out.println("총 질량은 " + totalMass);
  }
}