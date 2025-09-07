#include <iostream>
using namespace std;
int main(){
    int a, b, c;
    cin >> a >> b >> c;
    int ac = abs(a-c);
    int bc = abs(b-c);
    cout << ac << endl;
    cout << bc;
    return 0;
}