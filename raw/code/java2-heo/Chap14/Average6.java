public class Average6 {
    public static void main(String[] args) {
        int[][] jums = {
            {  63,  90,  75,  45,  81 },
            {  85, 100,  95,  80,  90 },
            { 100, 100, 100, 100, 100 },
        };
        for (int i = 0; i < jums.length; i++) {
            int sum = 0;
            for (int j = 0; j < jums[i].length; j++) {
                System.out.print("\t" + jums[i][j]);
                sum += jums[i][j];
            }
            System.out.println("\t| " + (double)sum / jums[i].length);
        }
    }
}
