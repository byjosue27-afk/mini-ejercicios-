#include<iostream>
#include<vector>
using namespace std;


struct beisbol{
	string nombre;
	int year;
	double PA;
	double OPS;
	double OBP;
	double SLG;
	double SF;
	double avg;
	double AB;
	double H;
	int Doubles;
	double Triples;
	double HR;
	double W;
	double RBI;
	double SB;
	double G;
	double SO;
	double R;
	double HBP;
}jugador1;


main(){
	
	vector<beisbol>jugadores;
	int numJugadores,i;
	
cout<<"ingrese el numero de jugadores:"<<endl;
cin>>numJugadores;

for(i=0;i<numJugadores;i++){

	
	cout<<"Ingrese el nombre del jugador\n";
	cin>>jugador1.nombre;
	
	cout<<"Ingrese la temporada\n";
	cin>>jugador1.year;
	
	cout<<"Ingrese los juegos\n";
	cin>>jugador1.G;
	
	cout<<"Ingrese Las AB\n";
	cin>>jugador1.AB;
	
	cout<<"Ingrese los hits\n";
	cin>>jugador1.H;
	
	cout<<"Ingrese los 2B\n";
	cin>>jugador1.Doubles;
	
	cout<<"Ingrese los 3B\n";
	cin>>jugador1.Triples;
	
	cout<<"Ingrese los HR\n";
	cin>>jugador1.HR;
	
	cout<<"Ingrese los SB\n";
	cin>>jugador1.SB;
	
	cout<<"Ingrese los W\n";
	cin>>jugador1.W;
	
	cout<<"Ingrese los RBI\n";
	cin>>jugador1.RBI;
	
	cout<<"Ingrese los SO\n";
	cin>>jugador1.SO;
	
	cout<<"Ingrese los R\n";
	cin>>jugador1.R;
	cout<<"Ingrese Las SF\n";
	cin>>jugador1.SF;
	cout<<"Ingrese Las HBP\n";
	cin>>jugador1.HBP;
	system("cls");
	
jugador1.avg=jugador1.H/jugador1.AB;
jugador1.OBP=(jugador1.H+jugador1.W+jugador1.HBP)/(jugador1.AB+jugador1.W+jugador1.SF+jugador1.HBP);
jugador1.SLG = (jugador1.H+ jugador1.Doubles + jugador1.Triples*2 + jugador1.HR*3) / (jugador1.AB);
jugador1.OPS=jugador1.OBP+jugador1.SLG;
jugador1.PA=jugador1.AB+jugador1.SF+jugador1.W+jugador1.HBP;

             jugadores.push_back(jugador1);
             system("cls");
		 
			 
			 for(const auto& jugador1:jugadores){
			 
	

    cout<<"Nombre:"<<jugador1.nombre<<"\n"<<"Year:"<<jugador1.year<<"\n"<<"G:"<<jugador1.G<<"\n"<<"PA:"<<jugador1.PA<<"\n"<<"AB:"<<jugador1.AB<<"\n"<<"H:"<<jugador1.H<<"\n"<<"2B:"<<jugador1.Doubles<<"\n"<<"3B:"<<jugador1.Triples<<"\n"<<"HR:"<<jugador1.HR<<"\n"<<"RBI:"<<jugador1.RBI<<"\n"<<"W:"<<jugador1.W<<"\n"<<"R:"<<jugador1.R<<"\n"<<"SO:"<<jugador1.SO<<"\n"<<"AVG:"<<jugador1.avg<<"\n"<<"SF:"<<jugador1.SF<<"\n"<<"HBP:"<<jugador1.HBP<<"\n"<<"OBP:"<<jugador1.OBP<<"\n"<<"SLG:"<<jugador1.SLG<<"\n"<<"OPS:"<<jugador1.OPS<<"\n"<<endl;
}
system("pause");}
	
	
	
}