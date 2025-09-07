#include <iostream>
using namespace std;
int main(){
   double a, b, c, d, R;
   cout << " a b ";
   cin >> a >> b;
   cout << "c d ";
   cin >> c >> d;
   R = sqrt(pow(c - a, 2) + pow(d - b, 2));
   cout << "arasy" << R << endl;
   return 0;
}