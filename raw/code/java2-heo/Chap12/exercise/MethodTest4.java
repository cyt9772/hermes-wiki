class GeuljaName {
    String geulja;
    String name;
}

public class MethodTest4 {
    public static GeuljaName getYourName() {
        GeuljaName obj = new GeuljaName();
        obj.geulja = "이";
        obj.name = "동준";
        return obj;
    }
    public static void main(String[] args) {
        GeuljaName mn = getYourName();
        System.out.println("성은 " + mn.geulja);
        System.out.println("이름은 " + mn.name);
    }
}
