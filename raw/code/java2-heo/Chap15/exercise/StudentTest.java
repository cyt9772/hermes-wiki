public class StudentTest {
    public static void main(String[] args) {
        Student[] data = {
            new Student("È«±æµ¿", 65, 90, 100),
            new Student("ÃÖÁø½Ç",  82,  73,  64),
            new Student("±è¹Î¼ö",  74,  31,  42),
            new Student("¹Ú¼¼¸®", 100,  95,  99),
        };
        for (int i = 0; i < data.length; i++) {
            System.out.println("" + data[i] + "\t-> " + data[i].total());
        }
    }
}