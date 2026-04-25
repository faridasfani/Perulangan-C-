#include <iostream>
using namespace std;

int main() {
    int total = 0;
	cout<<"Deret Bilangan Genap :"<<endl<<endl;
    for (int i = 2; i <= 20; i += 2) {
        cout << i;
        total += i;
        if (i < 20) cout << " + ";
    }
    cout << " = " << total;
    return 0;
}
