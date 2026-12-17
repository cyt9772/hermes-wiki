class CodeMake {
     public static void main(String args[]) {
    	char i;
	char j;
	int m;

         for (i=0; i<13; i++) {
    	for (j=65; j< 90; j+=13) {
		m = i + j;
		char k = (char) m;
            		System.out.print((i +  j) +  " " + k + "\t");

    	}
    	System.out.println("\n");

    	for (j=97; j< 112; j+=13) {
		m = i + j;
		char k = (char) m;
            		System.out.print((i +  j) +  " " + k + "\t");
    	}
          }
     }
}
