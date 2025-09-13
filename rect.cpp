/*
This program prompts the user for length width and height of a rectangle, 
then calculates and displays the area, perimeter, volume, and surface area.
*/

#include <iostream>
using namespace std;

int main() {

    double length, width, height;
    cout << "Enter Length of the box: ";
    cin >> length;
    cout << "Enter Width of the box: ";
    cin >> width;
    cout << "Enter Height of the box: ";
    cin >> height;


    double area, perimeter, volume, surfaceArea;

    area = length * width;
    perimeter = 2 * (length + width);
    volume = area * height;
    surfaceArea = 2 * ((length * width) + (length * height) + (height * width)); // SA = 2lw + 2lh + 2wh

    cout << "Area of the base: " << area << endl;
    cout << "Perimeter of the base: " << perimeter << endl;
    cout << "Volume of the box: " << volume << endl;
    cout << "Surface Area of the box: " << surfaceArea << endl;

    return 0;
}