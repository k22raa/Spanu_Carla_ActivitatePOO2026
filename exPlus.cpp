#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include <string.h>
using namespace std;

class Telefon
{
	private:
	int memorie;
	float pret;
	string marca;
	public:
	Telefon()
	{
		if(this->memorie>0)this->memorie=64;
		if(this->pret>0)this->pret=2000;
		if(strlen(this->marca.c_str())>0)this->marca="Apple";
	}
	Telefon(int memorie, float pret, string marca)
	{	if(memorie>0)
		this->memorie=memorie;
		if(pret>0)this->pret=pret;
		if(strlen(marca.c_str())>0)this->marca=marca;
	}
	Telefon(const Telefon &t)
	{
		if (t.memorie > 0)
			this->memorie = t.memorie;
		if (t.pret > 0)this->pret = t.pret;
		if (strlen(t.marca.c_str()) > 0)this->marca = t.marca;
	}
	Telefon & operator=(const Telefon &t)
	{
		if (this != &t)
		{
			if (t.memorie > 0)
				this->memorie = t.memorie;
			if (t.pret > 0)this->pret = t.pret;
			if (strlen(t.marca.c_str()) > 0)this->marca = t.marca;
	 }
	 return *this;
	}
	float getPret(){return this->pret;}
	void setPret(float pret)
	{
		this->pret=pret;
	}
	~Telefon(){}
	
	friend ostream& operator<<(ostream& os, const Telefon& t)
	{
		os<<"memorie gb:";
		os<<t.memorie<<endl;
		os<<"pret :";
		os<<t.pret<<endl;
		os<<"marca: ";
		os<<t.marca<<endl;
		return os;
	}
	friend ofstream& operator<<(ofstream& os, const Telefon& t)
	{
		os << t.memorie << endl;
		os << t.pret << endl;
		os << t.marca << endl;
		return os;
	}
	friend istream& operator >> (istream& is, Telefon& t)
	{
		cout<<"memorie gb: ";
		is>>t.memorie;
		cout<<"pret: ";
		is>>t.pret;
		cout<<"marca: ";
		is>>t.marca;
		return is;
	}
	friend ifstream& operator >> (ifstream& is, Telefon& t)
	{
		is >> t.memorie;
		is >> t.pret;
		is >> t.marca;
		return is;
	}

};
class Smartphone : public Telefon
{
	private:
	int baterie;
	public:
	Smartphone() :Telefon()
	{
	if(this->baterie>0)
		this->baterie=5000;
	}
	Smartphone(int memorie, float pret, string marca, int baterie) :Telefon(memorie, pret, marca)
	{
		if (this->baterie > 0)
			this->baterie =baterie;
	}

	Smartphone(const Smartphone &t) :Telefon(t)
	{
		if (this->baterie > 0)
			this->baterie = t.baterie;
	}
	Smartphone & operator=(const Smartphone& t) 
	{if(this!=&t)
		{Telefon::operator=(t);
		if (this->baterie > 0)
			this->baterie = t.baterie;}return *this;
	}

};