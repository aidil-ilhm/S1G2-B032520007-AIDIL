#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    const double PI = 3.142;
    double radius, height;
    double sphereVol, coneVol, cylinderVol;

    //  Sphere 
    cout << "Please input the radius of a sphere: ";
    cin >> radius;
    sphereVol = (4 / 3) * PI * pow(radius, 3);
    cout << fixed << setprecision(2);
    cout << "The area of this sphere is " << sphereVol << "\n\n";

    // Cone
    cout << "Please input the radius and height of a cone\n";
    cout << "Cone Radius : ";
    cin >> radius;
    cout << "Cone Height :";
    cin >> height;
    coneVol = (PI * pow(radius, 2) * height) / 3.0;
    cout << fixed << setprecision(3);
    cout << "The area of this cone is : " << coneVol << "\n\n";

    // Cylinder
    cout << "Please input the radius and height of a cylinder\n";
    cout << "Cylinder Radius :";
    cin >> radius;
    cout << "Cylinder Height : ";
    cin >> height;
    cylinderVol = PI * pow(radius, 2) * height;
    cout << fixed << setprecision(2);
    cout << "The area of this cylinder is " << cylinderVol << endl;

    return 0;
}