#include <iostream>
using namespace std;

int main() {
    int total = 0;
	cout<<"Deret Bilangan Ganjil :"<<endl<<endl;
    for (int i = 1; i < 20; i += 2) {
        cout << i;
        total += i;
        if (i < 19) cout << " + ";
    }

    cout << " = " << total;
    return 0;
}
