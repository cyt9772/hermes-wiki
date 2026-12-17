public class Sosu {
        public static void main(String[] args) {

	int k=100;
	int x,y;
	int c=0;
 	for(x=1; x<=k;x++){
		for(y=1;y <=x; y++){
			if(x%y==0){
				c++;
			}
		}
		if (c !=2 || x==1) {
			//System.out.print("소수가 아닙니다." + x ); 
		}
		else{
                                          System.out.print(x + " ");
		}
		c=0;
	}
       }
}