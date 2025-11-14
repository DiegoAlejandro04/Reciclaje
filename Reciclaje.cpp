# include <iostream>

using namespace std;


struct elemento{
	
	string name;
	string tipo;
	string reciclado;
	int peso;
	elemento* otro;
	
	
};

struct material{
	
	string nombre;
	material* sig;
	elemento* otro;

};


void insertXcreate (material* &cab){
string nombre;
for(int i=1;i<=3;i++){
	if(i==1){nombre="VIDRIO";}
	if(i==2){nombre="PAPEL & CARTON";}
	if(i==3){nombre="PLASTICO";}
	
	material* nuevo=new material;
	nuevo->nombre=nombre;
	nuevo->otro=NULL;
	if(cab==NULL){
	nuevo->sig=NULL;
	}
	else
	{
	nuevo->sig=cab;
	}
	cab=nuevo;
}
};

void addsecond (elemento* &cab,elemento aux){
	
	elemento* nuevo=new elemento;
	nuevo->name=aux.name;
	nuevo->tipo=aux.tipo;
	nuevo->reciclado=aux.reciclado;
	nuevo->peso=aux.peso;
	if(cab==NULL){
	nuevo->otro=NULL;
	}
	else
	{
	nuevo->otro=cab;
	}
	
cab=nuevo;
	
};

void deletesecond (elemento* &cab,elemento* aux){

	elemento* sup=cab;
	
	if(sup->otro!=aux){
	sup=sup->otro;
	}
	
	if(aux->otro!=NULL){
	sup->otro=aux->otro;
	}
	else
	{
	sup->otro=NULL;
	}
	delete aux;
	
};

void mainmenu(){
	cout<<"////MENU PRINCIPAL\\\\"<<endl;
	cout<<endl;
	cout<<"seleccione una opcion: "<<endl;
	cout<<endl;
	cout<<"1) AGREGAR ELEMENTO A LISTA\n2) ELIMINER ELEMENTO DE LISTA\n3) MOSTRAR ELEMENTOS EN LISTA\n4) REALIZAR CALCULOS\n\nSELECCIONE = ";
}



void materialesP(string& a){
cout<<endl;
cout<<"1) PET/PETE (TERFTALATO DE POLIETILENO) "<<endl;
cout<<"2) HDPE/PEAD (POLIETIRENO DE ALTA DENSIDAD) "<<endl;
cout<<"3) PVC (VINILICOS) "<<endl;
cout<<"4) LDPE (POLIETIRENO DE BAJA DENSIDAD) "<<endl;
cout<<"5) PP (POLIPOPRILENO) "<<endl;
cout<<"6) PS (POLIESTIRENO) "<<endl;
cout<<"7) OTRO (RESTOS DE RESINAS PLASTICAS) "<<endl;
cout<<endl;
cin>>a;

if (a=="1"){
	a="PET/PETE";
}
if (a=="2"){
	a="HDPE/PEAD";
}
if (a=="3"){
	a="PVC";
}
if (a=="4"){
	a="LDPE";
}
if (a=="5"){
	a="PP";
}
if (a=="6"){
	a="PS";
}
if (a=="7"){
	a="RSD";
}
cout<<endl;
cout<<"el material del objeto es: "<<a<<endl;
}

void metodosP(string& b,string a){
cout<<endl;
if ((a=="PET/PETE")||(a=="HDPE/PEAD")||(a=="PVC")||(a=="PS")||(a=="RSD")){
cout<<"1) MECANICO (FISICO) "<<endl;
cout<<"2) PIROLISIS (QUIMICO) "<<endl;
cout<<"3) HIDROGENACION (QUIMICO) "<<endl;
cout<<"4) GASIFICACION (QUIMICO) "<<endl;
cout<<"5) CRAQUEO (QUIMICO) "<<endl;
cout<<endl;
cin>>b;

if (b=="1"){
	b="MECANICO";
}
if (b=="2"){
	b="PIROLISIS";
}
if (b=="3"){
	b="HIDROGENACION";
}
if (b=="4"){
	b="GASIFICACION";
}
if (b=="5"){
	b="CRAQUEO";
}

cout<<endl;
cout<<"el metodo de reutilizacion seleccionado es: "<<b<<endl;
}
else if ((a=="LDPE")||(a=="PP")){

cout<<"es impible de reciclar este tipo de material"<<endl;
b="N/A";
}

}

