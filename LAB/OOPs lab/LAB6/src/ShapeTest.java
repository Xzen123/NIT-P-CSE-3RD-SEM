import java.util.Scanner;

// Base class 'Shape'
class Shape {
    private String name;

    public Shape(String name) {
        this.name = name;
    }

    protected String getName() {
        return name;
    }

    protected void setName(String name) {
        this.name = name;
    }
}

// Intermediate class 'TwoDShape' inheriting from 'Shape'
class TwoDShape extends Shape {
    private double width;
    private double height;

    public TwoDShape(String name, double width, double height) {
        super(name);
        this.width = width;
        this.height = height;
    }

    protected double getWidth() {
        return width;
    }

    protected void setWidth(double width) {
        this.width = width;
    }

    protected double getHeight() {
        return height;
    }

    protected void setHeight(double height) {
        this.height = height;
    }

    protected void dispWH() {
        System.out.println("Width: " + width + ", Height: " + height);
    }
}

// Class 'Rectangle' inheriting from 'TwoDShape'
class Rectangle extends TwoDShape {
    private double a; // area
    private double p; // perimeter

    public Rectangle(String name, double width, double height) {
        super(name, width, height);
    }

    public void area() {
        a = getWidth() * getHeight();
    }

    public void perimeter() {
        p = 2 * (getWidth() + getHeight());
    }

    public void disp() {
        dispWH(); // Call inherited dispWH as the first statement
        area();
        perimeter();
        System.out.println("Area: " + a);
        System.out.println("Perimeter: " + p);
    }
}

// Class 'Square' inheriting from 'Rectangle'
class Square extends Rectangle {
    public Square(String name, double side) {
        super(name, side, side); // Set both width and height to 'side'
    }

    @Override
    protected void dispWH() {
        System.out.println("Side: " + getWidth());
    }
}

// Main class to test the hierarchy
public class ShapeTest {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        // Rectangle input and display
        System.out.print("Enter the width of the rectangle: ");
        double rectWidth = scanner.nextDouble();
        System.out.print("Enter the height of the rectangle: ");
        double rectHeight = scanner.nextDouble();

        Rectangle rectangle = new Rectangle("Rectangle", rectWidth, rectHeight);
        System.out.println("\nRectangle Details:");
        rectangle.disp();

        // Square input and display
        System.out.print("\nEnter the side of the square: ");
        double squareSide = scanner.nextDouble();

        Square square = new Square("Square", squareSide);
        System.out.println("\nSquare Details:");
        square.disp();

        scanner.close();
    }
}