#include <iostream>
   using namespace std;
   int main() {
       int a, b, c, A, B, C;
       cout << "a mani";
       cin >> a;
       cout << "b mani";
       cin >> b;
       cout << "c mani";
       cin >> c;
        A = a;
        B = b;
        C = c;
        a = B;
        b = C;
        c = A;
        cout << a;
        cout << b;
        cout << c;
       return 0;
   }