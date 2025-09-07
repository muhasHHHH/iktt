 #include <iostream>
   using namespace std;
   int main() {
       int a, b, c, d,e;
       cout << "a engiz";
       cin >> a;
       b = a / 100;
       c = a / 10;
       d = c % 10;
       e = a % 10;
       cout << d << b << e;
       return 0;
   }