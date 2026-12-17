public class BubbleSort {
    public static void main(String[] args) {
  
       //배열의 초기화
       int[] a = { 63, 90, 75, 36, 86 };

       // 소트(Sorting)
       int i, j, m, w;
       i = a.length - 1;
       for (m = a.length - 1; i>=0; --i) {
            for (j=0; j<m; ++j) {
                if ( a[j]>a[j+1] ) {
                   w=a[j];
                   a[j]=a[j+1];
                   a[j+1]=w;
	  }
            }
       }
 
       //결과의 표시
       for (i=0; i<a.length; ++i) System.out.println (a[i]);
   }
}