void materialesC(string& a){
cout<<endl;
cout<<"1) PAPEL (HOJAS DE PAPEL CORRIENTES) "<<endl;
cout<<"2) CARTON (LAMINAS DE CARTON CORRIENTES) "<<endl;
cout<<endl;
cin>>a;

if (a=="1"){
	a="PAPEL";
}
if (a=="2"){
	a="CARTON";
}

cout<<endl;
cout<<"el material del objeto es: "<<a<<endl;
}

void materialesV(string& a){
cout<<endl;
cout<<"1) SODO-CALCICO (VIDRIO SODO-CALCICO) "<<endl;
cout<<"2) METACRILATO (VIDRIO DE METACRILATO) "<<endl;
cout<<"3) LAMINADO (VIDRIO LAMINADO) "<<endl;
cout<<"4) TEMPLADO (VIDRIO TEMPLADO) "<<endl;
cout<<"5) BOROSILICATO (VIDRIO BOROSILICATO) "<<endl;
cout<<endl;
cin>>a;

if (a=="1"){
	a="SODO-CALCICO";
}
if (a=="2"){
	a="METACRILATO";
}
if (a=="3"){
	a="LAMINADO";
}
if (a=="4"){
	a="TEMPLADO";
}
if (a=="5"){
	a="BOROSILICATO";
}
cout<<endl;
cout<<"el material del objeto es: "<<a<<endl;
}

elemento plastico (){
string a,b,c;
int peso;
elemento aux;

cout<<"ingrese el nombre del elemento ingresado"<<endl;
cin>>c;
cout<<endl;
cout<<"seleccione el material de fabricacion del elemento"<<endl;
materialesP(a);
cout<<endl;
cout<<"selecione el metodo de reciclado del elemento"<<endl;
metodosP(b,a);
cout<<endl;
cout<<"ingrese el peso del elemento (gr)"<<endl;
cin>>peso;

aux.name=c;
aux.tipo=a;
aux.reciclado=b;
aux.peso=peso;

system("cls");
return aux;
};

elemento papel (){
string a,b,c;
int peso;
elemento aux;

cout<<"ingrese el nombre del elemento ingresado"<<endl;
cin>>c;
cout<<endl;
cout<<"seleccione el material de fabricacion del elemento"<<endl;
materialesC(a);//material
cout<<endl;
cout<<"el unico metodo de reciclaje disponible para el PAPEL/CARTON es (CONVERSION EN PULPA DE CELULOSA)"<<endl;
b="CONVERSION";//metodo de reciclado
cout<<endl;
cout<<"ingrese el peso del elemento (gr)"<<endl;
cin>>peso;

aux.name=c;
aux.tipo=a;
aux.reciclado=b;
aux.peso=peso;

system("cls");
return aux;
};

elemento vidrio(){
string a,b,c;
int peso;
elemento aux;

cout<<"ingrese el nombre del elemento ingresado"<<endl;
cin>>c;
cout<<endl;
cout<<"seleccione el material de fabricacion del elemento"<<endl;
materialesV(a);
cout<<endl;
cout<<"el unico metodo de reciclaje disponible para el VIDRIO es (TRITURACION DEL VIDRIO)"<<endl;
b="TRITURADO";//metodo de reciclado
cout<<endl;
cout<<"ingrese el peso del elemento (gr)"<<endl;
cin>>peso;

aux.name=c;
aux.tipo=a;
aux.reciclado=b;
aux.peso=peso;

system("cls");
return aux;
};


