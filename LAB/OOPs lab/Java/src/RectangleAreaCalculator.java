public class RectangleAreaCalculator {
    public static void main(String[] args) {
        // Create a rectangle object
        Rectangle myRectangle = new Rectangle();

        // Set the dimensions of the rectangle
        myRectangle.setDimensions(5, 3);

        // Calculate and display the area of the rectangle
        double area = myRectangle.calculateArea();
        System.out.println("The area of the rectangle is: " + area);
    }
}