 #include <iostream>
   using namespace std;
   int main() {
       double x, a, y, b, shoko, karam, razz;
       cout << "X kg";
       cin >> x;
       cout << "a bagasy";
       cin >> a;
       cout << "Y kg";
       cin >> y;
       cout << "b bagasy";
       cin >> b;
       shoko = a / x;
       karam = b / y;
       razz = shoko / karam;
       cout << razz;
       return 0;
   }