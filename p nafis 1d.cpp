#include <iostream>
using namespace std;
int main(){
	//deklarasi variabel
	string nama;
	int n1;
	int n2;
	int n3;
	int n4;
	int n5;
	int hasil;
	cout<<"memasukan nama\t:";
	getline(cin,nama);
	cout<<"masukan basis data\t:";
	cin>>n1;
	cout<<"masukan aljabar\t:";
	cin>>n2;
	cout<<"masukan PAI\t:";
	cin>>n3;
	cout<<"masukan struktur datd\t:";
	cin>>n4;
	cout<<"masukan pemrograman\t:";
	cin>>n5;
	hasil=(n1+n2+n3+n4+n5)/5;
	cout<<"\n--------------"<<endl;
	cout<<"nama"<<nama<<endl;
	cout<<"nilai rata-rata"<<hasil<<endl;
	if(hasil>=86){
		cout<<"a";
}else if(hasil>=80){
	cout<<"b";
}else if(hasil>=70){
	cout<<"c";
}else if(hasil>=60){
	cout<<"d";
}else{
	cout<<"d";
}
}



	

