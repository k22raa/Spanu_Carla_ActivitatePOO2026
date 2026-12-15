//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include <fstream>
//#include <string>
//#include <cstring>
//using namespace std;
/////*1. Creează o aplicație în C++ pentru gestionarea cărților, 
////respectând structura și tehnicile din exercițiile tale de la clasă:*/
////class Carte
////{
////	private:
////	char *titlu;
////	float pret;
////	int nrPagini;
////	bool esteDisponibila;
////	int nrAutori;
////	string *autori;
////	const int codISBN;
////	static int contorCarti;
////	public:
////	Carte(): codISBN(contorCarti++)
////	{
////		this->titlu=new char[strlen("titlu")];
////		strcpy(this->titlu, "titlu");
////		this->pret=20;
////		this->nrPagini=200;
////		this->esteDisponibila=true;
////		this->nrAutori=2;
////		this->autori[0]="vasile";
////		this->autori[1] = "ion";
////	}
////	Carte(const char* titlu, float pret, int nrPagini, bool esteDisponibila,int nrAutori,const string *autori) : codISBN(contorCarti++)
////	{
////		this->titlu = new char[strlen(titlu)];
////		strcpy(this->titlu, titlu);
////		this->pret = pret;
////		this->nrPagini = nrPagini;
////		this->esteDisponibila = esteDisponibila;
////		this->nrAutori = nrAutori;
////		this->autori=new string[nrAutori];
////		for (int i = 0;i < nrAutori;i++)
////		{
////			this->autori[i]=autori[i];
////		}
////	}
////	Carte(char* titlu,float pret) : codISBN(contorCarti++)
////	{
////		this->titlu = new char[strlen(titlu)];
////		strcpy(this->titlu, titlu);
////		this->pret = pret;
////		this->nrPagini = 200;
////		this->esteDisponibila = true;
////		this->nrAutori = 2;
////		this->autori[0] = "vasile";
////		this->autori[1] = "ion";
////	}
////	Carte(const Carte& c):codISBN(c.contorCarti++)
////	{
////		this->titlu = new char[strlen(c.titlu)];
////		strcpy(this->titlu, c.titlu);
////		this->pret = c.pret;
////		this->nrPagini = c.nrPagini;
////		this->esteDisponibila = c.esteDisponibila;
////		this->nrAutori = c.nrAutori;
////		this->autori = new string[c.nrAutori];
////		for (int i = 0;i < c.nrAutori;i++)
////		{
////			this->autori[i] = c.autori[i];
////		}
////	}
////	Carte& operator=(const Carte& c)
////	{
////		if (this != &c)
////		{	if(this->titlu!=nullptr)delete[] this->titlu;
////			this->titlu = new char[strlen(c.titlu)];
////			strcpy(this->titlu, c.titlu);
////			this->pret = c.pret;
////			this->nrPagini = c.nrPagini;
////			this->esteDisponibila = c.esteDisponibila;
////			this->nrAutori = c.nrAutori;
////			if(this->autori!=nullptr)delete[] this->autori;
////			this->autori = new string[c.nrAutori];
////			for (int i = 0;i < c.nrAutori;i++)
////			{
////				this->autori[i] = c.autori[i];
////			}
////
////		}
////		return *this;
////	}
////	~Carte()
////	{
////		delete[] this->titlu;
////		delete[] this->autori ;
////	}
////	friend ostream& operator<<(ostream& os, const Carte& c)
////	{
////		os<<"titlul: "
////		<<c.titlu<<endl
////		<<"pret: "<<c.pret<<endl
////		<<"nr pag: "<<c.nrPagini<<endl
////		<<"este disponibila: "<<(c.esteDisponibila ? "da": "nu")<<endl
////		<<"nr autori: "<<c.nrAutori<<endl;
////		os<<"autorii sunt: ";
////		for (int i = 0;i < c.nrAutori;i++)
////		{
////			os<<c.autori[i]<<", ";
////		}
////		os<<endl;
////		return os;
////	}
////	friend istream& operator>>(istream& is, Carte& c)
////	{
////		cout<<"introdu titlul: ";
////		if(c.titlu != NULL)delete[] c.titlu;
////		char buffer[50];
////		is>>buffer;
////		c.titlu=new char[strlen(buffer)+1];
////		strcpy(c.titlu,buffer);
////		cout<<"introdu pret: ";
////		is>>c.pret;
////		cout<<"introdu nr pag: ";is>>c.nrPagini;
////		cout << "introdu disponibila (1/0): ";is >> c.esteDisponibila;
////		cout << "introdu nr autori: ";is >> c.nrAutori;
////		cout<<"introdu numele autorilor";
////		if(c.autori!=NULL)delete[] c.autori;
////		c.autori=new string[c.nrAutori];
////		for (int i = 0;i < c.nrAutori;i++)
////		{
////			is>>c.autori[i];
////		}
////		return is;
////	}
////	friend ofstream& operator<<(ofstream& os, const Carte& c)
////	{
////		os
////						<< c.titlu << endl
////						<< c.pret << endl
////						<<c.nrPagini<<endl
////						<< c.esteDisponibila << endl
////						<< c.nrAutori << endl;
////					for (int i = 0; i <c.nrAutori; i++)
////						os << c.autori[i] << endl;
////			
////					os << '\n';
////					return os;
////	}
////	friend ifstream& operator>>(ifstream& is, Carte& c)
////	{
////		cout << "introdu titlul: ";
////		if (c.titlu != NULL)delete[] c.titlu;
////		char buffer[50];
////		is >> buffer;
////		c.titlu = new char[strlen(buffer) + 1];
////		strcpy(c.titlu, buffer);
////		cout << "introdu pret: ";
////		is >> c.pret;
////		cout << "introdu nr pag: ";is >> c.nrPagini;
////		cout << "introdu disponibila (1/0): ";is >> c.esteDisponibila;
////		cout << "introdu nr autori: ";is >> c.nrAutori;
////		cout << "introdu numele autorilor";
////		if (c.autori != NULL)delete[] c.autori;
////		c.autori = new string[c.nrAutori];
////		for (int i = 0;i < c.nrAutori;i++)
////		{
////			char a[20];
////			is>>a;
////			c.autori[i]=a;
////		}
////		return is;
////	}
////	void scriereBinar(fstream& f)
////	{
////		int l=strlen(this->titlu);
////		f.write((char*)&l,sizeof(l));
////		for (int i = 0;i < l;i++)
////		{
////			f.write((char*)&this->titlu[i],sizeof(char));
////		}
////		f.write((char*)&this->pret,sizeof(this->pret));
////		f.write((char*)&this->nrPagini, sizeof(this->nrPagini));
////		f.write((char*)&this->esteDisponibila, sizeof(this->esteDisponibila));
////		f.write((char*)&this->nrAutori, sizeof(this->nrAutori));
////		for (int i = 0;i < this->nrAutori;i++)
////		{
////			const char *aux=this->autori[i].c_str();
////			int b=strlen(aux);
////			f.write((char*)&b,sizeof(b));
////			for (int j = 0;j < b;j++)
////			{
////				f.write((char*)&aux[j], sizeof(char));
////
////			}
////
////		}
////	}
////	void citireBinar(fstream& f)
////	{
////		int a=0;
////		f.read((char*)&a,sizeof(a));
////		if(this->titlu!=NULL)delete[] this->titlu;
////		this->titlu=new char[a+1];
////		for (int i = 0;i < a;i++)
////		{
////			f.read((char*)&this->titlu[i], sizeof(char));
////		}
////		this->titlu[a]='\0';
////		f.read((char*)&this->pret,sizeof(this->pret));
////		f.read((char*)&this->nrPagini, sizeof(this->nrPagini));
////		f.read((char*)&this->esteDisponibila, sizeof(this->esteDisponibila));
////		f.read((char*)&this->nrAutori, sizeof(this->nrAutori));
////		if(this->autori!=NULL)delete[] this->autori;
////		this->autori=new string[this->nrAutori];
////		for (int i = 0;i < this->nrAutori;i++)
////		{
////			int b=0;
////			f.read((char*)&b, sizeof(b));
////			char *aux=new char[b+1];
////			for (int j = 0;j < b;j++)
////			{
////				f.read((char*)&aux[j], sizeof(char));
////
////			}
////			aux[b]='\0';
////			this->autori[i]=aux;
////		}
////
////
////
////
////	}
////};
////
////2.
//class Produs
//{
//private:
//	char* denumire;
//	float pret;
//	int stoc;
//	int nrEtichete;
//	string* etichete;
//	const int id;
//	static int contor;
//public:
//	Produs() :id(contor++)
//	{
//		this->denumire = new char[strlen("ovaz") + 1];
//		strcpy(this->denumire, "ovaz");
//		this->pret = 5;
//		this->stoc = 20;
//		this->nrEtichete = 2;
//		this->etichete = new string[this->nrEtichete];
//		this->etichete[0] = "albastru";
//		this->etichete[1] = "rosu";
//
//	}
//	Produs(const char* denumire, float pret, int stoc, int nrEtichete, const string* etichete) :id(contor++)
//	{
//		this->denumire = new char[strlen(denumire) + 1];
//		strcpy(this->denumire, denumire);
//		this->pret = pret;
//		this->stoc = stoc;
//		this->nrEtichete = nrEtichete;
//		this->etichete = new string[this->nrEtichete];
//		for (int i = 0;i < this->nrEtichete;i++)
//		{
//			this->etichete[i] = etichete[i];
//		}
//	}
//	Produs(const Produs& p) :id(contor++)
//	{
//		this->denumire = new char[strlen(p.denumire) + 1];
//		strcpy(this->denumire, p.denumire);
//		this->pret = p.pret;
//		this->stoc = p.stoc;
//		this->nrEtichete = p.nrEtichete;
//		this->etichete = new string[this->nrEtichete];
//		for (int i = 0;i < this->nrEtichete;i++)
//		{
//			this->etichete[i] = p.etichete[i];
//		}
//	}
//	Produs& operator=(const Produs& p)
//	{
//		if (this != &p)
//		{
//			if (this->denumire != nullptr)delete[] this->denumire;
//			this->denumire = new char[strlen(p.denumire) + 1];
//			strcpy(this->denumire, p.denumire);
//			this->pret = p.pret;
//			this->stoc = p.stoc;
//			this->nrEtichete = p.nrEtichete;
//			if (this->etichete != nullptr)delete[] this->etichete;
//			this->etichete = new string[this->nrEtichete];
//			for (int i = 0;i < this->nrEtichete;i++)
//			{
//				this->etichete[i] = p.etichete[i];
//			}
//		}
//		return *this;
//	}
//
//	~Produs()
//	{
//		delete[] this->denumire;
//		delete[] this->etichete;
//	}
//
//	char * getDenumire(){return this->denumire;}
//	float getPret(){return this->pret;}
//	int getStoc(){return this->stoc;}
//	int getNrEtichete(){return this->nrEtichete;}
//	string* getEtichete(){return this->etichete;}
//
//	void setDenumire(const char* denumire) 
//	{
//	delete[] this->denumire;
//	this->denumire=new char[strlen(denumire)+1];
//	strcpy(this->denumire,denumire);
//	}
//	void setPret(float pret){this->pret=pret;}
//	void setStoc(int stoc){this->stoc=stoc;}
//	void setNrEtichete(int nrEtichete){this->nrEtichete=nrEtichete;}
//    void setEtichete(string* etichete) 
//	{
//		delete [] this->etichete;
//		this->etichete=new string[this->nrEtichete];
//		this->etichete=etichete;
//	}
//	friend ostream& operator<<(ostream& os, const Produs& p)
//	{
//		os<<"denumire: "<<p.denumire<<endl
//		<<"pret: "<<p.pret<<endl
//		<<"stoc: "<<p.stoc<<endl
//		<<"nr etichete: "<<p.nrEtichete<<endl
//		<<"etichete: ";
//		for (int i = 0;i < p.nrEtichete;i++)
//		{
//			os<<p.etichete[i]<<endl;
//		}
//		os<<endl;
//		return os;
//	}
//	friend istream& operator>>(istream& in, Produs& p)
//	{
//		cout<<"denumire: ";
//		char buffer[100];
//		in>>buffer;
//		if(p.denumire!=nullptr)delete[] p.denumire;
//		p.denumire=new char[strlen(buffer)+1];
//		strcpy(p.denumire,buffer);
//		cout<<"pret: ";
//		in>>p.pret;
//		cout<<"stoc: "; in>>p.stoc;
//		cout<<"nr etichete:"; in>>p.nrEtichete;
//		cout<<"etichete: "; 
//		if(p.etichete != nullptr)delete[] p.etichete;
//		p.etichete=new string[p.nrEtichete];
//		for (int i = 0;i < p.nrEtichete;i++)
//		{
//			cout<<"eticheta "<<i+1;
//			in>>p.etichete[i];
//		}
//		cout<<endl;
//	return in;	
//	}
//	friend ofstream& operator<<(ofstream& os, const Produs& p)
//	{
//		os  << p.denumire << endl
//			<<  p.pret << endl
//			<< p.stoc << endl
//			<<  p.nrEtichete << endl;
//		for (int i = 0;i < p.nrEtichete;i++)
//		{
//			os << p.etichete[i] << endl;
//		}
//		return os;
//	}
//	friend ifstream& operator>>(ifstream& in, Produs& p)
//	{
//		char buffer[100];
//		in >> buffer;
//		if (p.denumire != nullptr)delete[] p.denumire;
//		p.denumire = new char[strlen(buffer) + 1];
//		strcpy(p.denumire, buffer);
//		in >> p.pret;
//		in >> p.stoc;
//		in >> p.nrEtichete;
//		if (p.etichete != nullptr)delete[] p.etichete;
//		p.etichete = new string[p.nrEtichete];
//		for (int i = 0;i < p.nrEtichete;i++)
//		{
//			in >> p.etichete[i];
//		}
//		return in;
//		}
//	void scriereBinar(fstream& f)
//	{
//		int l=strlen(this->denumire);
//		f.write((char*)&l, sizeof(l));
//		for (int i = 0;i < l;i++)
//		{
//			f.write((char*)&this->denumire[i], sizeof(char));
//		}
//		f.write((char*)&this->pret,sizeof(this->pret));
//		f.write((char*)&this->stoc, sizeof(this->stoc));
//		f.write((char*)&this->nrEtichete, sizeof(this->nrEtichete));
//		for (int i = 0;i < this->nrEtichete;i++)
//		{
//			const char* aux=etichete[i].c_str();
//			int l2= strlen(aux);
//			f.write((char*)&l2, sizeof(l2));
//			for (int j = 0;j < l2;j++)
//			{
//				f.write((char*)&aux[j],sizeof(char));
//
//			}
//		}
//
//	}
//	void citireBinar(fstream& f)
//	{
//		int l=0;
//		f.read((char*)&l, sizeof(l));
//		if(this->denumire!= nullptr){delete[] this->denumire; }
//		this->denumire=new char[l+1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&this->denumire[i], sizeof(char));
//		}
//		this->denumire[l]='\0';
//		f.read((char*)&this->pret, sizeof(this->pret));
//		f.read((char*)&this->stoc, sizeof(this->stoc));
//		f.read((char*)&this->nrEtichete, sizeof(this->nrEtichete));
//		if(this->etichete!= nullptr){ delete[] this->etichete;}
//		this->etichete=new string[this->nrEtichete];
//		for (int i = 0;i < this->nrEtichete;i++)
//		{
//			int l2=0;
//			f.read((char*)&l2, sizeof(l2));
//			char* aux=new char[l2+1];
//			for (int j = 0;j < l2;j++)
//			{
//				f.read((char*)&aux[j], sizeof(char));
//			}
//			aux[l2]='\0';
//			this->etichete[i] = aux;
//		}
//		
//
//	}
//
//};
//int Produs::contor=1;
//class ProdusAlimentar : public Produs
//{
//	private:
//	string dataExpirare;//gen 12.02.2027
//	float gramaj;
//	public:
//	ProdusAlimentar() : Produs("Biscuiti", 8.5, 50, 1, new string[1]{ "dulciuri" })
//	{
//	this->dataExpirare="05.06.2027";
//	this->gramaj=200;
//	}
//	ProdusAlimentar(const char*denumire, float pret,int stoc,int nrEtichete,const string* etichete,string dataExpirare,float gramaj) : Produs(denumire,pret,stoc,nrEtichete,etichete)
//	{
//		this->dataExpirare = dataExpirare;
//		this->gramaj = gramaj;
//	}
//	ProdusAlimentar(const ProdusAlimentar& p) : Produs(p)
//	{
//		this->dataExpirare=p.dataExpirare;
//		this->gramaj=p.gramaj;
//	}
//	ProdusAlimentar& operator=(const ProdusAlimentar& p) 
//	{
//		if (this != &p)
//		{
//			this->dataExpirare = p.dataExpirare;
//			this->gramaj = p.gramaj;
//
//		}
//	return *this;
//
//	}
//	~ProdusAlimentar() {
//
//	}
//	string getDataExpirare(){return this->dataExpirare;}
//	float getGramaj(){return this->gramaj;}
//	void setDataExpirare(string dataExpirare){this->dataExpirare=dataExpirare;}
//	void setGramaj(float gramaj){this->gramaj=gramaj;}
//	friend ostream& operator<<(ostream& os, const ProdusAlimentar& p)
//	{
//		os<<(const Produs&)p;
//		os<<"data expirare: "<<p.dataExpirare;
//		os<<"gramaj: "<<p.gramaj;
//		return os;
//	}
//	friend ofstream& operator<<(ofstream& ofs, const ProdusAlimentar& p)
//	{
//		ofs << (const Produs&)p;
//		ofs  << p.dataExpirare<<endl;
//		ofs << p.gramaj<<endl;
//		return ofs;
//	}
//	friend istream& operator>>(istream& is, ProdusAlimentar& p)
//	{
//		is>>(Produs&)p;
//		cout<<"data expirare: "; is>>p.dataExpirare;
//		cout<<"gramaj: "; is>>p.gramaj;
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& ifs, ProdusAlimentar& p)
//	{
//		ifs >> (Produs&)p;
//	    ifs >> p.dataExpirare;
//		ifs >> p.gramaj;
//		return ifs;
//	}
//	void scriereBinarAlimentar(fstream& f)
//	{
//		this->scriereBinar(f);
//		int l=strlen(this->dataExpirare.c_str());
//		f.write((char*)&l,sizeof(l));
//		for (int i = 0;i < l;i++)
//		{	
//			f.write((char*)&this->dataExpirare[i],sizeof(char));
//		}
//		f.write((char*)&this->gramaj,sizeof(this->gramaj));
//	}
//	void citireBinarAlimentar(fstream& f)
//	{
//		this->citireBinar(f);
//		int l=0;
//		f.read((char*)&l,sizeof(l));
//		char* aux=new char[l+1];
//		for (int i = 0;i < l;i++)
//		{
//		f.read((char*)&aux[i], sizeof(char));
//
//		}
//		aux[l]='\0';
//		this->dataExpirare=aux;
//		delete[] aux;
//		f.read((char*)&this->gramaj, sizeof(this->gramaj));
//
//	}
//
//
//};
//void main()
//{
//	Produs p1;
//	string et[]={"alb","mov"};
//	Produs p2("iaurt", 3, 20, 2, et);
//
//
//	string etAlim[]={"lactate","proaspat"};
//	ProdusAlimentar pa1("Iaurt",12,20,2,etAlim,"11.05.2027",1000);
//	//scriere in fis txt: a clasei derivate
//	ofstream f("alimentar.txt", ios::out);
//	f<<pa1;
//	f.close();
//	//citire txt pt clasa derivata:
//	ProdusAlimentar pa2;
//	ifstream fi("alimentar.txt", ios::in);
//	fi>>pa2;
//	fi.close();
//	cout<<"Citit din fisier txt ProdusAlimentar:"<<endl<<pa2;
//	//scriere binara pt derivata:
//	fstream fbo("alimentar.bin",ios::out|ios::binary);
//	pa1.scriereBinarAlimentar(fbo);
//	fbo.close();
//	//citire din fisier binar PA:
//	fstream fbi("alimentar.bin",ios::in|ios::binary);
//	pa2.citireBinarAlimentar(fbi);
//	fbi.close();
//	cout<<endl<<"Produs alimentar citit din fisier binar:"<<endl<<pa2;
//
//
//
//	//////scriere p2 txt:
//	////ofstream f("fisiertext",ios::out);
//	////f<<p2;
//	////f.close();
//	////citire p1 txt:
//	//ifstream fin("fisiertext", ios::in);
//	//fin>>p1;
//	//fin.close();
//	//cout<<p1;
//	////fstream f("fisier22.txt",ios::binary|ios::out);
//	////p1.scriereBinar(f);
//
//	//scriere in fisier binar:
//	//fstream fo("fisier11.txt", ios::binary|ios::out);
//	//p1.scriereBinar(fo);
//	//fo.close();
//	////citire din fis binar:
//	//fstream fi("fisier11.txt", ios::binary|ios::in);
//	//p2.citireBinar(fi);
//	//fi.close();
//	//cout<<p2;
//	
//}
//
//
//3.
//class Vehicul
//{
//private:
//	char* marca;
//	float pret;
//	int nrKm;
//	public:
//	Vehicul()
//	{
//		this->marca=new char[strlen("bmw")+1];
//		strcpy(this->marca, "bmw");
//		this->pret=7000;
//		this->nrKm=1000000;
//	}
//	Vehicul(const char* marca,float pret, int nrKm)
//	{
//		this->marca = new char[strlen(marca) + 1];
//		strcpy(this->marca, marca);
//		this->pret = pret;
//		this->nrKm = nrKm;
//	}
//	Vehicul(const Vehicul& v)
//	{
//		this->marca = new char[strlen(v.marca) + 1];
//		strcpy(this->marca, v.marca);
//		this->pret = v.pret;
//		this->nrKm = v.nrKm;
//	}
//	Vehicul& operator=(const Vehicul& v)
//	{
//		if (this != &v) {
//			if (this->marca != nullptr)delete[] this->marca;
//			this->marca = new char[strlen(v.marca) + 1];
//			strcpy(this->marca, v.marca);
//			this->pret = v.pret;
//			this->nrKm = v.nrKm;
//		}
//		return *this;
//	}
//	~Vehicul()
//	{
//		delete[] this->marca;
//	}
//	char* getMarca(){return this->marca;}
//	float getPret(){return this->pret;}
//	int getNrKm(){return this->nrKm;}
//	void setMarca(const char* marca) {
//		delete[] this->marca;
//		this->marca=new char[strlen(marca)+1];
//		strcpy(this->marca,marca);
//	}void setPret(float pret){this->pret=pret;}
//	void setNrKm(int nrKm){this->nrKm=nrKm;}
//	float calculeazaPretEstimat()
//	{
//	//daca e >100 mii scade cu 15% altfel scade cu 5%:
//		if(this->nrKm>100000)return (this->pret*0.85);
//		else return (this->pret*0.95);
//	}
//	friend ostream& operator<<(ostream& os, const Vehicul& v)
//	{
//		os<<"marca: "
//		<<v.marca<<endl
//		<<"pret: "
//		<<v.pret<< endl 
//		<<"nr km: "
//		<<v.nrKm<<endl;
//		return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const Vehicul& v)
//	{
//		os 
//			<< v.marca << endl
//			
//			<< v.pret << endl
//			
//			<< v.nrKm << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& is, Vehicul& v)
//	{
//	cout<<"marca: ";
//	char buff[100];
//	is>>buff;
//	if(v.marca!=NULL)delete[] v.marca;
//	v.marca=new char[strlen(buff)+1];
//	strcpy(v.marca,buff);
//	cout<<"pret: ";
//	is>>v.pret;
//	cout<<"nrKm: ";
//	is>>v.nrKm;
//	return is;
//	}
//	friend ifstream& operator>>(ifstream& is, Vehicul& v)
//	{
//		char buff[100];
//		is >> buff;
//		if (v.marca != NULL)delete[] v.marca;
//		v.marca = new char[strlen(buff) + 1];
//		strcpy(v.marca, buff);
//		is >> v.pret;
//		is >> v.nrKm;
//		return is;
//	}
//	void scriBinar(fstream& f)
//	{
//		int l = strlen(this->marca);
//		f.write((char*)&l,sizeof(l));
//		for (int i = 0;i < l;i++)
//		{
//			f.write((char*)&this->marca[i],sizeof(char));
//		}
//		f.write((char*)&this->pret, sizeof(this->pret));
//		f.write((char*)&this->nrKm, sizeof(this->nrKm));
//	}
//	void citireBinar(fstream& f)
//	{
//		int l=0;
//		f.read((char*)&l, sizeof(l));
//		if(this->marca!=nullptr)delete[] this->marca;
//		this->marca=new char[l+1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&this->marca[i], sizeof(char));
//		}
//		this->marca[l]='\0';
//		f.read((char*)&this->pret, sizeof(this->pret));
//		f.read((char*)&this->nrKm, sizeof(this->nrKm));
//
//	}
//};
//class MasinaElectrica : public Vehicul
//{
//	private:
//	int autonomieKm;
//	float baterie;
//	public:
//	MasinaElectrica() :Vehicul()
//	{ this->autonomieKm=100;
//		this->baterie=80000;
//	}
//	MasinaElectrica(const char* marca, float pret, int nrKm, int autonomieKm, float baterie) : Vehicul(marca, pret, nrKm)
//	{
//		this->autonomieKm=autonomieKm;
//		this->baterie=baterie;
//	}
//	MasinaElectrica(const MasinaElectrica &e) :Vehicul(e)
//	{
//		this->autonomieKm = e.autonomieKm;
//		this->baterie = e.baterie;
//	}
//	MasinaElectrica & operator=(const MasinaElectrica& e) 
//	{
//	Vehicul::operator=(e);
//	if(this!=&e){
//		this->autonomieKm = e.autonomieKm;
//		this->baterie = e.baterie;
//		}
//		return *this;
//	}
//	~MasinaElectrica(){}
//	int getAutonomie(){return this->autonomieKm;}
//	float getBaterie(){return this->baterie;}
//	float costIncarcareCompleta(float pretKwh)
//	{
//		if(this->autonomieKm>200)return this->baterie*pretKwh;
//		else return this->baterie*1.1*pretKwh;
//	}
//	friend ostream& operator<<(ostream& os, const MasinaElectrica& e)
//	{ 
//	os<<(const Vehicul&)e;
//	os<<"autonomie: "<<e.autonomieKm<<endl<<"baterie : "<<e.baterie<<endl;
//	return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const MasinaElectrica& e)
//	{
//		os << (const Vehicul&)e;
//		os << e.autonomieKm << endl << e.baterie << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& is, MasinaElectrica& e)
//	{
//		is >> (Vehicul&)e;
//		cout<<"autonomie: ";
//		is >> e.autonomieKm;
//		cout<<"baterie:";
//		is >> e.baterie;
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& is, MasinaElectrica& e)
//	{
//		is >> (Vehicul&)e;
//		is >> e.autonomieKm ;
//		is >> e.baterie ;
//		return is;
//	}
//	void scriereBinarE(fstream& f)
//	{	this->scriBinar(f);
//		f.write((char*)&this->autonomieKm,sizeof(this->autonomieKm));
//		f.write((char*)&this->baterie, sizeof(this->baterie));
//	}
//	void citireBinarE(fstream& f)
//	{
//		this->citireBinar(f); // <--- intai citim datele din Vehicul
//		f.read((char*)&this->autonomieKm, sizeof(this->autonomieKm));
//		f.read((char*)&this->baterie, sizeof(this->baterie));
//	}
//
//};
//void main()
//{
//	Vehicul v1;
//	MasinaElectrica e1;
//	cout<<"calc pret estimat:" <<v1.calculeazaPretEstimat()<<endl;
//	cout<<"cost incarcare completa"<<e1.costIncarcareCompleta(2)<<endl;
//	//ofstream f("vehicule.txt", ios::out);
//	////"scriere din fisier text";
//	//f<<e1;
//	//f.close();
//	//citire din fisier text:
//	//ifstream f("vehicule.txt", ios::in);
//	//f>>e1;
//	//f.close();
//	//cout<<e1;
//	//scriere in fis bin:
//	//fstream f("vehicul.bin", ios::out|ios::binary);
//	//e1.scriBinar(f);
//	//f.close();
//	//citire din binar
//	fstream f("vehicul.bin", ios::in|ios::binary);
//	e1.citireBinar(f);
//	f.close();
//	cout<<e1;
//	 versiune cu ai 
//	void main()
//{
//	Vehicul v1;
//	MasinaElectrica e1("Tesla", 35000.0f, 45000, 420, 75.0f);
//
//	cout << "Pret estimat v1: " << v1.calculeazaPretEstimat() << endl;
//	cout << "Cost incarcare completa e1: " << e1.costIncarcareCompleta(2.0f) << endl;
//
//	// 1. Scriere si citire fisier TEXT
//	ofstream fOutTxt("vehicule.txt", ios::out);
//	fOutTxt << e1;
//	fOutTxt.close();
//
//	MasinaElectrica eDinTxt;
//	ifstream fInTxt("vehicule.txt", ios::in);
//	fInTxt >> eDinTxt;
//	fInTxt.close();
//	cout << "\n--- Citit din vehicule.txt ---\n" << eDinTxt;
//
//	// 2. Scriere si citire fisier BINAR
//	fstream fOutBin("vehicul.bin", ios::out | ios::binary);
//	e1.scriereBinarE(fOutBin);
//	fOutBin.close();
//
//	MasinaElectrica eDinBin;
//	fstream fInBin("vehicul.bin", ios::in | ios::binary);
//	eDinBin.citireBinarE(fInBin);
//	fInBin.close();
//	cout << "\n--- Citit din vehicul.bin ---\n" << eDinBin;
//}
//
//4.
//
//class Abonament
//{
//	private: 
//	char* titular;
//	float tarif;
//	int nrServicii;
//	string *servicii;
//	const int cod;
//	static int contor;
//	
//	public:
//	Abonament(): cod(contor++)
//	{ this->titular=new char[strlen("eu")+1];
//		strcpy(this->titular, "eu");
//		this->tarif=20;
//		this->nrServicii=2;
//		this->servicii = new string[this->nrServicii];
//		this->servicii[0]="fara_reclame";
//		this->servicii[1]="bonusuri";
//	}
//	Abonament(const char* titular, float tarif, int nrServicii, const string* servicii) : cod(contor++)
//	{
//		this->titular = new char[strlen(titular) + 1];
//		strcpy(this->titular, titular);
//		this->tarif = tarif;
//		this->nrServicii = nrServicii;
//		this->servicii = new string[this->nrServicii];
//		for (int i = 0;i < this->nrServicii;i++)
//		{
//			this->servicii[i]=servicii[i];
//		}
//	}
//	Abonament(const Abonament &a) : cod(contor++)
//	{
//		this->titular = new char[strlen(a.titular) + 1];
//		strcpy(this->titular, a.titular);
//		this->tarif = a.tarif;
//		this->nrServicii = a.nrServicii;
//		this->servicii = new string[this->nrServicii];
//		for (int i = 0;i < a.nrServicii;i++)
//		{
//			this->servicii[i] = a.servicii[i];
//		}
//	}
//	Abonament & operator=(const Abonament& a) 
//	{
//		if(this!=&a){
//		if(this->titular!=NULL)delete[] this->titular;
//		this->titular = new char[strlen(a.titular) + 1];
//		strcpy(this->titular, a.titular);
//		this->tarif = a.tarif;
//		this->nrServicii = a.nrServicii;
//		if(this->servicii!=nullptr)delete[] this->servicii;
//		this->servicii = new string[a.nrServicii];
//		for (int i = 0;i < a.nrServicii;i++)
//		{
//			this->servicii[i] = a.servicii[i];
//		}
//		}return *this;
//	}
//	~Abonament()
//	{
//		delete[] this->titular;
//		delete[] this->servicii;
//	}
//	float calculeazaCostAnual() const
//	{
//		if(this->nrServicii>3)
//		return this->tarif*12;
//	}
//	bool operator==(Abonament& a)
//	{
//		if(strcmp(this->titular,a.titular)!=0)return false;
//		if(this->tarif!=a.tarif)return false;
//		if (this->nrServicii != a.nrServicii)return false;
//		else
//		{
//			for(int i=0;i<this->nrServicii;i++)
//			{ if(this->servicii[i]!=a.servicii[i])return false;
//			}
//		}
//		return true;
//	}
//	Abonament operator+=(string serviciu)
//	{
//		Abonament aux=*this;
//		aux.nrServicii++;
//		aux.servicii+=serviciu[nrServicii];
//		return aux;
//	}
//	string operator[](int index)
//	{
//		if(index>0 && index<this->nrServicii)return this->servicii[index];
//		else return 0;
//	}
//	float operator()(int luna)
//	{
//		return this->tarif*luna;
//	}  
//	friend ostream& operator<<(ostream& out, const Abonament& a)
//	{
//		out<<"titular: ";
//		out<<a.titular<<endl;
//		out<<"tarif: ";
//		out<<a.tarif<<endl;
//		out<<"nr servicii: ";
//		out<<a.nrServicii<<endl;
//		out<<"servicii: ";
//		for (int i = 0;i < a.nrServicii;i++)
//		{
//			out<<a.servicii[i] << endl;
//		}
//		return out;
//
//	}
//	friend ofstream& operator<<(ofstream& out, const Abonament& a)
//	{
//
//		out << a.titular << endl;
//		out << a.tarif << endl;
//		out << a.nrServicii << endl;
//		for (int i = 0;i < a.nrServicii;i++)
//		{
//			out << a.servicii[i] << endl;
//		}
//		return out;
//
//	}
//	friend istream& operator>>(istream& in,  Abonament& a)
//	{
//
//		cout << "titular" ;
//		char buff[100];
//		in>>buff;
//		if(a.titular!=nullptr)delete a.titular;
//		a.titular=new char[strlen(buff)+1];
//		strcpy(a.titular,buff);
//		cout<<"tarif: "; in>>a.tarif;
//		cout<<"nr servicii: "; in>>a.nrServicii;
//		if(a.servicii!=nullptr)delete [] a.servicii;
//		a.servicii=new string[a.nrServicii];
//		cout<<"serviciile: ";
//		for (int i = 0;i < a.nrServicii;i++)
//		{
//			in>>a.servicii[i];
//			
//		}
//		return in;
//
//	}
//	friend ifstream& operator>>(ifstream& in, Abonament& a)
//	{
//		char buff[100];
//		in >> buff;
//		if (a.titular != nullptr)delete a.titular;
//		a.titular = new char[strlen(buff) + 1];
//		strcpy(a.titular, buff);
//		in >> a.tarif;
//	    in >> a.nrServicii;
//		if (a.servicii != nullptr)delete[] a.servicii;
//		a.servicii = new string[a.nrServicii];
//		for (int i = 0;i < a.nrServicii;i++)
//		{
//			in >> a.servicii[i];
//
//		}
//		return in;
//
//	}
//	void scriereBinar(fstream& f)
//	{
//		int l=strlen(this->titular);
//		f.write((char*)&l,sizeof(l));
//		for (int i = 0;i < l;i++)
//		{
//			f.write((char*)&this->titular[i], sizeof(char));
//		}
//		f.write((char*)&this->tarif,sizeof(this->tarif));
//		f.write((char*)&this->nrServicii, sizeof(this->nrServicii));
//		for (int i = 0;i < this->nrServicii;i++)
//		{
//			 const char* aux=this->servicii[i].c_str();
//			int l2=strlen(aux);
//			f.write((char*)&aux, sizeof(aux));
//			for (int j = 0;j < l2;j++)
//			{	
//			f.write((char*)&aux[j],sizeof(char));
//
//			}
//			
//		}
//
//	}
//	void citireBinar(fstream& f)
//	{
//		int l=0;
//		f.read((char*)&l, sizeof(l));
//		if(this->titular!=NULL)delete[] this->titular;
//		this->titular=new char[l+1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&this->titular[i], sizeof(char));
//		}
//		this->titular[l]='\0';
//		f.read((char*)&this->tarif, sizeof(this->tarif));
//		f.read((char*)&this->nrServicii, sizeof(this->nrServicii));
//		if(this->servicii!=NULL)delete[] this->servicii;
//		this->servicii=new string[this->nrServicii];
//		
//		for (int i = 0;i < this->nrServicii;i++)
//		{  
//			int l2=0;
//			f.read((char*)&l2, sizeof(l2));
//			char* aux= new char[l2+1];
//			for (int j = 0;j < l2;j++)
//			{
//				f.read((char*)&aux[j], sizeof(aux));
//			}
//			aux[l2]='\0';
//			
//			this->servicii[i]=aux;
//		}
//	}//geteri si seteri mi e lene sa i fac dar stiu
//};
//int Abonament::contor=1;
//class AbonamentPremium : public Abonament
//{
//	private:
//	int nrInvitatiiLuna;
//	bool areAntrenor;
//	public:
//	AbonamentPremium():Abonament()
//	{
//		this->nrInvitatiiLuna=2;
//		this->areAntrenor=1;
//
//	}
//	AbonamentPremium(const char* titular,float tarif, int nrServicii, const string* servicii,int nrInvitatiiLuna,bool areAntrenor) :Abonament(titular,tarif,nrServicii,servicii)
//	{
//		this->nrInvitatiiLuna = nrInvitatiiLuna;
//		this->areAntrenor = areAntrenor;
//	}
//	AbonamentPremium(const AbonamentPremium &p): Abonament(p)
//	{
//		this->nrInvitatiiLuna = p.nrInvitatiiLuna;
//		this->areAntrenor = p.areAntrenor;
//	}
//	AbonamentPremium &operator=(const AbonamentPremium& p) 
//	{	Abonament::operator=(p);
//		this->nrInvitatiiLuna = p.nrInvitatiiLuna;
//		this->areAntrenor = p.areAntrenor;
//	}
//	~AbonamentPremium(){}
//	friend ostream& operator<<(ostream& os, const AbonamentPremium& p)
//	{
//		os<<(const Abonament &)p;
//		os<<"nr inviatii luna: "<<p.nrInvitatiiLuna<<endl<<"are antrenor: "<<p.areAntrenor;
//		os<<endl;
//	}
//	friend ofstream& operator<<(ofstream& os, const AbonamentPremium& p)
//	{
//		os << (const Abonament&)p;
//		os << p.nrInvitatiiLuna << endl  << p.areAntrenor ;
//		os << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& in, AbonamentPremium& p)
//	{ in>>(Abonament&)p;
//	cout<<"nr invitatii: ";
//	in>>p.nrInvitatiiLuna;
//	cout<<"are antrenor: ";
//	in>>p.areAntrenor;
//	return in;
//		
//	}
//	friend ifstream& operator>>(ifstream& in, AbonamentPremium& p)
//	{
//		in >> (Abonament&)p;
//		in >> p.nrInvitatiiLuna;
//		in >> p.areAntrenor;
//		return in;
//
//	}
//	void scriereBinarPremium(fstream& f)
//	{
//		this->scriereBinar(f);
//		f.write((char*)&this->nrInvitatiiLuna,sizeof(this->nrInvitatiiLuna));
//		f.write((char*)&this->areAntrenor,sizeof(this->areAntrenor));
//	}
//	void citireBinarPremium(fstream& f)
//	{
//		this->citireBinar(f);
//		f.read((char*)&this->nrInvitatiiLuna, sizeof(this->nrInvitatiiLuna));
//		f.read((char*)&this->areAntrenor, sizeof(this->areAntrenor));
//	}
//	int TotalInvAn(int luni)
//	{
//		if(this->areAntrenor==true)
//		{return this->nrInvitatiiLuna*luni;
//			this->nrInvitatiiLuna+=5;}
//			else return this->nrInvitatiiLuna * luni;
//
//	}
//};
//void main()
//{
//	Abonament a1;
//	string serv[]={"bonus","invitatii"};
//	Abonament a2("ana",200,2,serv);
//	Abonament a3("laura", 300, 2, serv);
//	AbonamentPremium p1;
//	string servpr[] = { "bonus","invitatii" ,"cadouri"};
//	AbonamentPremium p2("maria",250,3,servpr,10,true);
//	cout<<"abonament a1: "<<endl;
//	cout << a1;
//	cout << "abonament a1 = a2: " << endl;
//	a1=a2;
//	cout<<a1<<endl;
//	a1+="invitatii";
//	cout<<"a1 + invitatie: "<<a1<<endl;
//	cout<<"indexare =2 in a1";
//	cout<<a1[2]<<endl;
//	cout<<"nr tarif *luna: "<<a1(2)<<endl;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <fstream>
//#include <cstring>
//#include <string>
//
//using namespace std;
//
//class Abonament {
//private:
//	char* titular;
//	float tarif;
//	int nrServicii;
//	string* servicii;
//	const int cod;
//	static int contor;
//
//public:
//	Abonament() : cod(contor++) {
//		this->titular = new char[strlen("eu") + 1];
//		strcpy(this->titular, "eu");
//		this->tarif = 20.0f;
//		this->nrServicii = 2;
//		this->servicii = new string[this->nrServicii];
//		this->servicii[0] = "fara_reclame";
//		this->servicii[1] = "bonusuri";
//	}
//
//	Abonament(const char* titular, float tarif, int nrServicii, const string* servicii) : cod(contor++) {
//		this->titular = new char[strlen(titular) + 1];
//		strcpy(this->titular, titular);
//		this->tarif = tarif;
//		this->nrServicii = (nrServicii > 0 && servicii != nullptr) ? nrServicii : 0;
//		if (this->nrServicii > 0) {
//			this->servicii = new string[this->nrServicii];
//			for (int i = 0; i < this->nrServicii; i++) {
//				this->servicii[i] = servicii[i];
//			}
//		}
//		else {
//			this->servicii = nullptr;
//		}
//	}
//
//	Abonament(const Abonament& a) : cod(contor++) {
//		this->titular = new char[strlen(a.titular) + 1];
//		strcpy(this->titular, a.titular);
//		this->tarif = a.tarif;
//		this->nrServicii = a.nrServicii;
//		if (this->nrServicii > 0 && a.servicii != nullptr) {
//			this->servicii = new string[this->nrServicii];
//			for (int i = 0; i < this->nrServicii; i++) {
//				this->servicii[i] = a.servicii[i];
//			}
//		}
//		else {
//			this->servicii = nullptr;
//		}
//	}
//
//	Abonament& operator=(const Abonament& a) {
//		if (this != &a) {
//			if (this->titular != nullptr) delete[] this->titular;
//			this->titular = new char[strlen(a.titular) + 1];
//			strcpy(this->titular, a.titular);
//
//			this->tarif = a.tarif;
//			this->nrServicii = a.nrServicii;
//
//			if (this->servicii != nullptr) delete[] this->servicii;
//			if (this->nrServicii > 0 && a.servicii != nullptr) {
//				this->servicii = new string[this->nrServicii];
//				for (int i = 0; i < this->nrServicii; i++) {
//					this->servicii[i] = a.servicii[i];
//				}
//			}
//			else {
//				this->servicii = nullptr;
//			}
//		}
//		return *this;
//	}
//
//	~Abonament() {
//		delete[] this->titular;
//		delete[] this->servicii;
//	}
//
//	float calculeazaCostAnual() const {
//		float total = this->tarif * 12;
//		if (this->nrServicii > 3) {
//			return total * 0.9f; // exemplu: 10% reducere peste 3 servicii
//		}
//		return total;
//	}
//
//	bool operator==(const Abonament& a) const {
//		if (strcmp(this->titular, a.titular) != 0) return false;
//		if (this->tarif != a.tarif) return false;
//		if (this->nrServicii != a.nrServicii) return false;
//		for (int i = 0; i < this->nrServicii; i++) {
//			if (this->servicii[i] != a.servicii[i]) return false;
//		}
//		return true;
//	}
//
//	Abonament& operator+=(const string& serviciu) {
//		string* aux = new string[this->nrServicii + 1];
//		for (int i = 0; i < this->nrServicii; i++) {
//			aux[i] = this->servicii[i];
//		}
//		aux[this->nrServicii] = serviciu;
//		delete[] this->servicii;
//		this->servicii = aux;
//		this->nrServicii++;
//		return *this;
//	}
//
//	string& operator[](int index) {
//		if (index >= 0 && index < this->nrServicii && this->servicii != nullptr) {
//			return this->servicii[index];
//		}
//		throw "Index invalid pentru vectorul de servicii!";
//	}
//
//	float operator()(int luna) const {
//		return this->tarif * luna;
//	}
//
//	friend ostream& operator<<(ostream& out, const Abonament& a) {
//		out << "Cod: " << a.cod
//			<< " | titular: " << (a.titular ? a.titular : "N/A")
//			<< " | tarif: " << a.tarif
//			<< " | nr servicii: " << a.nrServicii << endl;
//		out << "servicii: ";
//		for (int i = 0; i < a.nrServicii; i++) {
//			out << a.servicii[i] << (i < a.nrServicii - 1 ? ", " : "");
//		}
//		out << endl;
//		return out;
//	}
//
//	friend ofstream& operator<<(ofstream& out, const Abonament& a) {
//		out << (a.titular ? a.titular : "anonim") << endl
//			<< a.tarif << endl
//			<< a.nrServicii << endl;
//		for (int i = 0; i < a.nrServicii; i++) {
//			out << a.servicii[i] << endl;
//		}
//		return out;
//	}
//
//	friend istream& operator>>(istream& in, Abonament& a) {
//		cout << "titular: ";
//		char buff[100];
//		in >> buff;
//		if (a.titular != nullptr) delete[] a.titular;
//		a.titular = new char[strlen(buff) + 1];
//		strcpy(a.titular, buff);
//
//		cout << "tarif: ";
//		in >> a.tarif;
//		cout << "nr servicii: ";
//		in >> a.nrServicii;
//
//		if (a.servicii != nullptr) delete[] a.servicii;
//		if (a.nrServicii > 0) {
//			a.servicii = new string[a.nrServicii];
//			for (int i = 0; i < a.nrServicii; i++) {
//				cout << "serviciu " << i + 1 << ": ";
//				in >> a.servicii[i];
//			}
//		}
//		else {
//			a.servicii = nullptr;
//		}
//		return in;
//	}
//
//	friend ifstream& operator>>(ifstream& in, Abonament& a) {
//		char buff[100];
//		if (!(in >> buff)) return in;
//		if (a.titular != nullptr) delete[] a.titular;
//		a.titular = new char[strlen(buff) + 1];
//		strcpy(a.titular, buff);
//
//		in >> a.tarif;
//		in >> a.nrServicii;
//
//		if (a.servicii != nullptr) delete[] a.servicii;
//		if (a.nrServicii > 0) {
//			a.servicii = new string[a.nrServicii];
//			for (int i = 0; i < a.nrServicii; i++) {
//				in >> a.servicii[i];
//			}
//		}
//		else {
//			a.servicii = nullptr;
//		}
//		return in;
//	}
//
//	void scriereBinar(fstream& f) const {
//		int l = this->titular ? strlen(this->titular) : 0;
//		f.write((char*)&l, sizeof(int));
//		for (int i = 0; i < l; i++) {
//			f.write((char*)&this->titular[i], sizeof(char));
//		}
//		f.write((char*)&this->tarif, sizeof(this->tarif));
//		f.write((char*)&this->nrServicii, sizeof(this->nrServicii));
//		for (int i = 0; i < this->nrServicii; i++) {
//			int l2 = this->servicii[i].size();
//			f.write((char*)&l2, sizeof(int));
//			for (int j = 0; j < l2; j++) {
//				f.write((char*)&this->servicii[i][j], sizeof(char));
//			}
//		}
//	}
//
//	void citireBinar(fstream& f) {
//		int l = 0;
//		f.read((char*)&l, sizeof(int));
//		if (this->titular != nullptr) delete[] this->titular;
//		this->titular = new char[l + 1];
//		for (int i = 0; i < l; i++) {
//			f.read((char*)&this->titular[i], sizeof(char));
//		}
//		this->titular[l] = '\0';
//
//		f.read((char*)&this->tarif, sizeof(this->tarif));
//		f.read((char*)&this->nrServicii, sizeof(this->nrServicii));
//
//		if (this->servicii != nullptr) delete[] this->servicii;
//		if (this->nrServicii > 0) {
//			this->servicii = new string[this->nrServicii];
//			for (int i = 0; i < this->nrServicii; i++) {
//				int l2 = 0;
//				f.read((char*)&l2, sizeof(int));
//				char* aux = new char[l2 + 1];
//				for (int j = 0; j < l2; j++) {
//					f.read((char*)&aux[j], sizeof(char));
//				}
//				aux[l2] = '\0';
//				this->servicii[i] = aux;
//				delete[] aux;
//			}
//		}
//		else {
//			this->servicii = nullptr;
//		}
//	}
//};
//
//int Abonament::contor = 1;
//
//class AbonamentPremium : public Abonament {
//private:
//	int nrInvitatiiLuna;
//	bool areAntrenor;
//
//public:
//	AbonamentPremium() : Abonament() {
//		this->nrInvitatiiLuna = 2;
//		this->areAntrenor = true;
//	}
//
//	AbonamentPremium(const char* titular, float tarif, int nrServicii, const string* servicii,
//		int nrInvitatiiLuna, bool areAntrenor)
//		: Abonament(titular, tarif, nrServicii, servicii) {
//		this->nrInvitatiiLuna = nrInvitatiiLuna;
//		this->areAntrenor = areAntrenor;
//	}
//
//	AbonamentPremium(const AbonamentPremium& p) : Abonament(p) {
//		this->nrInvitatiiLuna = p.nrInvitatiiLuna;
//		this->areAntrenor = p.areAntrenor;
//	}
//
//	AbonamentPremium& operator=(const AbonamentPremium& p) {
//		if (this != &p) {
//			Abonament::operator=(p);
//			this->nrInvitatiiLuna = p.nrInvitatiiLuna;
//			this->areAntrenor = p.areAntrenor;
//		}
//		return *this;
//	}
//
//	~AbonamentPremium() {}
//
//	friend ostream& operator<<(ostream& os, const AbonamentPremium& p) {
//		os << (const Abonament&)p;
//		os << "nr invitatii luna: " << p.nrInvitatiiLuna
//			<< " | are antrenor: " << (p.areAntrenor ? "DA" : "NU") << endl;
//		return os;
//	}
//
//	friend ofstream& operator<<(ofstream& os, const AbonamentPremium& p) {
//		os << (const Abonament&)p;
//		os << p.nrInvitatiiLuna << endl
//			<< p.areAntrenor << endl;
//		return os;
//	}
//
//	friend istream& operator>>(istream& in, AbonamentPremium& p) {
//		in >> (Abonament&)p;
//		cout << "nr invitatii: ";
//		in >> p.nrInvitatiiLuna;
//		cout << "are antrenor (0/1): ";
//		in >> p.areAntrenor;
//		return in;
//	}
//
//	friend ifstream& operator>>(ifstream& in, AbonamentPremium& p) {
//		in >> (Abonament&)p;
//		in >> p.nrInvitatiiLuna;
//		in >> p.areAntrenor;
//		return in;
//	}
//
//	void scriereBinarPremium(fstream& f) const {
//		this->scriereBinar(f);
//		f.write((char*)&this->nrInvitatiiLuna, sizeof(this->nrInvitatiiLuna));
//		f.write((char*)&this->areAntrenor, sizeof(this->areAntrenor));
//	}
//
//	void citireBinarPremium(fstream& f) {
//		this->citireBinar(f);
//		f.read((char*)&this->nrInvitatiiLuna, sizeof(this->nrInvitatiiLuna));
//		f.read((char*)&this->areAntrenor, sizeof(this->areAntrenor));
//	}
//
//	int TotalInvAn(int luni) const {
//		int total = this->nrInvitatiiLuna * luni;
//		if (this->areAntrenor) {
//			total += 5;
//		}
//		return total;
//	}
//};
//
//int main() {
//	try {
//		Abonament a1;
//		string serv[] = { "bonus", "invitatii" };
//		Abonament a2("ana", 200, 2, serv);
//		Abonament a3("laura", 300, 2, serv);
//
//		string servpr[] = { "bonus", "invitatii", "cadouri" };
//		AbonamentPremium p1;
//		AbonamentPremium p2("maria", 250, 3, servpr, 10, true);
//
//		cout << "--- a1 initial ---\n" << a1;
//
//		cout << "--- a1 = a2 ---\n";
//		a1 = a2;
//		cout << a1;
//
//		cout << "--- a1 == a2 ---\n";
//		cout << (a1 == a2 ? "Sunt egale" : "Nu sunt egale") << endl;
//
//		cout << "--- a1 += 'vip' ---\n";
//		a1 += "vip";
//		cout << a1;
//
//		cout << "--- a1[1] ---\n" << a1[1] << endl;
//		cout << "--- a1(2) (tarif * 2 luni) ---\n" << a1(2) << endl;
//		cout << "--- cost anual a1 ---\n" << a1.calculeazaCostAnual() << endl;
//
//		// Scriere si citire text pentru AbonamentPremium
//		ofstream fOutTxt("abonament.txt", ios::out);
//		fOutTxt << p2;
//		fOutTxt.close();
//
//		AbonamentPremium pDinTxt;
//		ifstream fInTxt("abonament.txt", ios::in);
//		fInTxt >> pDinTxt;
//		fInTxt.close();
//		cout << "\n--- p2 citit din abonament.txt ---\n" << pDinTxt;
//		cout << "Total invitatii pe 12 luni: " << pDinTxt.TotalInvAn(12) << endl;
//
//		// Scriere si citire binar pentru AbonamentPremium
//		fstream fOutBin("abonament.bin", ios::out | ios::binary);
//		p2.scriereBinarPremium(fOutBin);
//		fOutBin.close();
//
//		AbonamentPremium pDinBin;
//		fstream fInBin("abonament.bin", ios::in | ios::binary);
//		pDinBin.citireBinarPremium(fInBin);
//		fInBin.close();
//		cout << "\n--- p2 citit din abonament.bin ---\n" << pDinBin;
//	}
//	catch (const char* msg) {
//		cout << "Eroare: " << msg << endl;
//	}
//
//	return 0;
//}
//test corectat de ai pus doar ca sa stiu cum sa fac corect, mai sus 
// am rez eu cu niste greseli
//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include <fstream>
//#include <string>
//#include <cstring>
//using namespace std;
//class Curs
//{
//private:
//	char* denumire;
//	float pret;
//	int nrModule;
//	string* module;
//	const int codCurs;
//	static int contor;
//public:
//	Curs() : codCurs(contor++)
//	{
//		this->denumire = new char[strlen("POO") + 1];
//		strcpy(this->denumire, "POO");
//		this->pret = 200;
//		this->nrModule = 2;
//		this->module = new string[this->nrModule];
//		this->module[0] = "modul1";
//		this->module[1] = "modul2";
//	}
//	Curs(const char* denumire, float pret, int nrModule, const string* module) : codCurs(contor++)
//	{
//		this->denumire = new char[strlen(denumire) + 1];
//		strcpy(this->denumire, denumire);
//		this->pret = pret;
//		this->nrModule = nrModule;
//		this->module = new string[nrModule];
//		for (int i = 0;i < nrModule;i++)
//		{
//			this->module[i] = module[i];
//		}
//	}
//	Curs(const Curs& c) : codCurs(c.contor++)
//	{
//		this->denumire = new char[strlen(c.denumire) + 1];
//		strcpy(this->denumire, c.denumire);
//		this->pret = c.pret;
//		this->nrModule = c.nrModule;
//		this->module = new string[c.nrModule];
//		for (int i = 0;i < c.nrModule;i++)
//		{
//			this->module[i] = c.module[i];
//		}
//	}
//	Curs& operator=(const Curs& c)
//	{
//		if (this != &c)
//		{
//			if (this->denumire != nullptr)delete[] this->denumire;
//			this->denumire = new char[strlen(c.denumire) + 1];
//			strcpy(this->denumire, c.denumire);
//			this->pret = c.pret;
//			this->nrModule = c.nrModule;
//			if (this->module != nullptr)delete[] this->module;
//			this->module = new string[c.nrModule];
//			for (int i = 0;i < c.nrModule;i++)
//			{
//				this->module[i] = c.module[i];
//			}
//		}
//		return *this;
//	}
//	~Curs()
//	{
//		delete[] this->denumire;
//		delete[] this->module;
//	}
//	float pretMediuModul()
//	{
//		if (this->nrModule > 0) {
//			return this->pret / this->nrModule;
//		}
//		else return 0;
//	}
//	Curs& operator+=(const string& modulNou)
//	{
//		string* aux = new string[this->nrModule+1];
//		for (int i = 0;i < this->nrModule;i++)
//		{
//			aux[i]=this->module[i];
//		}
//		aux[this->nrModule]=modulNou;
//		delete[] this->module;
//		this->module=aux;
//		this->nrModule++;
//		return *this;
//
//	}
//	string operator[](int index)
//	{
//		if (index >= 0 && index < this->nrModule)return this->module[index];
//		else return ""; 
//	}
//	bool operator==(Curs& c)
//	{
//		if (strcmp(this->denumire, c.denumire) != 0)return false;
//		if (this->pret != c.pret)return false;
//		if (this->nrModule != c.nrModule)return false;
//		for (int i = 0;i < this->nrModule;i++)
//		{
//			if (this->module[i] != c.module[i])return false;
//		}
//		return true;
//
//	}
//	friend ostream& operator<<(ostream& os, const Curs& c)
//	{
//		os << "denumire: " << c.denumire << endl
//			<< "pret: " << c.pret << endl
//			<< "nr module: " << c.nrModule << endl
//			<< "modulele: " << endl;
//		for (int i = 0;i < c.nrModule;i++)
//		{
//			os << c.module[i] << endl;
//		}
//		return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const Curs& c)
//	{
//		os << c.denumire << endl
//			<< c.pret << endl
//			<< c.nrModule << endl;
//		for (int i = 0;i < c.nrModule;i++)
//		{
//			os << c.module[i] << endl;
//		}
//		return os;
//	}
//	friend istream& operator>>(istream& is, Curs& c)
//	{
//		cout << "denumire: ";
//		char buff[100];
//		is >> buff;
//		if (c.denumire != nullptr)delete[] c.denumire;
//		c.denumire = new char[strlen(buff) + 1];
//		strcpy(c.denumire, buff);
//		cout << "pret: ";is >> c.pret;
//		cout << "nr module: "; is >> c.nrModule;
//		cout << "modulele: ";
//		if (c.module != nullptr)delete[] c.module;
//		c.module = new string[c.nrModule];
//		for (int i = 0;i < c.nrModule;i++)
//		{
//			is >> c.module[i];
//		}
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& is, Curs& c)
//	{
//
//		char buff[100];
//		is >> buff;
//		if (c.denumire != nullptr)delete[] c.denumire;
//		c.denumire = new char[strlen(buff) + 1];
//		strcpy(c.denumire, buff);
//		is >> c.pret;
//		is >> c.nrModule;
//		if (c.module != nullptr)delete[] c.module;
//		c.module = new string[c.nrModule];
//		for (int i = 0;i < c.nrModule;i++)
//		{
//			is >> c.module[i];
//		}
//		return is;
//	}
//	void scriereBinar(fstream& f)
//	{
//		int l = strlen(this->denumire);
//		f.write((char*)&l, sizeof(l));
//		for (int i = 0;i < l;i++)
//		{
//			f.write((char*)&this->denumire[i], sizeof(char));
//		}
//		f.write((char*)&this->pret, sizeof(this->pret));
//		f.write((char*)&this->nrModule, sizeof(this->nrModule));
//		for (int i = 0;i < this->nrModule;i++)
//		{
//			const char* aux = this->module[i].c_str();
//			int l2 = this->module[i].size();
//			f.write((char*)&l2, sizeof(l2));
//			for (int j = 0;j < l2;j++)
//			{
//				f.write((char*)&aux[j], sizeof(char));
//			}
//		}
//	}
//	void citireBinar(fstream& f)
//	{
//		int l = 0;
//		f.read((char*)&l, sizeof(l));
//		if (this->denumire != nullptr)delete[] this->denumire;
//		this->denumire = new char[l + 1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&this->denumire[i], sizeof(char));
//		}
//		this->denumire[l]='\0';
//		f.read((char*)&this->pret, sizeof(this->pret));
//		f.read((char*)&this->nrModule, sizeof(this->nrModule));
//		if (this->module != nullptr)delete[] this->module;
//		this->module = new string[this->nrModule];
//		for (int i = 0;i < this->nrModule;i++)
//		{
//			int l2 = 0;
//			f.read((char*)&l2, sizeof(l2));
//			char* aux = new char[l2 + 1];
//			for (int j = 0;j < l2;j++)
//			{
//				f.read((char*)&aux[j], sizeof(char));
//			}
//			aux[l2] = '\0';
//			this->module[i] = aux;
//			delete[]aux;
//
//		}
//	}
//	char* getDenumire() { return this->denumire; }
//	float getPret() { return this->pret; }
//	float getNrModule() { return this->nrModule; }
//
//
//};
//int Curs::contor = 1;
//class CursOnline : public Curs
//{
//private:
//	string platforma;
//	bool certificat;
//public:
//	CursOnline() :Curs()
//	{
//		this->platforma = "Zoom";
//		this->certificat = 1;
//	}
//	CursOnline(const char* denumire, float pret, int nrModule, const string* module, string platforma, bool certificat) :Curs(denumire, pret, nrModule, module)
//	{
//		this->platforma = platforma;
//		this->certificat = certificat;
//	}
//	CursOnline(const CursOnline& o) : Curs(o)
//	{
//		this->platforma = o.platforma;
//		this->certificat = o.certificat;
//	}
//	~CursOnline() {}
//	CursOnline& operator=(const CursOnline& o)
//	{
//		if (this != &o)
//		{
//			Curs::operator=(o);
//			this->platforma = o.platforma;
//			this->certificat = o.certificat;
//		}
//		return *this;
//	}
//	friend ostream& operator<<(ostream& os, const CursOnline& o)
//	{
//		os << (const Curs&)o;
//		os << "platforma: " << o.platforma << endl << "certificat " << o.certificat << endl;
//		return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const CursOnline& o)
//	{
//		os << (const Curs&)o;
//		os << o.platforma << endl << o.certificat << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& is, CursOnline& o)
//	{
//		is >> (Curs&)o;
//		cout << "platforma: ";
//		is >> o.platforma;
//		cout << "are certificat: ";
//		is >> o.certificat;
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& is, CursOnline& o)
//	{
//		is >> (Curs&)o;
//		is >> o.platforma;
//		is >> o.certificat;
//		return is;
//	}
//	void scriereBinOnline(fstream& f)
//	{
//		this->scriereBinar(f);
//		int l = strlen(this->platforma.c_str());
//		f.write((char*)&l,sizeof(l));
//		for (int i = 0;i < l;i++)
//		f.write((char*)&this->platforma[i], sizeof(char));
//		f.write((char*)&this->certificat, sizeof(this->certificat));
//	}
//	void citireBinOnline(fstream& f)
//	{
//		this->citireBinar(f);
//		int l=0;
//		f.read((char*)&l,sizeof(l));
//		char *buf=new char[l+1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&buf[i],sizeof(char));
//		}
//		buf[l]='\0';
//		this->platforma=buf;
//		delete[]buf;
//		f.read((char*)&this->certificat, sizeof(this->certificat));
//	}
//};
//void main()
//{
//	string m[] = { "modul1", "modul2" };
//	Curs c1("PSM", 200, 2, m);
//	CursOnline o1("BCO", 300, 2, m, "Zoom", 1);
//	//cout << "Curs c1: " << c1 << endl << "cursonline o1:" << o1;
//	//cout<<"pentri index = 1 in c1(modul2):"<<endl<<c1[1];
//	//citire si scriere din curs online:
//	//cout<<"scriere in fisier text: "<<endl;
//	//ofstream fo("curs.txt",ios::out);
//	//fo<<o1;
//	//fo.close();
//	//cout<<"citire din fsier text:"<<endl;
//	//ifstream fi("curs.txt", ios::in);
//	//fi>>o1;
//	//fi.close();
//	//cout<<o1;
//	cout << "scriere in fisier binar:"<<endl;
//	fstream f("curs.bin", ios::out|ios::binary);
//	o1.scriereBinOnline(f);
//	f.close();
//	cout<<"citire din fisier binar: "<<endl;
//	fstream fi("curs.bin",ios::in|ios::binary);
//	o1.citireBinOnline(fi);
//	fi.close();
//	cout<<o1;
//
//
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <string>
//#include <cstring>
//#include <fstream>
//using namespace std;
//class Eveniment
//{
//	private:
//	char* denumire;
//	float pretBilet;
//	const int codEveniment;
//	static int contor;
//	public:
//	Eveniment() :codEveniment(contor++)
//	{
//		this->denumire=new char[strlen("raul")+1];
//		strcpy(this->denumire,"raul");
//		this->pretBilet=50;
//
//	}
//	Eveniment(const char* denumire, float pretBilet) :codEveniment(contor++)
//	{
//		this->denumire = new char[strlen(denumire) + 1];
//		strcpy(this->denumire, denumire);
//		this->pretBilet = pretBilet;
//
//	}
//	Eveniment(const Eveniment &e) :codEveniment(e.contor++)
//	{
//		this->denumire = new char[strlen(e.denumire) + 1];
//		strcpy(this->denumire, e.denumire);
//		this->pretBilet = e.pretBilet;
//	}
//	Eveniment& operator=(const Eveniment& e) 
//	{
//		if(this!=&e){
//		if(this->denumire!= nullptr)delete[] this->denumire;
//		this->denumire = new char[strlen(e.denumire) + 1];
//		strcpy(this->denumire, e.denumire);
//		this->pretBilet = e.pretBilet;
//		}
//		return *this;
//	}
//	~Eveniment()
//	{
//		delete[] this->denumire;
//	}
//	char* getDenumire(){return this->denumire;}
//	float getPretBilet(){return this->pretBilet;}
//	void setDenumire(const char* denumire)
//	{
//		if(this->denumire!=NULL)delete[] this->denumire;
//		this->denumire=new char[strlen(denumire)+1];
//		strcpy(this->denumire,denumire);
//	}
//	void setPretBilet(float bilet)
//	{
//		this->pretBilet=bilet;
//	}
//	Eveniment operator+(float valoare)
//	{
//		Eveniment rez=*this;
//		rez.pretBilet=this->pretBilet+valoare;
//		return rez;
//	}
//	bool operator==(Eveniment& e)
//	{
//		if(strcmp(this->denumire,e.denumire)!=0)return false;
//		if(this->pretBilet!=e.pretBilet)return false;
//		return true;
//	}
//	friend ostream& operator<<(ostream& os, const Eveniment& e)
//	{
//	 os<<"denumire: "<<e.denumire<<endl<<"pret bilet: "<<e.pretBilet << endl;
//	 return os;
//
//	}
//	friend ofstream& operator<<(ofstream& os, const Eveniment& e)
//	{
//		os  << e.denumire << endl << e.pretBilet << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& is, Eveniment& e)
//	{
//		cout<<"denumire: ";
//		char buff[100];
//		is>>buff;
//		if(e.denumire!=NULL)delete[] e.denumire;
//		e.denumire=new char[strlen(buff)+1];
//		strcpy(e.denumire,buff);
//		cout<<"pret bilet: ";
//		is>>e.pretBilet;
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& is, Eveniment& e)
//	{
//		char buff[100];
//		is >> buff;
//		if (e.denumire != NULL)delete[] e.denumire;
//		e.denumire = new char[strlen(buff) + 1];
//		strcpy(e.denumire, buff);
//		is >> e.pretBilet;
//		return is;
//	}
//	void scriereBinar(fstream& f)
//	{
//		int l=strlen(this->denumire);
//		f.write((char*)&l, sizeof(l));
//		for(int i=0;i<l;i++)
//		{
//			f.write((char*)&this->denumire[i],sizeof(char));
//		}
//		f.write((char*)&this->pretBilet,sizeof(this->pretBilet));
//	}
//	void citireBinar(fstream& f)
//	{
//		if (this->denumire != NULL)delete[] this->denumire;
//		int l=0;
//		f.read((char*)&l,sizeof(l));
//		this->denumire=new char[l+1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&this->denumire[i],sizeof(char));
//		}
//		this->denumire[l]='\0';
//		f.read((char*)&this->pretBilet, sizeof(this->pretBilet));
//	}
//};
//int Eveniment::contor=1;
//class Concert : public Eveniment
//{	private:
//	string artist;
//	bool areVip;
//	public:
//	Concert() : Eveniment()
//	{ 
//		this->artist="Raul";
//		this->areVip=1;
//	}
//	Concert(const char* denumire, float pretBilet, string artist,bool areVip) : Eveniment(denumire,pretBilet)
//	{
//		this->artist = artist;
//		this->areVip = areVip;
//	}
//	Concert(const Concert &c) : Eveniment(c)
//	{
//		this->artist = c.artist;
//		this->areVip = c.areVip;
//	}
//	Concert& operator=(const Concert& c)
//	{	Eveniment::operator=;
//		this->artist = c.artist;
//		this->areVip = c.areVip;
//	}
//	~Concert(){}
//	float calcPretFinal()
//	{
//		if(this->areVip==1)return this->getPretBilet()*1.5;
//		else return this->getPretBilet();
//	}
//	friend ostream& operator<<(ostream& os, const Concert& c)
//	{ os<<"artist: "<<c.artist<<endl<<"are vip:"<<c.areVip<<endl;
//	return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const Concert& c)
//	{
//		os  << c.artist << endl  << c.areVip << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& is, Concert& c)
//	{
//		cout<<"artist: ";
//		is>>c.artist;
//		cout<<"areVip:";
//		is>>c.areVip;
//	}
//	friend ifstream& operator>>(ifstream& is, Concert& c)
//	{
//		is >> c.artist;
//		is >> c.areVip;
//	}
//	void scriereBinarC(fstream& f)
//	{
//		this->scriereBinar(f);
//		int l=sizeof(this->artist);
//		f.write((char*)&l,sizeof(l));
//		for (int i = 0;i < l;i++) {
//			f.write((char*)&this->artist[i], sizeof(char));
//		}
//		f.write((char*)this->areVip,sizeof(this->areVip));
//	}
//	void citireBinarC(fstream& f)
//	{
//		
//		int l=0;
//		f.read((char*)&l,sizeof(l));
//		for(int i=0;i<l;i++)f.read((char*)&this->artist[i],sizeof(char));
//		this->artist[l]='\0';
//		f.read((char*)&this->areVip,sizeof(this->areVip));
//	}
//};
//void main()
//{
//	Eveniment e1("BeachPlease",200);
//	Concert c1("BeachPlease",200,"Yeat",1);
//	Eveniment e2("Bal", 10);
//	Concert c2("Bal", 10, "Azteca", 0);
//	fstream f("concert.bin",ios::out | ios::binary);
//	c1.scriereBinarC(f);
//	cout<<"scris din binar c1:"<<endl;
//
//
//
//
//
//}
//class Produs
//{
//private:
//	char* denumire;
//	float pret;
//	const int cod;
//	static int contor;
//public:
//	Produs() :cod(contor++)
//	{
//		this->denumire = new char[strlen("cafea") + 1];
//		strcpy(this->denumire, "cafea");
//		this->pret = 10;
//	}
//	Produs(const char* denumire, float pret) :cod(contor++)
//	{
//		this->denumire = new char[strlen(denumire) + 1];
//		strcpy(this->denumire, denumire);
//		this->pret = pret;
//	}
//	Produs(const Produs& p) :cod(p.contor++)
//	{
//		this->denumire = new char[strlen(p.denumire) + 1];
//		strcpy(this->denumire, p.denumire);
//		this->pret = p.pret;
//	}
//	Produs& operator=(const Produs& p)
//	{
//		if (this != &p)
//		{
//			if (this->denumire != NULL)delete[] this->denumire;
//			this->denumire = new char[strlen(p.denumire) + 1];
//			strcpy(this->denumire, p.denumire);
//			this->pret = p.pret;
//		}
//		return *this;
//	}
//	~Produs()
//	{
//		delete[] this->denumire;
//	}
//	char* getDenumire()  { return this->denumire; }
//	float getPret() const { return this->pret; }
//	void setDenumire (const char* denumire) 
//	{
//		if (this->denumire != NULL)delete[] this->denumire;
//		this->denumire = new char[strlen(denumire) + 1];
//		strcpy(this->denumire, denumire);
//	}
//	friend ostream& operator<<(ostream& os, const Produs& p)
//	{
//		os << "denumire: ";
//		os << p.denumire << endl;
//		os << "preet: ";
//		os << p.pret << endl;
//		return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const Produs& p)
//	{
//		os << p.denumire << endl;
//		os << p.pret << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& is, Produs& p)
//	{
//		cout << "denumire: ";
//		char b[100];
//		is >> b;
//		if (p.denumire != NULL)delete[] p.denumire;
//		p.denumire = new char[strlen(b) + 1];
//		strcpy(p.denumire, b);
//		cout << "pret: ";
//		is >> p.pret;
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& is, Produs& p)
//	{
//		char b[100];
//		is >> b;
//		if (p.denumire != NULL)delete[] p.denumire;
//		p.denumire = new char[strlen(b) + 1];
//		strcpy(p.denumire, b);
//		is >> p.pret;
//		return is;
//	}
//	void scriereBinar(fstream& f)
//	{
//		int l = strlen(this->denumire);
//		f.write((char*)&l, sizeof(l));
//		for (int i = 0;i < l;i++)
//		{
//			f.write((char*)&this->denumire[i], sizeof(char));
//		}
//		f.write((char*)&this->pret, sizeof(this->pret));
//	}
//	void citireBinar(fstream& f)
//	{ 
//		int l = 0;
//		f.read((char*)&l, sizeof(l));
//		if (this->denumire != NULL)delete[] this->denumire;
//		this->denumire = new char[l + 1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&this->denumire[i], sizeof(char));
//		}
//		this->denumire[l] = '\0';
//		f.read((char*)&this->pret, sizeof(this->pret));
//	}
//};
//int Produs::contor = 1;
//class ProdusDigital :public Produs
//{
//private:
//	string format;
//	int marimeMb;
//public:
//	ProdusDigital() :Produs()
//	{
//		this->format = "PDF";
//		this->marimeMb = 64;
//	}
//	ProdusDigital(const char* denumire, float pret, string format, int marimeMb) : Produs(denumire, pret)
//	{
//		this->format = format;
//		this->marimeMb = marimeMb;
//	}
//	ProdusDigital(const ProdusDigital& p) : Produs(p)
//	{
//		this->format = p.format;
//		this->marimeMb = p.marimeMb;
//	}
//	ProdusDigital& operator=(const ProdusDigital& p)
//	{
//		if (this != &p) {
//			Produs::operator=(p);
//			this->format = p.format;
//			this->marimeMb = p.marimeMb;
//		} return *this;
//	}
//	friend ostream& operator<<(ostream& os, const ProdusDigital& p)
//	{
//		os << (const Produs&)p;
//		os << "format: ";
//		os << p.format << endl;
//		os << "marime mb:";
//		os << p.marimeMb << endl;
//		return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const ProdusDigital& p)
//	{
//		os << (const Produs&)p;
//		os << p.format << endl;
//		os << p.marimeMb << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& is, ProdusDigital& p)
//	{
//		is >> (Produs&)p;
//		cout << "format: ";
//		is >> p.format;
//		cout << "marime mb:";
//		is >> p.marimeMb;
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& is, ProdusDigital& p)
//	{
//		is >> (Produs&)p;
//		is >> p.format;
//		is >> p.marimeMb;
//		return is;
//	}
//	~ProdusDigital()
//	{
//	}
//	void scriereBinarP(fstream& f)
//	{
//		this->scriereBinar(f);
//		int l = strlen(this->format.c_str());
//		f.write((char*)&l, sizeof(l));
//		for (int i = 0;i < l;i++)
//		{
//			f.write((char*)&this->format[i], sizeof(char));
//		}
//		f.write((char*)&this->marimeMb, sizeof(this->marimeMb));
//	}
//	void citireBinarP(fstream& f)
//	{	this->citireBinar(f);
//		int l = 0;
//		f.read((char*)&l, sizeof(l));
//		char* aux = new char[l + 1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&aux[i], sizeof(char));
//		}
//		aux[l] = '\0';
//		this->format = aux;
//		delete[] aux;
//		f.read((char*)&this->marimeMb, sizeof(this->marimeMb));
//	}
//};
//void main()
//{
//	ProdusDigital d1("aplicatie", 25, "PDF", 128);
//
//	fstream f("produs.bin", ios::out | ios::binary);
//	d1.scriereBinarP(f);
//	f.close();
//
//	cout<<"citire din fisier binar: "<<endl;
//	fstream fb("produs.bin",ios::in | ios::binary);
//	ProdusDigital cititB;
//	cititB.citireBinarP(fb);
//	fb.close();
//	cout<<cititB<<endl;
//
//	ofstream fto("produs.txt", ios::out);
//	cout<<"scriere in fisier txt: ";
//	fto<<d1;
//	fto.close();
//
//	cout<<endl<<"citit din fisiser text: "<<endl;
//	ProdusDigital cititT;
//	ifstream fti("produs.txt", ios::in);
//	fti>>cititT;
//	fti.close();
//	cout<<cititT;
//
//
//
//}