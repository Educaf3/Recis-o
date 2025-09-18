//1 ao 3
/*#include <iostream>
using namespace std;

int global = 2;

int soma(int a, int b){
    return a+b;
}

int fatorial(int c);

int main(){
    int a = 3,b = 2,global = 6,c = 5;
    cout << soma(a,b) << endl;
    cout << global << endl;
    cout << fatorial(c);
    return 0;
}

int fatorial(int c){

    for(int i= c-1 ; i > 1 ;i--){
        c = c*i;
    }
    return c;
}

4)
#include <iostream>
using namespace std;

int main(){
    int a = 2,*p;
    p = &a;
    cout << *p;
    return 0;
}
5)
#include <iostream>
using namespace std;

void soma(int a){
    a = a + 4;
}

int main(){
    int a = 6;
    soma(a);
    cout << a;
    return 0;
}
6)
#include <iostream>
using namespace std;

void soma(int *p){
    (*p) = (*p) + 4;
}

int main(){
    int a = 6;
    soma(&a);
    cout << a;
    return 0;
}

7)
#include <iostream>
#define N 5
using namespace std;

int somaelemento(int V[]){
    int aux = 0;
    for(int i=0 ; i < N ; i++){
        aux = aux + V[i];
    }
    return aux;
}

int main(){
    int V[5] = {1,2,3,4,5};
    cout << somaelemento(&V[0]);
    return 0;
}
8)
#include <iostream>
using namespace std;

void escreverM(int m[3][3]){
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0; j < 3 ; j++){
            cout << m[i][j] <<" ";
        }
        cout << endl;
    }
}

int main(){
    int M[3][3] ={{1,2,3},{1,2,3},{1,2,3}};
    escreverM(M);
    return 0;
}
9)
#include <iostream>
using namespace std;

typedef struct{
    string nome;
    int idade;
}Pessoa;

int main(){
    Pessoa Robson;
    Robson.nome = "Edson";
    Robson.idade = 19;
    cout << Robson.nome << " " << Robson.idade;
    return 0;
}

10)
#include <iostream>
using namespace std;

typedef struct{
    string nome;
    int idade;
}Pessoa;

void definir(Pessoa *a){
    a->nome = "Edson";
    a->idade = 19;
}

int main(){
    Pessoa Robson;
    definir(&Robson);
    cout << Robson.nome << " " << Robson.idade;
    return 0;
}

11)
#include <iostream>
using namespace std;

typedef struct{
    string nome;
    int idade;
}Pessoa;

void Parametro(Pessoa *p){
   cout << p->nome;
}

int main(){
    Pessoa Jubleu;
    Jubleu.nome = "Edson";
    Jubleu.idade = 72;
    Parametro(&Jubleu);
    return 0;
}
12)
#include <iostream>
using namespace std;

typedef struct{
    string nome;
    int idade;
}Pessoa;

typedef struct{
    Pessoa pesoa;
    int numero;
}Registro;

void mudaidade(int (*p)){
    (*p) = (*p) + 1;
}

int main(){
    Registro Robson;
    Robson.pesoa.nome =" Edson";
    Robson.pesoa.idade = 71;
    Robson.numero = 1;
    mudaidade(&Robson.pesoa.idade);
    cout << Robson.pesoa.idade;
    return 0;
}

13)
#include <iostream>
#define N 5
using namespace std;

typedef  struct{
    string nome;
    int idade;
}Pessoa;

int main(){
    Pessoa V[N];

    for(int i = 0; i < N ; i++ ){
        cout <<  "Nome: ";
        cin >> V[i].nome;
        cout << "\n";
        cout << "Idade: ";
        cin >> V[i].idade;
        cout << "\n";
    }

    for(int  i = 0; i < N  ; i++ ){
        cout <<V[i].nome << " " << V[i].idade << "\n";
    }
    return 0;
}

14)
#include <iostream>
#define N 5
using namespace std;

typedef  struct {
	string nome;
	int idade;
	int matricola;
} Pessoa;

int procura( Pessoa V[] ,int Procura) {
	int aux = 0, i = 0;
	while(i < N) {
		i++;
		if((V[i].matricola) == Procura) {
			aux = i;
		}
		else {
			aux = -1;
		}
	}
	return aux;
}

int main() {
	Pessoa V[N];
	int matricolabus = 0;

	for(int i = 0; i < N ; i++ ) {
		cout <<  "Nome: ";
		cin >> V[i].nome;
		cout << "\n";
		cout << "Idade: ";
		cin >> V[i].idade;
		cout << "\n";
        cin >> V[i].matricola;
        cout << "\n";
	}
    cout << "Matricola que deseja buscar: ";
    cin >> matricolabus;
    cout << "Pessoa: " << procura(&V[0],matricolabus);
	return 0;
}
//15

/*typedef struct
{
	string nome;
} pessoa;

void Ultimo(pessoa *pessoas2, int j)
{
    cout << pessoas2[j-1].nome << endl;
}
int main()
{
    int i;
    cin >> i;
	pessoa pessoas[i];
	
	for(int j=0; j < i; j++)
	{
        cin>>pessoas[j].nome;

	}
	Ultimo(&pessoas[0],i);

}*/

//16 
/*int main()
{
    int x,*p;
    cin >> x;
    int vet[x];
    for(int j=0; j < x; j++)
	{
        cin>> vet[j];

	}
    *p = vet[0];
    *p = *p + 2;
    cout << *p;
}*/

//17
/*typedef struct
{
	string nome;
} pessoa; 

int main()
{
    int x;
    cin >> x;
    pessoa vet[x],*p;
    for(int j=0; j < x; j++)
	{
        cin>>vet[j].nome;

	}
    p = vet;
    p = p + 1;
    cout << p->nome << endl;
}*/

//18
/*void mostrarContador() {
    static int contador = 0; 
    contador++;              
    cout << contador << endl;
}

int main() {
    mostrarContador();
    mostrarContador();
    mostrarContador();
    return 0;
}*/
//19
/*int contadorGlobal = 0;


extern int contadorGlobal; 

int main() {
   
    contadorGlobal++;
    cout  << contadorGlobal << endl;

    contadorGlobal++;
    cout  << contadorGlobal << endl;

    contadorGlobal++;
    cout  << contadorGlobal << endl;

    return 0;
}*/

//20
/*typedef struct {
    string nome;
    int idade;
} Pessoa;

void AcharVelho(Pessoa *pessos,string *NomeDoIdoso)
{
    int velho = 0;
    for(int i=0;i<5;i++)
    {
        if((pessos[i].idade )> velho)
        {
            velho = pessos[i].idade;
            *NomeDoIdoso = pessos[i].nome;
        }
    }
}

int main()
{
    string nomevelho;
    Pessoa pessoas[5];
    for(int i=0;i<5;i++)
    {
        cin >> pessoas[i].nome;
        cin >> pessoas[i].idade;
    }
    AcharVelho(&pessoas[0],&nomevelho);
    cout << "o mais velho é " << nomevelho << endl;
}
