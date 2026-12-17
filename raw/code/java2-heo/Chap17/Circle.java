class Circle {
    final double INITIAL_RADIUS = 10;
    double radius;

    Circle() {
        radius = INITIAL_RADIUS;
    }

    double getCircle() {
        return 2 * 3.141592  * radius ;
    }

    double getArea() {
        return 3.141592  * radius * radius ;
    }

    public static void main(String[] args) {
        Circle c1 = new Circle();
        System.out.println("c1.radius = " + c1.radius);
        System.out.println("c1.getCircle() = " + c1.getCircle());
        System.out.println("c1.getArea() = " + c1.getArea());
    }
}

