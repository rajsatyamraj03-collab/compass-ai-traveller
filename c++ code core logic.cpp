#include <iostream>
using namespace std;

string getDirection(int degree) {
    if (degree >= 0 && degree < 45) return "North";
    else if (degree < 90) return "North-East";
    else if (degree < 135) return "East";
    else if (degree < 180) return "South-East";
    else if (degree < 225) return "South";
    else if (degree < 270) return "South-West";
    else if (degree < 315) return "West";
    else return "North-West";
}

int main() {
    int degree;

    cout << "Enter direction in degrees (0-360): ";
    cin >> degree;

    if (degree < 0 || degree > 360) {
        cout << "Invalid input!";
        return 0;
    }

    cout << "Direction: " << getDirection(degree) << endl;

    return 0;
}
