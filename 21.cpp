#include <iostream>
using namespace std;
int main(){
    int x1, y1;
    int x2, y2;
    int x3, y3;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
    double a = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    double b = sqrt(pow(x3 - x1, 2) + pow(y3 - y1, 2));
    double c = sqrt(pow(x3 - x2, 2) + pow(y3 - y2, 2));
    double p = (a + b + c) / 2;
    double s = sqrt(p * (p - a) * (p - b) * (p - c));
    int P = (a + b + c);
    cout << "P" << P << endl;
    cout << "S" << s << endl;
    return 0;
}