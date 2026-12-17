public class Koamok {
    String name;   // 과목명
    int jumsuu;     //점수

    //생성자(컨스럭터)
    public Koamok(String name, int jumsuu) {
        this.name = name;
        this.jumsuu = jumsuu;
    }

    // 과목의 문자열 표현
    public String toString() {
        return name + "은 " + jumsuu + "점";
    }
}
