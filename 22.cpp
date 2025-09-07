#include <iostream>
using namespace std;
int main(){
    double v1, v2, s, t;
    cin >> v1 >> v2 >> s >> t;
    double r = s + (v1 + v2) * t;
    cout << "R:" << r;
    return 0;
}