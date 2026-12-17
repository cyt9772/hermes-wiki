class PlacedRectangle0 {
    Rectangle r;
    int x;
    int y;
    PlacedRectangle0() {
        r = new Rectangle();
        setLocation(0, 0);
    }
    PlacedRectangle0(int x, int y) {
        r = new Rectangle();
        setLocation(x, y);
    }
    PlacedRectangle0(int x, int y, int width, int height) {
        r = new Rectangle(width, height);
        setLocation(x, y);
    }
    void setLocation(int x, int y) {
        this.x = x;
        this.y = y;
    }
    public String toString() {
        return "[ (" + x + ", " + y + ") " + r + "]";
    }
    public static void main(String[] args) {
        PlacedRectangle0 a = new PlacedRectangle0();
        PlacedRectangle0 b = new PlacedRectangle0(12, 34);
        PlacedRectangle0 c = new PlacedRectangle0(31, 41, 59, 26);
        PlacedRectangle0 d = new PlacedRectangle0(100, 200, 3, 4);
        d.setLocation(1, 2);
        System.out.println("a = " + a);
        System.out.println("b = " + b);
        System.out.println("c = " + c);
        System.out.println("d = " + d);
    }
}
