#include <iostream>
using namespace std;
int main(){
	int i = 2;
	int jumlah = 0;
	cout <<"bilangan genap : ";
	do{
		cout<<i;
		if(i<20){
			cout<<" + ";
		}
		jumlah +=i;
		i += 2;
	}while (i <= 20);
	cout << " = " << jumlah <<endl;
	return 0;
	}
