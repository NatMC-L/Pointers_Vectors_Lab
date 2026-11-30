#include <iostream>
#include <fstream>
#include <stdexcept>
#include <string>

#include "FileUtils.h"
#include "GeometryUtils.h"
#include "Exceptions.h"
using namespace std;

int main() {
    ifstream file;
    string filename = "shapes.txt";

    try {
        openFileForReading(file, filename);
    }
    catch (const FileOpenException& e) {
        cerr << "File Error: " << e.what() << endl;
        return 1; 
    }

    string shape;

    while (file >> shape) {
        try {
            if (shape == "square") {
                double side;
                file >> side;

                double area = calculateArea(side);

                cout << "Square Area: " << area << endl;
            }

            else if (shape == "rectangle") {
                double length;
                double width;

                file >> length >> width;
                double area = calculateArea(length, width);

                cout << "Rectangle Area: " << area << endl;
            }
            else if (shape == "circle") {
                double radius;
                file >> radius;

                double area = calculateCircleArea(radius);

                cout << "Circle Area: " << area << endl;
            }
            else {
                throw ParseException("Unknown shape: " + shape);
            }
        }
        catch (const ParseException& e) {
            cerr << "Parse Error: " << e.what() << endl;
        }
        catch(const invalid_argument& e) {
            cerr << "Invalid Dimension: " << e.what() << endl;
        }
        catch (const exception& e) {
            cerr << "Unexpected Error: " << e.what() << endl;
        }
    }

    file.close();

    return 0; 
}