import java.util.Scanner;

// Base class Shape
class Shape {
    private String name;

    public Shape(String name) {
        this.name = name;
    }

    public String getName() {
        return name;
    }
}

// Two-dimensional shape class
class TwoDShape extends Shape {
    protected double width;
    protected double height;

    public TwoDShape(String name, double width, double height) {
        super(name);
        this.width = width;
        this.height = height;
    }
}

// Three-dimensional shape class
class ThreeDShape extends Shape {
    protected double length;
    protected double width;
    protected double height;

    public ThreeDShape(String name, double length, double width, double height) {
        super(name);
        this.length = length;
        this.width = width;
        this.height = height;
    }
}

// Rectangle class inheriting from TwoDShape
class Rectangle extends TwoDShape {

    public Rectangle(double width, double height) {
        super("Rectangle", width, height);
    }

    public double area() {
        return width * height;
    }

    public double perimeter() {
        return 2 * (width + height);
    }

    public void display() {
        System.out.println(getName() + " - Width: " + width + ", Height: " + height);
        System.out.println("Area: " + area());
        System.out.println("Perimeter: " + perimeter());
    }
}

// Square class inheriting from Rectangle
class Square extends Rectangle {

    public Square(double side) {
        super(side, side);
    }

    @Override
    public void display() {
        System.out.println(getName() + " - Side: " + width);
        System.out.println("Area: " + area());
        System.out.println("Perimeter: " + perimeter());
    }
}

// Circle class inheriting from TwoDShape
class Circle extends TwoDShape {

    public Circle(double radius) {
        super("Circle", radius, radius);
    }

    public double area() {
        return Math.PI * width * width; // width is used as radius
    }

    public double perimeter() {
        return 2 * Math.PI * width;
    }

    @Override
    public void display() {
        System.out.println(getName() + " - Radius: " + width);
        System.out.println("Area: " + area());
        System.out.println("Perimeter: " + perimeter());
    }
}

// Sphere class inheriting from ThreeDShape
class Sphere extends ThreeDShape {

    public Sphere(double radius) {
        super("Sphere", radius, radius, radius);
    }

    public double surfaceArea() {
        return 4 * Math.PI * length * length; // length is used as radius
    }

    public double volume() {
        return (4.0 / 3.0) * Math.PI * Math.pow(length, 3);
    }

    public void display() {
        System.out.println(getName() + " - Radius: " + length);
        System.out.println("Surface Area: " + surfaceArea());
        System.out.println("Volume: " + volume());
    }
}

// Rectangular Parallelepiped class inheriting from ThreeDShape
class RectangularParallelepiped extends ThreeDShape {

    public RectangularParallelepiped(double length, double width, double height) {
        super("Rectangular Parallelepiped", length, width, height);
    }

    public double surfaceArea() {
        return 2 * (length * width + width * height + height * length);
    }

    public double volume() {
        return length * width * height;
    }

    public void display() {
        System.out.println(getName() + " - Length: " + length + ", Width: " + width + ", Height: " + height);
        System.out.println("Surface Area: " + surfaceArea());
        System.out.println("Volume: " + volume());
    }
}

// Cube class inheriting from RectangularParallelepiped
class Cube extends RectangularParallelepiped {

    public Cube(double side) {
        super(side, side, side);
    }

    @Override
    public void display() {
        System.out.println(getName() + " - Side: " + length);
        System.out.println("Surface Area: " + surfaceArea());
        System.out.println("Volume: " + volume());
    }
}

// Main class to test the shapes
public class ShapeTest {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        // Rectangle
        System.out.print("Enter the width of the rectangle: ");
        double rectWidth = scanner.nextDouble();
        System.out.print("Enter the height of the rectangle: ");
        double rectHeight = scanner.nextDouble();
        Rectangle rectangle = new Rectangle(rectWidth, rectHeight);
        rectangle.display();

        // Square
        System.out.print("\nEnter the side of the square: ");
        double squareSide = scanner.nextDouble();
        Square square = new Square(squareSide);
        square.display();

        // Circle
        System.out.print("\nEnter the radius of the circle: ");
        double circleRadius = scanner.nextDouble();
        Circle circle = new Circle(circleRadius);
        circle.display();

        // Sphere
        System.out.print("\nEnter the radius of the sphere: ");
        double sphereRadius = scanner.nextDouble();
        Sphere sphere = new Sphere(sphereRadius);
        sphere.display();

        // Rectangular Parallelepiped
        System.out.print("\nEnter the length, width, and height of the rectangular parallelepiped: ");
        double rpLength = scanner.nextDouble();
        double rpWidth = scanner.nextDouble();
        double rpHeight = scanner.nextDouble();
        RectangularParallelepiped rp = new RectangularParallelepiped(rpLength, rpWidth, rpHeight);
        rp.display();

        // Cube
        System.out.print("\nEnter the side of the cube: ");
        double cubeSide = scanner.nextDouble();
        Cube cube = new Cube(cubeSide);
        cube.display();

        scanner.close();
    }
}