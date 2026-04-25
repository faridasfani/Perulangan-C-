#include <iostream>
using namespace std;

int main() {
	cout<<"Perkalian Ganjil :"<<endl<<endl;
    for (int i = 1; i <= 9; i += 2) {
        int hasil = 1;

        for (int j = 1; j <= i; j += 2) {
            cout << j;
            hasil *= j;
            if (j < i) cout << " * ";
        }

        cout << " = " << hasil << endl;
    }

    return 0;
}
