public class PascalTri {
    public static void main(String[] args) {
        int[][] a ;
        a = new int[9][9];

       // 출발값의 설정
       a[0][0]=1;  a[1][0]=1;  a[1][1]=1;
  
       // 근사식
       for (int i=2; i<9; ++i) {
            for (int j=1; j<i; ++j)
                a[i][j]=a[i-1][j-1]+a[i-1][j];
                a[i][0]=1;  a[i][i]=1;
       }
 
       // 결과의 표시
      for (int i=0; i<9; ++i) {
           for (int k=0; k<2*9-2*i; ++k)
                System.out.print(" ");

           for (int j=0; j<=i; ++j)
                System.out.print("  " + a[i][j]);
           for (int l=0; l<1; ++l)
                System.out.print("\n ");
      }
   }
}


