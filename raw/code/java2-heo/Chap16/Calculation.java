/** 제어 구조를 위한 클래스  Calculation */
public class Calculation {

 /** 최초로 호출되는 메소드 */
    public static void main( String argv[] ) {
        int x, y;
        x = exponent( 2, 30 );
        System.out.println( "2**30 is " + x );
        y = nextPrime( 100000 );
        System.out.println( "first prime after 100000 is " + y );
    }

 /** p 의  n승을 계산하고 반환하는 메소드 */
    public static int exponent( int p, int n ){
        int k=1;
        for( int i=0; i<n; i++ )
            k*=p;
        return k;
    }

 /** 주어진 변수보다 큰 최초의 소수를 반환하는 메소드 */
    public static int nextPrime( int n ){
        int p=n+1;
        outerLoop: while( true ) {
            int i=2;
            innerLoop: while( true ) {
            if( p%i == 0 )
                break innerLoop;  // 다음 후보로 이동
                if( i*i > p )
                    break outerLoop;  // 소수가 나타났다
                i++;
            }
            p++;
        }
        return p;
    }
}
