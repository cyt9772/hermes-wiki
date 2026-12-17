class Rectangle {
       int width;
       int height;
       Rectangle() {
               setSize(width, height);
      }
      Rectangle(int w, int h) {
               setSize(w, h);
      }
      void setSize(int w, int h) {
               width = w;
               height = h;
      }

       // this와 인수 Rectangle을 비교하여 동일하면 true,
       // 동일하지 않으면 false를 반환한다.   
       static boolean areSame(Rectangle a, Rectangle b) {
               if (a == null || b == null) {
                    return false;

               } else if (a.width == b.width && a.height == b.height) {
                    return true;
               } else {
                    return false;
               }
        }

    public static void main(String[] args) {
  
       Rectangle a = new Rectangle(10, 30);
       Rectangle b = new Rectangle(10, 20);

        System.out.println("areSame() = " + areSame(a,b));
    }
}
