public class Equat {
   public static void main(String[] args) {
  
      /* 배열 선언 */
      double[][] a;
      double[] b;
      double[] x;

      /* 배열 초기화 및 영역 확보 */
      a = new double[][]{                        /* 계수행열 */
            {0,  0,  0, 0 },
            {0, 2,  4,  6 },
            {0, 3, 8,  7 },
            {0, 5, 7, 21 },
        };                                    
      b = new double[] {0, 6, 15, 24};      /* 정수항   */
      x = new double[4];		/* 해 벡터 */

      /* 소거법의 계산 */
      int i, j, k;
      int n = 3;
      double p,q,s;		              /* 작업장소 */

      for (k=1; k<=n-1; ++k) {
    	p=a[k][k];
    	for (j=k+1; j<=n; ++j) {
      	       a[k][j]/=p;
    	}
    	b[k]/=p;
    	for (i=k+1; i<=n; ++i) {
                     q=a[i][k];
      	       for (j=k+1; j<=n; ++j) {
                          a[i][j]-=q*a[k][j];
                     }
                     b[i]-=q*b[k];
              }
      }
      x[n]=b[n]/a[n][n];


      for (k=n-1; k>=1; --k){
              s=0.0;
              for (j=k+1; j<=n; ++j) {
                      s+=a[k][j]*x[j];
              }
              x[k]=b[k]-s;
      }

      /* 출력 */
      System.out.println("계산결과");
      for (i=1; i<=n; ++i) {
            System.out.println("x(" + i + ") = " + x[i]);
      }
      System.out.println("끝");
   }
}
