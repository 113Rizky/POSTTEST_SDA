#include <iostream>
using namespace std;

void tukar(int **x, int **y) {
    int sementara = **x;
    **x = **y;
    **y = sementara;
}

int main() {
    int a = 10;
    int b = 20;

    int *pa = &a;
    int *pb = &b;

    cout << "Sebelum ditukar:" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    tukar(&pa, &pb);

    cout << "Sesudah ditukar:" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    return 0;
}
