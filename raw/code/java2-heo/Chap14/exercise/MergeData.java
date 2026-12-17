public class MergeData {
    public static void main(String[] args) {
        int[] om = { 3, 5, 6, 7, 10, 12, 13, 17, 50, 500, 999 };
        int[] tr = {4, 6, 11, 19, 22, 999 };
        int m = 11, n = 6;
        int[] nm = new int[m+n];
        int i, op, tp, np;
        op=0; tp=0; np=0;

        System.out.println(" Merge 전 데이터");
        for (i = 0; i < om.length; i++) {
            System.out.print(om[i] + " ");
        }
        System.out.println("");
        for (i = 0; i < tr.length; i++) {
            System.out.print(tr[i] + " ");
        }

        while (om[op] !=999 || tr[tp] != 999) {
            if (om[op] < tr[tp]) {
                nm[np] = om[op];
                op = op+1;
                np = np+1;
            } else {
                nm[np] = tr[tp];
                tp = tp+1;
                np = np+1;
            }
        }
        nm[np] = 999;
        i = 0;

        System.out.println("\n\n Merge 후 데이터");
        while (nm[i] !=999) {
            System.out.print(nm[i] + " ");
            i++;
        }
        System.out.println("");
    }
}
