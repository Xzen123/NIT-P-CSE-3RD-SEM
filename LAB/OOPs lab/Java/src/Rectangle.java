public class Rectangle {
    // Properties of the rectangle
    double length;
    double width;

    // Method to set the dimensions of the rectangle
    public void setDimensions(double l, double w) {
        length = l;
        width = w;
    }

    // Method to calculate the area of the rectangle
    public double calculateArea() {
        return length * width;
    }
}