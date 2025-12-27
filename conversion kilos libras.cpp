#include<iostream>
#include<vector>
using namespace std;


struct peso{

	string nombre;
	float Kilos;
	float Altura;
	float libras;
	float pies;
	
	
	
	
}peso1;


int main(){
	
	vector<peso>vector_peso;
		
	int numpersonas,i;
	
		cout<<"ingrese el numero de personas\n";
	cin>>numpersonas;
	
		for(i=0;i<numpersonas;i++){
	
cout<<"Ingrese el nombre\n";
cin>>peso1.nombre;

cout<<"Ingrese el peso en kilos\n";
cin>>peso1.Kilos;

cout<<"Ingrese la altura en cm\n";
cin>>peso1.Altura;

peso1.libras=peso1.Kilos*2.2046;

peso1.pies=peso1.Altura*0.0328084;
		
	
	vector_peso.push_back(peso1);
	
	system("cls");
	for(const auto& peso1:vector_peso){
		

  cout<<"Nombre:"<<peso1.nombre<<"\t"<<"Peso en kg:"<<peso1.Kilos<<"\t"<<"Altura en cm:"<<peso1.Altura<<"\t"<<"Peso en libras:"<<peso1.libras<<"\t"<<"Altura en pies:"<<peso1.pies<<endl<<endl;	
	
}
}
	system("pause");	
}