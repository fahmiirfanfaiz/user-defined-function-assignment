#include <iostream>
#include <cmath>
using namespace std;

const float PI = 3.1416;

float distance(float x1, float y1, float x2, float y2){
    float d = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    return d;
}

float radius(float x1, float y1, float x2, float y2){
    float r = distance(x1, y1, x2, y2);
    return r;       
}

float circumference(float r){
    float c = 2 * PI * r;
    return c;
}

float area(float r){
    float a = PI * pow(r, 2);
    return a;
}

int main(){
    float x1, y1, x2, y2;

    cout << "Masukkan koordinat titik pusat lingkaran (x1, y1): ";
    cin >> x1 >> y1;
    cout << "Masukkan koordinat titik pada lingkaran (x2, y2): ";
    cin >> x2 >> y2;

    float r = radius(x1, y1, x2, y2);
    float d = 2 * r;
    float c = circumference(r);
    float a = area(r);

    cout << "\n";
    cout << "Radius Lingkaran: " << r << " satuan panjang" << endl;
    cout << "Diameter Lingkaran: " << d << " satuan panjang" << endl;
    cout << "Keliling Lingkaran: " << c << " satuan panjang" << endl;
    cout << "Luas Lingkaran: " << a << " satuan luas" << endl;

    return 0;
}