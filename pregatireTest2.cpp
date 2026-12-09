#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <fstream>
using namespace std;
/*Creează o aplicație în C++ pentru gestionarea cărților, 
respectând structura și tehnicile din exercițiile tale de la clasă:*/
class Carte
{
	private:
	char *titlu;
	float pret;
	int nrPagini;
	bool esteDisponibila;
	int nrAutori;
	string *autori;
	const int codISBN;
	static int contorCarti;
	public:
	Carte(): codISBN(contorCarti++)
	{
		this->titlu=new char[strlen("titlu")];
		strcpy(this->titlu, "titlu");
		this->pret=20;
		this->nrPagini=200;
		this->esteDisponibila=true;
		this->nrAutori=2;
		this->autori[0]="vasile";
		this->autori[1] = "ion";
	}
	Carte(const char* titlu, float pret, int nrPagini, bool esteDisponibila,int nrAutori,const string *autori) : codISBN(contorCarti++)
	{
		this->titlu = new char[strlen(titlu)];
		strcpy(this->titlu, titlu);
		this->pret = pret;
		this->nrPagini = nrPagini;
		this->esteDisponibila = esteDisponibila;
		this->nrAutori = nrAutori;
		this->autori=new string[nrAutori];
		for (int i = 0;i < nrAutori;i++)
		{
			this->autori[i]=autori[i];
		}
	}
	Carte(char* titlu,float pret) : codISBN(contorCarti++)
	{
		this->titlu = new char[strlen(titlu)];
		strcpy(this->titlu, titlu);
		this->pret = pret;
		this->nrPagini = 200;
		this->esteDisponibila = true;
		this->nrAutori = 2;
		this->autori[0] = "vasile";
		this->autori[1] = "ion";
	}
	Carte(const Carte& c):codISBN(c.contorCarti++)
	{
		this->titlu = new char[strlen(c.titlu)];
		strcpy(this->titlu, c.titlu);
		this->pret = c.pret;
		this->nrPagini = c.nrPagini;
		this->esteDisponibila = c.esteDisponibila;
		this->nrAutori = c.nrAutori;
		this->autori = new string[c.nrAutori];
		for (int i = 0;i < c.nrAutori;i++)
		{
			this->autori[i] = c.autori[i];
		}
	}
	Carte& operator=(const Carte& c)
	{
		if (this != &c)
		{	if(this->titlu!=nullptr)delete[] this->titlu;
			this->titlu = new char[strlen(c.titlu)];
			strcpy(this->titlu, c.titlu);
			this->pret = c.pret;
			this->nrPagini = c.nrPagini;
			this->esteDisponibila = c.esteDisponibila;
			this->nrAutori = c.nrAutori;
			if(this->autori!=nullptr)delete[] this->autori;
			this->autori = new string[c.nrAutori];
			for (int i = 0;i < c.nrAutori;i++)
			{
				this->autori[i] = c.autori[i];
			}

		}
		return *this;
	}
	~Carte()
	{
		delete[] this->titlu;
		delete[] this->autori ;
	}
	friend ostream& operator<<(ostream& os, const Carte& c)
	{
		os<<"titlul: "
		<<c.titlu<<endl
		<<"pret: "<<c.pret<<endl
		<<"nr pag: "<<c.nrPagini<<endl
		<<"este disponibila: "<<(c.esteDisponibila ? "da": "nu")<<endl
		<<"nr autori: "<<c.nrAutori<<endl;
		os<<"autorii sunt: ";
		for (int i = 0;i < c.nrAutori;i++)
		{
			os<<c.autori[i]<<", ";
		}
		os<<endl;
		return os;
	}
	friend istream& operator>>(istream& is, Carte& c)
	{
		cout<<"introdu titlul: ";
		if(c.titlu != NULL)delete[] c.titlu;
		char buffer[50];
		is>>buffer;
		c.titlu=new char[strlen(buffer)+1];
		strcpy(c.titlu,buffer);
		cout<<"introdu pret: ";
		is>>c.pret;
		cout<<"introdu nr pag: ";is>>c.nrPagini;
		cout << "introdu disponibila (1/0): ";is >> c.esteDisponibila;
		cout << "introdu nr autori: ";is >> c.nrAutori;
		cout<<"introdu numele autorilor";
		if(c.autori!=NULL)delete[] c.autori;
		c.autori=new string[c.nrAutori];
		for (int i = 0;i < c.nrAutori;i++)
		{
			is>>c.autori[i];
		}
		return is;
	}
	friend ofstream& operator<<(ofstream& os, const Carte& c)
	{
		os
						<< c.titlu << endl
						<< c.pret << endl
						<<c.nrPagini<<endl
						<< c.esteDisponibila << endl
						<< c.nrAutori << endl;
					for (int i = 0; i <c.nrAutori; i++)
						os << c.autori[i] << endl;
			
					os << '\n';
					return os;
	}
	friend ifstream& operator>>(ifstream& is, Carte& c)
	{
		cout << "introdu titlul: ";
		if (c.titlu != NULL)delete[] c.titlu;
		char buffer[50];
		is >> buffer;
		c.titlu = new char[strlen(buffer) + 1];
		strcpy(c.titlu, buffer);
		cout << "introdu pret: ";
		is >> c.pret;
		cout << "introdu nr pag: ";is >> c.nrPagini;
		cout << "introdu disponibila (1/0): ";is >> c.esteDisponibila;
		cout << "introdu nr autori: ";is >> c.nrAutori;
		cout << "introdu numele autorilor";
		if (c.autori != NULL)delete[] c.autori;
		c.autori = new string[c.nrAutori];
		for (int i = 0;i < c.nrAutori;i++)
		{
			char a[20];
			is>>a;
			c.autori[i]=a;
		}
		return is;
	}
	void scriereBinar(fstream& f)
	{
		int l=strlen(this->titlu);
		f.write((char*)&l,sizeof(l));
		for (int i = 0;i < l;i++)
		{
			f.write((char*)&this->titlu[i],sizeof(char));
		}
		f.write((char*)&this->pret,sizeof(this->pret));
		f.write((char*)&this->nrPagini, sizeof(this->nrPagini));
		f.write((char*)&this->esteDisponibila, sizeof(this->esteDisponibila));
		f.write((char*)&this->nrAutori, sizeof(this->nrAutori));
		for (int i = 0;i < this->nrAutori;i++)
		{
			const char *aux=this->autori[i].c_str();
			int b=strlen(aux);
			f.write((char*)&b,sizeof(b));
			for (int j = 0;j < b;j++)
			{
				f.write((char*)&aux[j], sizeof(char));

			}

		}
	}
	void citireBinar(fstream& f)
	{
		int a=0;
		f.read((char*)&a,sizeof(a));
		if(this->titlu!=NULL)delete[] this->titlu;
		this->titlu=new char[a+1];
		for (int i = 0;i < a;i++)
		{
			f.read((char*)&this->titlu[i], sizeof(char));
		}
		this->titlu[a]='\0';
		f.read((char*)&this->pret,sizeof(this->pret));
		f.read((char*)&this->nrPagini, sizeof(this->nrPagini));
		f.read((char*)&this->esteDisponibila, sizeof(this->esteDisponibila));
		f.read((char*)&this->nrAutori, sizeof(this->nrAutori));
		if(this->autori!=NULL)delete[] this->autori;
		this->autori=new string[this->nrAutori];
		for (int i = 0;i < this->nrAutori;i++)
		{
			int b=0;
			f.read((char*)&b, sizeof(b));
			char *aux=new char[b+1];
			for (int j = 0;j < b;j++)
			{
				f.read((char*)&aux[j], sizeof(char));

			}
			aux[b]='\0';
			this->autori[i]=aux;
		}




	}
};


