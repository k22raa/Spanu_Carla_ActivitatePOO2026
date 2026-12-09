//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <fstream>
//#include <string>
//using namespace std;
////
////class Prajitura
////{
////private:
////char *denumire;
////float pret;
//
////int cantitate;
////bool dePost;
////int nrIngrediente;
////string *ingrediente;
////const int id;
////static int contor;
////
////public:
////friend class Student;
////
////Prajitura() :id(contor++)
////{
////	this->denumire=new char[strlen("Tiramisu")+1];
////	strcpy(this->denumire, "Tiramisu");
////	this->pret=20;
////	this->cantitate=2;
////	this->dePost=1;
////	this->nrIngrediente=2;
////	this->ingrediente=new string[this->nrIngrediente];
////	this->ingrediente[0]="zahar";
////	this->ingrediente[1]="mascarpone";
////}
////Prajitura(char* denumire, float pret):id(contor++)
////{
//// this->denumire=new char[strlen(denumire)+1];
//// strcpy(this->denumire,denumire);
//// this->pret = pret;
//// this->cantitate = 2;
//// this->dePost = 1;
//// this->nrIngrediente = 2;
//// this->ingrediente = new string[this->nrIngrediente];
//// this->ingrediente[0] = "zahar";
//// this->ingrediente[1] = "mascarpone";
////}
////Prajitura(const Prajitura& p):id(contor++)
////{
////	this->denumire = new char[strlen(p.denumire) + 1];
////	strcpy(this->denumire, p.denumire);
////	this->pret = p.pret;
////	this->cantitate = p.cantitate;
////	this->dePost = p.dePost;
////	this->nrIngrediente = p.nrIngrediente;
////	this->ingrediente = new string[this->nrIngrediente];
////	for (int i = 0;i < this->nrIngrediente;i++)
////	{
////		this->ingrediente[i]=p.ingrediente[i];
////	}
////}
////Prajitura(const char* denumire, float pret, int cantitate, bool dePost, int nrIngrediente, const string* ingrediente) :id(contor++)
////{
////	this->denumire = new char[strlen(denumire) + 1];
////	strcpy(this->denumire, denumire);
////	this->pret = pret;
////	this->cantitate = cantitate;
////	this->dePost = dePost;
////	this->nrIngrediente = nrIngrediente;
////	this->ingrediente = new string[this->nrIngrediente];
////	for (int i = 0;i < this->nrIngrediente;i++)
////	{
////		this->ingrediente[i] = ingrediente[i];
////	}
////}
////~Prajitura()
////{
////	delete[] this->denumire;
////	delete[] this->ingrediente;
////}
////Prajitura& operator=(const Prajitura& p)
////{
////	if (this != &p)
////	{
////		if(this->denumire!=nullptr)delete[] this->denumire;
////		this->denumire = new char[strlen(p.denumire) + 1];
////		strcpy(this->denumire, p.denumire);
////		this->pret = p.pret;
////		this->cantitate = p.cantitate;
////		this->dePost = p.dePost;
////		this->nrIngrediente = p.nrIngrediente;
////		if(this->ingrediente!=nullptr)delete[] this->ingrediente;
////		this->ingrediente = new string[this->nrIngrediente];
////		for (int i = 0;i < this->nrIngrediente;i++)
////		{
////			this->ingrediente[i] = p.ingrediente[i];
////		}
////
////	}
////	return *this;
////}
////int getCantitate(){return this->cantitate;}
////int getNrIngrediente() {
////			return this->nrIngrediente;
////		}
////		float getPret() {
////			return this->pret;
////		}
////		static int getContor() {
////			return contor;
////		}
////Prajitura operator+(const Prajitura& p)
////{
////	Prajitura rez= *this;
////	rez.pret=this->pret+p.pret;
////	rez.cantitate=this->cantitate+p.cantitate;
////	return rez;
////}
////string& operator[](int index)
////{
////	if(index>0 && index<this->nrIngrediente)
////	return this->ingrediente[index];
////}
////explicit operator float()
////{
////	return this->pret;
////}
////explicit operator int()
////{
////	return this->cantitate;
////}
////float operator()()
////{
////	//return this->costMediuperGram();
////}
////float operator()(float tva)
////{
////	this->pret=this->pret+ this->pret*tva;
////	return this->pret;
////}
////bool operator==(Prajitura p)
////{
////if(strcmp(this->denumire,p.denumire)!=0)return false;
////if (this->cantitate != p.cantitate)
////			return false;
////		if (this->dePost != p.dePost)
////			return false;
////		if (this->nrIngrediente != p.nrIngrediente)
////			return false;
////		return true;
////
////}
////Prajitura &operator-=(const Prajitura& p)
////{
////	if (this->pret > p.pret) {
////		this->pret-=p.pret;
////	}
////	else this->pret=0;
////	return *this;
////}
////Prajitura operator+=(string ingredient)
////{
////	string* aux= new string[this->nrIngrediente+1];
////	for (int i = 0;i < this->nrIngrediente;i++)
////	{
////		aux[i]=this->ingrediente[i];
////	}
////	aux[this->nrIngrediente]=ingredient;
////	delete []this->ingrediente;
////	this->ingrediente=aux;
////	this->nrIngrediente++;
////	return *this;
////}
////friend ostream& operator<<(ostream& os, const Prajitura& p)
////{
////	os
////					<< p.id << ' '
////					<< "Denumire:"
////					<< p.denumire << ' '
////					<< p.pret << ' '
////					<< p.cantitate
////					<< "DE POST: " << (p.dePost ? "DA" : "NU") << ' '
////					<< p.nrIngrediente << '\n';
////				
////				for (int i = 0; i < p.nrIngrediente; i++)
////					os << p.ingrediente[i] << ' ';
////		
////				os << '\n';
////		
////				return os;
////}
////friend istream& operator>>(istream& is, Prajitura& p)
////{
////	cout<<"introdu denumirea:";
////	char buffer[100];
////	is>>buffer;
////	if(p.denumire!= nullptr){delete[] p.denumire; }
////	p.denumire=new char[strlen(buffer)+1];
////	strcpy(p.denumire,buffer);
////	cout << "pret, cantitate, de post: ";
////			is >> p.pret >> p.cantitate >> p.dePost;
////			cout << "nr ingrediente: ";
////			is >> p.nrIngrediente;
////	
////			if (p.ingrediente != NULL)
////				delete[] p.ingrediente;
////	
////			p.ingrediente = new string[p.nrIngrediente];
////			cout << "lista ingredientelor: ";
////			for (int i = 0; i < p.nrIngrediente; i++) {
////				is >> p.ingrediente[i];
////			}
////			return is;
////
////}
//////scrierea in fisier:
////friend ofstream& operator<<(ofstream& os, const Prajitura& p)
////{
////	os<<p.id<<endl
////	<<p.denumire<<endl
////	<<p.pret<<endl
////	<<p.cantitate<<endl
////	<<p.dePost<<endl
////	<<p.nrIngrediente<<'\n';
////	for (int i = 0;i < p.nrIngrediente;i++)
////	{
////		os<<p.ingrediente[i]<<endl;
////	}
////	os<<'\n';
////	return os;
////}
//////citire in fisier operator>>
////friend ifstream& operator>>(ifstream& is, Prajitura& p)
////{
////	char buffer[20];
////	is>>buffer;
////	if(p.denumire!= nullptr){delete[] p.denumire ; }
////	p.denumire=new char[strlen(buffer)+1];
////	strcpy(p.denumire,buffer);
////	is>>p.pret;
////	is>>p.cantitate;
////	is>>p.dePost;
////	is>>p.nrIngrediente;
////	if(p.ingrediente!=nullptr)delete[] p.ingrediente;
////	p.ingrediente=new string[p.nrIngrediente];
////	for (int i = 0;i < p.nrIngrediente;i++)
////	{
////		char a[20];
////		is>>a;
////		p.ingrediente[i]=a;
////
////	}
////	return is;
////}
////void afisare()
////{
////	cout << "Denumire: " << this->denumire << endl;
////			cout << "Pret: " << this->pret << endl;
////			cout << "Cantitate: " << this->cantitate<< endl;
////			cout << "De Post: " << (this->dePost ? "DA" : "NU") << endl;
////			cout << "Nr ingrediente: " << this->nrIngrediente << endl;
////			cout << "Ingredientele sunt: ";
////			for (int i = 0;i < this->nrIngrediente;i++)
////			{
////				cout << this->ingrediente[i] << "; ";
////			}
////			cout << endl;
////}
////float costMediuPerGram()
////{
////	if(this->cantitate==0)return 0;
////	else
////	{
////		return this->pret/this->cantitate;
////
////	}
////}
////void modificareDenumire(const char* denumire)
////{
////	delete[] this->denumire;
////	this->denumire=new char[strlen(denumire)+1];
////	strcpy(this->denumire,denumire);
////}
//////scrierea in fisierul binar: serializare
////void scriereInFisierBinar(fstream& f)
////{
////	int a=strlen(this->denumire);
////	f.write( (char*)&a ,sizeof(a));
////	for (int i = 0;i < a;i++)
////	{
////		f.write((char*)&this->denumire[i],sizeof(char));
////	}
////	f.write((char*)&this->pret, sizeof(this->pret));
////	f.write((char*)&this->cantitate, sizeof(this->cantitate));
////	f.write((char*)&this->dePost, sizeof(this->dePost));
////	f.write((char*)&this->nrIngrediente, sizeof(this->nrIngrediente));
////	for (int i = 0;i<this->nrIngrediente;i++)
////	{
////		const char* aux=this->ingrediente[i].c_str();
////		int b=strlen(aux);
////		f.write((char*)&b,sizeof(b));
////		for (int j = 0;j < b;j++)
////		{
////			f.write((char*)&aux[j],sizeof(char));
////		}
////	}
////}
//////citirea dintr un fisier binar:
////void citireDinFisierBinar(fstream& f)
////{
////	int a=0;//dimensiunea 
////	f.read((char*)&a, sizeof(a));
////	if(this->denumire!=nullptr){delete[] this->denumire;}
////	this->denumire=new char[a+1];
////	for(int i=0;i<a;i++)
////	{
////		f.read((char*)&this->denumire[i],sizeof(char));
////	}
////	this->denumire[a]='\0';
////	f.read((char*)&this->pret, sizeof(this->pret));
////	f.read((char*)&this->cantitate, sizeof(this->cantitate));
////	f.read((char*)&this->dePost, sizeof(this->dePost));
////	f.read((char*)&this->nrIngrediente, sizeof(this->nrIngrediente));
////	if(this->ingrediente!=nullptr){delete[] this->ingrediente;}
////	this->ingrediente=new string[this->nrIngrediente];
////	for (int i = 0;i < this->nrIngrediente;i++)
////	{
////		 int b=0;
////		 f.read((char*)&b, sizeof(b));
////		 char* aux=new char[b+1];
////		 for(int j=0;j<b;j++)
////		 {
////			f.read((char*)&aux[j], sizeof(char));
////		 }
////		 aux[b]='\0';
////		 this->ingrediente[i]=aux;
////	}	
////}
////
////};
////int Prajitura::contor=100;
////float calculeazaPretPErIngredient(Prajitura p)
////{
////	if (p.getNrIngrediente() != 0)
////				return p.getPret() / p.getNrIngrediente();
////			return 0;
////}
////class Student
////{
////private:
////string nume;
////Prajitura prajitura;
////public:
////Student()
////{
////this->nume="andrei";
////}
////Student(string nume, Prajitura p)
////{
////	this->nume=nume;
////	this->prajitura=p;
////}
////string getNume()
////{
////	return this->nume;
////}
////Prajitura getPrajitura()
////{
////	return this->prajitura;
////}
////void setNume(string nume)
////{
////	this->nume=nume;
////}
////void setPrajitura(Prajitura p)
////{	this->prajitura=p;
////}
////float calculeazaNrTotalDeCalorii(float caloriiPerGram)
////{
////	float nrTotal=caloriiPerGram*this->prajitura.getCantitate();
////	return nrTotal;
////}
////void afiseazaMasa()
////{
////	cout<<this->nume<<" mananca prajitura "<<this->prajitura.denumire<<endl;
////}
////friend ostream& operator<<(ostream& os, const Student& stud) {
////			os << stud.nume << '\n';
////	
////			os << stud.prajitura << '\n';
////	
////			return os;
////		}
////};
////class PrajituraFaraZahar : public Prajitura
////{
////	private:
////	bool rawVegan;
////	float kcal;
////	public:
////		PrajituraFaraZahar():Prajitura()
////				{
////				}
////		PrajituraFaraZahar(float kiloCalorii, bool rawVegan) :Prajitura()
////				{
////					this->rawVegan = rawVegan;
////					this->kcal = kiloCalorii;
////				}
////		PrajituraFaraZahar(float kiloCalorii, bool rawVegan, const char* denumire, float pret, int cantitate, bool dePost, int nrIngrediente, const string* ingrediente) :Prajitura(denumire, pret, cantitate, dePost, nrIngrediente, ingrediente)
////				{
////					this->rawVegan = rawVegan;
////					this->kcal = kiloCalorii;
////				}
////				PrajituraFaraZahar(const PrajituraFaraZahar& pfz): Prajitura(pfz)
////				{
////					this->rawVegan = pfz.rawVegan;
////					this->kcal = pfz.kcal;
////				}
////				PrajituraFaraZahar operator=(const PrajituraFaraZahar& pfz)
////				{
////					if (this != &pfz)
////					{
////						(Prajitura)*this = (Prajitura)pfz;
////						this->rawVegan = pfz.rawVegan;
////						this->kcal = pfz.kcal;
////					}
////					return *this;
////				}
////				PrajituraFaraZahar operator=(const Prajitura& p)
////				{
////					(Prajitura)*this = (Prajitura)p;
////					this->rawVegan = 0;
////					this->kcal = 0;
////					return *this;
////				}
////			
////				friend ostream& operator<<(ostream& os, const PrajituraFaraZahar& pfz) {
////					os << (Prajitura)pfz;
////			
////					os
////						<< "Raw Vegan: " << (pfz.rawVegan ? "DA " : "NU ")
////						<< pfz.kcal;
////			
////					os << '\n';
////			
////					return os;
////				}
////			
////				friend istream& operator>>(istream& is, PrajituraFaraZahar& pfz) {
////			//gresit
////					operator>>(is, (Prajitura&)pfz);
////							
////					is >> pfz.rawVegan >> pfz.kcal;
////			
////					return is;
////				}
////			
////				~PrajituraFaraZahar()
////				{}
////};
////void main() {
////		Prajitura p;	
////		//Prajitura p1("savarina", 10, 200, 1, 2, new string[2]{"zahar", "frisca"});
////		////fstream file("fisier.txt", ios::binary | ios::out);
////		////p1.scriereInFisierBinar(file);
////		//scriePrajituraInFisierBinar("fisier.txt", p1);
////		////file.close();
////		
////	
////		fstream file("fisier.txt", ios::binary | ios::in);
////		p.citireDinFisierBinar(file);
////		cout << p;
//
////exercitii:
///*Creează o ierarhie de clase în C++ pentru gestionarea dispozitivelor electronice și a unui magazin 
/// serviciu care le administrează, respectând următoarele cerințe :
//Clasa abstractă Dispozitiv(cu funcții virtuale pure și destructor virtual) :
//Atribute: char* marca(alocat dinamic), float pret, const int idDispozitiv, static int nrDispozitive.
//Constructori(implicit, cu parametri, de copiere), operator=, getter / setter și destructor virtual (virtual ~Dispozitiv()).
//Două funcții virtuale pure : virtual string tipDispozitiv() const = 0; și virtual float calculeazaPretFinal() const = 0;.*/
//class Dispozitiv
//{
//	protected:
//	char* marca;
//	float pret;
//	const int idDispozitiv;
//	static int nrDispozitive;
//
//	public:
//	Dispozitiv():idDispozitiv(nrDispozitive++)
//	{ this->marca= new char[strlen("apple")+1];
//	  strcpy(this->marca,"apple");
//	  this->pret=2000;
//	}
//	Dispozitiv(const char* marca, float pret,int id) :idDispozitiv(id)
//	{
//		this->marca = new char[strlen(marca) + 1];
//		strcpy(this->marca, marca);
//		this->pret = pret;
//		nrDispozitive++;
//	}
//	Dispozitiv(const Dispozitiv &d) :idDispozitiv(d.nrDispozitive++)
//	{
//		this->marca = new char[strlen(d.marca) + 1];
//		strcpy(this->marca, d.marca);
//		this->pret = d.pret;
//	}
//	Dispozitiv& operator=(const Dispozitiv& d)
//	{
//		if (this != &d)
//		{	if(this->marca != nullptr){delete[] this->marca;}
//			this->marca = new char[strlen(d.marca) + 1];
//			strcpy(this->marca, d.marca);
//			this->pret = d.pret;
//		}
//		return *this;
//	}
//	const char* getMarca(){return this->marca;}
//	float getPret(){return this->pret;}
//	int getId() const { return this->idDispozitiv; }
//	static int getNrDispozitive() { return nrDispozitive; }
//	void setMarca(const char* marca) {delete[] this->marca;
//	this->marca=new char[strlen(marca)+1];
//	strcpy(this->marca,marca); }
//	void setPret(float pret)
//	{this->pret=pret;}
//	virtual ~Dispozitiv()
//	{
//		delete[] this->marca;
//	}
//	virtual string tipDispozitiv() const=0;
//	virtual float calculeazaPretFinal() const=0;
//};
//int Dispozitiv::nrDispozitive=0;
///*Clasa derivată Telefon (relație is-a față de Dispozitiv):Atribute suplimentare: int memorieRAM, int nrMasuratori, int* istoricBaterie.
//Constructori (apelând constructorul bazei), constructor de copiere, operator=, destructor.
//Redefinește funcțiile virtuale pure (tipDispozitiv() -> "Telefon", calculeazaPretFinal() -> aplică un adaos/reducere specifică).
//Supraîncarcă: operatorul [] (returnează prin referință int& o măsurătoare din istoricBaterie, aruncând excepție dacă indexul este invalid),
//operatorul + (adună RAM) și operatorii de flux << / >>*/
//class Telefon: public Dispozitiv
//{
//private:
//int memorieRAM;
//int nrMasuratori;
//int* istoricBaterie;
//public:
//Telefon() : Dispozitiv()
//{ this->memorieRAM=8;
//this->nrMasuratori=2;
//this->istoricBaterie=new int[2];
//this->istoricBaterie[0]=100;
//this->istoricBaterie[1]=80;
//}
//Telefon(int memorieRAM, int nrMasuratori, const int* istoricBaterie, const char* marca, float pret, int id) : Dispozitiv(marca, pret, id)
//{
//	this->memorieRAM=memorieRAM;
//	this->nrMasuratori=nrMasuratori;
//	this->istoricBaterie=new int[this->nrMasuratori];
//	for (int i = 0;i < this->nrMasuratori;i++)
//	{
//		this->istoricBaterie[i]=istoricBaterie[i];
//	}
//}
//Telefon(const Telefon& t) : Dispozitiv(t)
//{
//	this->memorieRAM = t.memorieRAM;
//	this->nrMasuratori = t.nrMasuratori;
//	this->istoricBaterie = new int[this->nrMasuratori];
//	for (int i = 0;i < this->nrMasuratori;i++)
//	{
//		this->istoricBaterie[i] = t.istoricBaterie[i];
//	}
//}
//Telefon& operator=(const Telefon& t) 
//{
//	if (this != &t)
//	{
//		this->memorieRAM = t.memorieRAM;
//		this->nrMasuratori = t.nrMasuratori;
//		this->istoricBaterie = new int[this->nrMasuratori];
//		for (int i = 0;i < this->nrMasuratori;i++)
//		{
//			this->istoricBaterie[i] = t.istoricBaterie[i];
//		}
//
//	}
//	return *this;
//
//}
//~Telefon()
//{
//	delete[] this->istoricBaterie;
//}
//int getRAM() const { return this->memorieRAM; }
//int getNrMasuratori() const { return this->nrMasuratori; }
//string tipDispozitiv() const
//{
//	return "Telefon";
//}
//float calculeazaPretFinal() const
//{
//	//ad 19% tva
//	return this->pret*1.19;
//}
////op+ crestere memorie ram
//Telefon operator+(int ram)
//{
//	Telefon rez=*this;
//	rez.memorieRAM+=ram;
//	return rez;
//}
////op [] 
//int& operator[](int index)
//{
//	if(index>0 && index < this->nrMasuratori)return this->istoricBaterie[index];
//}
////scriere si citire in fis binar
//void scrieBinar(fstream &f)
//{
//	int l=strlen(this->marca);
//	f.write((char*)&l,sizeof(int));
//	for (int i = 0;i < l;i++)
//	{
//		f.write((char*)&this->marca[i], sizeof(char));
//	}
//	f.write((char*)&this->pret, sizeof(float));
//	f.write((char*)&this->memorieRAM, sizeof(int));
//	f.write((char*)&this->nrMasuratori, sizeof(int));
//	for (int i = 0;i < this->nrMasuratori;i++)
//	{
//		f.write((char*)&this->istoricBaterie[i],sizeof(int));
//	}
// 
//}
//void citesteBinar(fstream& f)
//{
//	int l=0;
//	f.read((char*)&l, sizeof(int));
//	if(this->marca!=nullptr)delete[] this->marca;
//	this->marca=new char[l+1];
//	for (int i = 0;i < l;i++)
//	{
//		f.read((char*)&this->marca[i],sizeof(char));
//
//	}
//
//}
//
//
//};