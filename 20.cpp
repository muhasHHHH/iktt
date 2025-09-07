#include <iostream>
using namespace std;
int main(){
    double r1, r2;
    cin >> r1 >> r2;
    double s1 = pow(r1, 2) * 3.14;
    double s2 = pow(r2, 2) * 3.14;
    double s3 = s1 - s2;
    cout << s1 << endl;
    cout << s2 << endl;
    cout << s3 << endl;
    return 0;
}