// Color class definition
// Stores RGB values

#include <iostream>
#include <iomanip>

#ifndef COLOR_H
#define COLOR_H

using namespace std;

class Color {
    private:
        int r;
        int g;
        int b;

    public:
        // Setters
        void setR(int r) { this->r = r; }
        void setG(int g) { this->g = g; }
        void setB(int b) { this->b = b; }

        // Getters
        int getR() const { return r; }
        int getG() const { return g; }
        int getB() const { return b; }

        // Print
        void print() const {
            cout << setw(5) << r << setw(5) << g << setw(5) << b << endl;
        }
};

#endif