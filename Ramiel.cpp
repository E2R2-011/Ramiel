#include<iostream>
#include<cmath>
using namespace std;

int main() {
    int a,b,c,lim,s, rot,times;
do {
    cin >> rot;
    lim = 100;
    a = 16; //ACTIVAR O DESACTIVAR TAMAÑO
    c = a;
    b = 0;
    s = 0;
    times = 1;
    cout << "\n";
        do {
        if (b<10) {cout << " ";}
        cout << b;
            if (b < a) {
                c--;
                for (int i = 0; i <= c; i++) {cout << "  ";}
                for (int i = 0; i <= b - rot; i++) {cout << "$$";} // UP-LEFT
                for (int i = 0; i <= (b + rot); i++) {cout << "~~";} // UP-RIGHT
                cout << "\n";
            } else {
                c++;
                s++;
                for (int i = 0; i <= c; i++)           {cout << "  ";}
                for (int i = 0; i <= (b - c) - s - rot; i++) {cout << ";;";} // DOWN-LEFT
                for (int i = 0; i <= (b - c) - s + rot; i++) {cout << "..";} // DOWN-RIGHT
                cout << "\n";
            }
        b++;
        } while (b < (times * 2 * a) - 1);
} while (1 > 0);
    return 0;
}
