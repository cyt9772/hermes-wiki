public class Student {
    String name;    // 이름
    int[] jums;       // 시험 점수
    public Student(String name, int[] jums) {
        this.name = name;
        this.jums = jums;
    }
    public Student(String name, int x, int y, int z) {
        this.jums = new int[3];
        this.name = name;
        this.jums[0] = x;
        this.jums[1] = y;
        this.jums[2] = z;
    }
    public String toString() {
        String s = "[" + name;
        for (int i = 0; i < jums.length; i++) {
            s += "," + jums[i];
        }
        s += "]";
        return s;
    }
    public int total() {
        int sum = 0;
        for (int i = 0; i < jums.length; i++) {
            sum += jums[i];
        }
        return sum;
    }
}
