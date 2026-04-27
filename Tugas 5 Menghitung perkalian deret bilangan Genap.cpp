#include <iostream>
using namespace std;
int main(){
	int a = 5;
	int TotalAkhir = 0;
	do {
		int b = 0;
		int jumlahbaris = 0;
		int angka = 10;
	do {
		cout << angka;
		jumlahbaris += angka;
		
		if(b < a - 1){
			cout << " + ";
	}else{
		cout<< " = " <<jumlahbaris;
	}
	angka -= 2;
	b++;
	}while (b < a);
	cout << endl;
	TotalAkhir += jumlahbaris;
	a--;
	}while (a >= 1); 
	cout << "--------+"<<endl;
	cout<<TotalAkhir<<endl;
		
	return 0;
}
