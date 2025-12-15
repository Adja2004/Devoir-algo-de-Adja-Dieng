#include<iostream>  
#include<string>
#include<fstream>
using namespace std;
#define N 3
#define M 4
#define P 8
struct facture{
	int idfact;
	float montant;
	string objet;
	string idcl;
};
struct client{
	string idcl;
	string nom;
	string filiere;
	string niveau;
};
struct client tab[P];
struct facture mat[N][M];
int i,j,u;
//remplir client
void remplirclient(){
tab[0].idcl="cl001"; tab[0].nom="Moussa Sarr";  tab[0].filiere="IR";  tab[0].niveau="Master2";
tab[1].idcl="cl002"; tab[1].nom="Jean Diouf";   tab[1].filiere="IR";  tab[1].niveau="Master2"; 
tab[2].idcl="cl003"; tab[2].nom="Djibril Fall"; tab[2].filiere="MAI"; tab[2].niveau="Master1"; 
tab[3].idcl="cl004"; tab[3].nom="Omar Seck";    tab[3].filiere="IR";  tab[3].niveau="Master2";
tab[4].idcl="cl005"; tab[4].nom="Awa Ly";       tab[4].filiere="MAI"; tab[4].niveau="Master2";
tab[5].idcl="cl006"; tab[5].nom="Marieme Fall"; tab[5].filiere="MAI"; tab[5].niveau="Master1";
tab[6].idcl="cl007"; tab[6].nom="Oumy Dieng";   tab[6].filiere="IR";  tab[6].niveau="Master2";
tab[7].idcl="cl008"; tab[7].nom="Maty Mbaye";   tab[7].filiere="IR";  tab[7].niveau="Master2";
};
//remplir facture
void remplirfact(){
mat[0][0].idfact=1;                     mat[0][1].idfact=2;                     mat[0][2].idfact=3;            
mat[0][0].montant=150000;               mat[0][1].montant=200000;               mat[0][2].montant=250000;    
mat[0][0].objet="inscription";          mat[0][1].objet="mensualit�";           mat[0][2].objet="inscription"; 
mat[0][0].idcl="cl002";                 mat[0][1].idcl="cl002";                 mat[0][2].idcl="cl001";

mat[0][3].idfact=4;                     mat[1][0].idfact=5;                     mat[1][1].idfact=6;
mat[0][3].montant=600000;               mat[1][0].montant=150000;               mat[1][1].montant=250000;
mat[0][3].objet="mensualit�";           mat[1][0].objet="tenue";                mat[1][1].objet="inscription";
mat[0][3].idcl="cl001";                 mat[1][0].idcl="cl002";                 mat[1][1].idcl="cl003";

mat[1][2].idfact=7;                     mat[1][3].idfact=8;                     mat[2][0].idfact=9;
mat[1][2].montant=100000;               mat[1][3].montant=800000;               mat[2][0].montant=700000;
mat[1][2].objet="tenue";                mat[1][3].objet="mensualit�";           mat[2][0].objet="mensualit�";
mat[1][2].idcl="cl003";                 mat[1][3].idcl="cl003";                 mat[2][0].idcl="cl002";  

mat[2][1].idfact=10;                    mat[2][2].idfact=11;                    mat[2][3].idfact=12;
mat[2][1].montant=200000;               mat[2][2].montant=400000;               mat[2][3].montant=300000;
mat[2][1].objet="tenue";                mat[2][2].objet="inscription";          mat[2][3].objet="inscription";
mat[2][1].idcl="cl004";                 mat[2][2].idcl="cl005";                 mat[2][3].idcl="cl006";	
};
//nombre client
int nbclient(){
	int nb=0;
	for(u=0;u<P;u++){
		nb=nb+1;
	}
	return nb;
};
//total inscription
int totalinscription(){
	int T=0;
	for(i=0;i<N;i++){
		for(j=0;j<M;j++){
			if(mat[i][j].objet=="inscription"){
				T=T+mat[i][j].montant;
			}
		}
	}
	return T;
};
//total inscription par filiere
int totalinscipfil(){
	int Tf=0;
	string fil;
	cout<<"saisir la filiere du client"<<endl;
	getline(cin,fil);
	for(u=0;u<P;u++){
		if(tab[u].filiere== fil){
			for(i=0;i<N;i++){
				for(j=0;j<M;j++){
					if(mat[i][j].objet=="inscription"){
						Tf=Tf+mat[i][j].montant;
					}
				}
			}
		}
	}
	return Tf;
}
//Total paiement
int Totalpaiement(){
	int total=0;
	for(i=0;i<N;i++){
		for(j=0;j<M;j++){
			total+= mat[i][j].montant;
		}
	}
	return total;	
}
//Moyenne mensualit�
float moymens(){
	float moy=0;
	int total=Totalpaiement();
	for(i=0;i<N;i++){
		for(j=0;j<M;j++){
			moy=total/(N*M);
		}
	}
	return moy;
}
//Total paiement par niveau
int paiementniveau(){
	int paiement=0;
	string niv;
	cout<<"veuillez svp saisir le niveau du client"<<endl;
	getline(cin,niv);
	for(u=0;u<P;u++){
		if(tab[u].niveau== niv){
			for(i=0;i<N;i++){
				for(j=0;j<M;j++){
					paiement=paiement+mat[i][j].montant;
				}
			}
		}
	}
	return paiement;
}
//total paiement par etudiant
int paiementetudiant(){
	int paiementet=0;
	string X;
	cout<<"veuillez svp saisir le nom de l'etudiant"<<endl;
	getline(cin,X);
	for(u=0;u<P;u++){
		if(tab[u].nom== X){
			for(i=0;i<N;i++){
				for(j=0;j<M;j++){
					paiementet=paiementet+mat[i][j].montant;
				}
			}
		}
}
	}
	//Affichage par ordre montant
	void afficheparordre(){
		
	}	
int main(){
	remplirclient();
	remplirfact();
	int y=nbclient();
	cout<<"Nombre de client est"<<y<<endl;
    int x= totalinscription();
    cout<<"total inscription est"<<x<<endl;
    int a= totalinscipfil();
    cout<<"total inscription par filiere est"<<a<<endl;
    int b= Totalpaiement();
    cout<<"Total paiement est"<<b<<endl;
    float c= moymens();
    cout<<"Moyenne mensualit� est"<<c<<endl;
    int d= paiementniveau();
    cout<<"Total paiement par niveau est"<<d<<endl;
}