//agregar elemento
void menuselect1 (material* cab){
int a;
elemento aux;
cout<<"de que material es el elemento que desea ingresar?\n\n1) plastico\n2) papel & carton\n3) vidrio\n\ningrese=  ";
cin>>a;
system("cls");

switch (a){
	case 1:{
		aux=plastico();
		addsecond(cab->otro,aux);
	}break;
	
	case 2:{
		aux=papel();
		addsecond(cab->sig->otro,aux);
	}break;
	
	case 3:{
		aux=vidrio();
		addsecond(cab->sig->sig->otro,aux);
	}break;
	
	default: cout<<"opcion no valida\nvuelve a intentar"<<endl;
	break; 		
};


	
};

//busca y retorna nodo
elemento* buscar(elemento* cab){
elemento* aux;
elemento* aux2=cab;
int contador=1,select;

while(aux2!=NULL){
	cout<<contador<<". "<<aux2->name<<" = "<<aux2->tipo<<" = "<<aux2->reciclado<<" = "<<aux2->peso<<endl;
	contador++;
	aux2=aux2->otro;
}

cout<<endl;
cout<<"que elemento desea eliminar (ingrese posicion)"<<endl;
cin>>select;
aux2=cab;

for (int i=1;i<select;i++){
	aux2=aux2->otro;
}
aux=aux2;
cout<<"el elemento:    "<<aux->name<<" = "<<aux->tipo<<" = "<<aux->reciclado<<" = "<<aux->peso<<"    sera eliminado"<<endl;
cout<<endl;
cout<<endl;
return aux;	
}

void buscar2(elemento* cab){
elemento* aux;
elemento* aux2=cab;
float contador=1,select,volumen;
float densi;

while(aux2!=NULL){
	cout<<contador<<". "<<aux2->name<<" = "<<aux2->tipo<<" = "<<aux2->reciclado<<" = "<<aux2->peso<<endl;
	contador++;
	aux2=aux2->otro;
}

cout<<endl;
cout<<"que elemento desea seleccionar (ingrese posicion)"<<endl;
cin>>select;
aux2=cab;

for (int i=1;i<select;i++){
	aux2=aux2->otro;
}
aux=aux2;

cout<<"ingese el volumen de dicho elemento (cm3)"<<endl;
cin>>volumen;
select=aux->peso;
densi=select/volumen;
cout<<"la densidad de: "<<aux->name<<" = "<<aux->tipo<<aux2->peso<<"(gr)\nes:  "<<densi<<" gramos por centimetro 3"<<endl;
cout<<endl;
}


//eliminar elemento
void menuselect2 (material* cab){
int a;
elemento* aux;
cout<<"de que material es el elemento que desea eliminar?\n\n1) plastico\n2) papel & carton\n3) vidrio\n\ningrese=  ";
cin>>a;
system("cls");

switch (a){
	case 1:{
		aux=buscar(cab->otro);
		deletesecond(cab->otro,aux);
	}break;
	
	case 2:{
		aux=buscar(cab->sig->otro);
		deletesecond(cab->sig->otro,aux);
	}break;
	
	case 3:{
		aux=buscar(cab->sig->sig->otro);
		deletesecond(cab->sig->sig->otro,aux);
	}break;
	
	default: cout<<"opcion no valida\nvuelve a intentar"<<endl;
	break; 		
};


	
};


void imprimirSegundaria (elemento* cab){
	elemento* aux=cab;
	while(aux!=NULL){
		cout<<aux->name<<" = "<<aux->tipo<<" = "<<aux->reciclado<<" = "<<aux->peso<<endl;
		aux=aux->otro;
	}
	cout<<endl;
}

//mostrar con filtro de material
void menuselect3 (material* cab){
int a;
elemento* aux;
cout<<"desea alpicar algun filtro?\n\n1) solo mostrar plasticos\n2) solo mostrar papel & carton\n3) solo mostrar vidrio\n\ningrese=  ";
cin>>a;
system("cls");

switch (a){
	case 1:{
		cout<<"PLASTICOS\n________________________________\n\n";
		imprimirSegundaria (cab->otro);
	}break;
		
	case 2:{
		cout<<"Papel & Carton\n________________________________\n\n";
		imprimirSegundaria (cab->sig->otro);
	}break;
		
	case 3:{
		cout<<"VIDRIOS\n________________________________\n\n";
		imprimirSegundaria (cab->sig->sig->otro);
	}break;

	
	default: cout<<"opcion no valida\nvuelve a intentar"<<endl;
	break; 		
};

};

