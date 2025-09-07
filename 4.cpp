#include <iostream>
using namespace std;
int main()
{
    double a, b, c, P;


    cout << "a";
    cin >> a;
    cout << "b";
    cin >> b;

    c = sqrt(pow(a,2) + pow(a,2));
    P = a + b + c;

    cout << "gipotenuza = " << c << endl;
    cout << "perimetr = " << P << endl;

    return 0;
}