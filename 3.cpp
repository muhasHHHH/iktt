#include <iostream>
using namespace std;
int main(){
    double r, l, s;
    double p = 3.14;
    cin >> r;
    l = 2 * p * r;
    s = p * pow(r,2);
    cout << "L:" << l << endl;
    cout << "S:" << s << endl;
    return 0;
}