void pesos (material* cab){
	material* aux=cab;
	elemento* aux2;
	int contador=0,acumulador=0;
	
	while (aux!=NULL){
	aux2=aux->otro;
		while (aux2!=NULL){
			contador=contador+aux2->peso; 
			aux2=aux2->otro;
		}
	cout<<endl;
	cout<<"PESO DE "<<aux->nombre<<" = "<<contador<<endl;
	aux=aux->sig;
	acumulador=acumulador+contador;
	contador=0;
	}
	cout<<endl;
	cout<<"PESO TOTAL: ="<<acumulador<<endl;

}

void mayorpeso (material* cab,int peso){
	material* aux=cab;
	elemento* aux2;
	
	while (aux!=NULL){
	cout<<aux->nombre<<": "<<endl;
	aux2=aux->otro;
		while (aux2!=NULL){
			if((aux2->peso)>peso){
				cout<<aux2->name<<" = "<<aux2->tipo<<" = "<<aux2->reciclado<<" = "<<aux2->peso<<endl;
			}
			aux2=aux2->otro; 
		}
	cout<<endl;
	aux=aux->sig;
	
	}
	
}

void menuselect4 (material* cab){
int a,b,c;
elemento* aux;
cout<<"que calculos desea realizar?\n\n1) peso total de los elementos ingresados\n2) calcular densidad de elemento\n3) mostrar elementos mayores a un peso ingresado\n\ningrese=  ";
cin>>a;
system("cls");

switch (a){
	case 1:{
		pesos(cab);
	}break;
		
	case 2:{
		cout<<"de que material es el elemento que desea buscar?\n1) PLASTICO\n2) PAPEL & CARTON\n3) VIDRIO"<<endl;
		cin>>b;
		if (b==1) {
		buscar2(cab->otro);
		};
		if (b==2) {
		buscar2(cab->sig->otro);
		};
		if (b==3) {
		buscar2(cab->sig->sig->otro);
		};
	}break;
		
	case 3:{
		cout<<"ingrese un peso en (gr) para mostrar que elementos lo sobrepasan"<<endl;
		cin>>c;
		cout<<endl;
		cout<<"los elementos que pesan mas de "<<c<<" son:"<<endl;
		cout<<endl;
		mayorpeso(cab,c);
	}break;
	
	default: cout<<"opcion no valida\nvuelve a intentar"<<endl;
	break; 		
};

};

void imprimirPrincipal (material* cab){
	material* aux=cab;
	while(aux!=NULL){
		cout<<aux->nombre<<endl;
		aux=aux->sig;
	}
	cout<<endl;
}

void imprimirTodo (material* cab){
	material* aux=cab;
	elemento* aux2;
	
	while (aux!=NULL){
	cout<<aux->nombre<<": "<<endl;
	aux2=aux->otro;
		while (aux2!=NULL){
			cout<<aux2->name<<" = "<<aux2->tipo<<" = "<<aux2->reciclado<<" = "<<aux2->peso<<endl;
			aux2=aux2->otro; 
		}
	cout<<endl;
	aux=aux->sig;
	
	}
	
}


int main(){

int select,menu,siga=1;
	
material* cab=NULL;
insertXcreate (cab);

do{

mainmenu();	
cin>>select;
cout<<endl;
system("cls");
	
	switch (select){
	
	case 1:
		{
		menuselect1 (cab);
		}break;
		
	case 2:
		{
		menuselect2 (cab);	
		imprimirTodo (cab);
		}break;
		
	case 3:
		{
		imprimirTodo (cab);
		menuselect3 (cab);
		}break;
		
	case 4:
		{
		imprimirTodo (cab);
		menuselect4 (cab);
		}break;
		
	default:
	{
	cout<<"OPCION INVALIDA\n\n";
	}break;
	
	};
	
cout<<"DESEA CONTINUAL?\n1)SI\n#)NO\n\n= ";
cin>>siga;
system("cls");

}while(siga==1);

return 0;
}