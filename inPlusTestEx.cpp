//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <string>
//#include <cstring>
//#include <fstream>
//using namespace std;
////class Eveniment
////{
////private:
////	char* denumire;
////	float pretBilet;
////	const int codEveniment;
////	static int contor;
////public:
////	Eveniment() :codEveniment(contor++)
////	{
////		this->denumire = new char[strlen("raul") + 1];
////		strcpy(this->denumire, "raul");
////		this->pretBilet = 50;
////
////	}
////	Eveniment(const char* denumire, float pretBilet) :codEveniment(contor++)
////	{
////		this->denumire = new char[strlen(denumire) + 1];
////		strcpy(this->denumire, denumire);
////		this->pretBilet = pretBilet;
////
////	}
////	Eveniment(const Eveniment& e) :codEveniment(e.contor++)
////	{
////		this->denumire = new char[strlen(e.denumire) + 1];
////		strcpy(this->denumire, e.denumire);
////		this->pretBilet = e.pretBilet;
////	}
////	Eveniment& operator=(const Eveniment& e)
////	{
////		if (this != &e) {
////			if (this->denumire != nullptr)delete[] this->denumire;
////			this->denumire = new char[strlen(e.denumire) + 1];
////			strcpy(this->denumire, e.denumire);
////			this->pretBilet = e.pretBilet;
////		}
////		return *this;
////	}
////	~Eveniment()
////	{
////		delete[] this->denumire;
////	}
////	const char* getDenumire() { return this->denumire; }
////	float getPretBilet() { return this->pretBilet; }
////	void setDenumire(const char* denumire)
////	{
////		if (this->denumire != NULL)delete[] this->denumire;
////		this->denumire = new char[strlen(denumire) + 1];
////		strcpy(this->denumire, denumire);
////	}
////	void setPretBilet(float bilet)
////	{
////		this->pretBilet = bilet;
////	}
////	Eveniment operator+(float valoare)
////	{
////		Eveniment rez = *this;
////		rez.pretBilet = this->pretBilet + valoare;
////		return rez;
////	}
////	bool operator==(Eveniment& e)
////	{
////		if (strcmp(this->denumire, e.denumire) != 0)return false;
////		if (this->pretBilet != e.pretBilet)return false;
////		return true;
////	}
////	friend ostream& operator<<(ostream& os, const Eveniment& e)
////	{
////		os << "denumire: " << e.denumire << endl << "pret bilet: " << e.pretBilet << endl;
////		return os;
////
////	}
////	friend ofstream& operator<<(ofstream& os, const Eveniment& e)
////	{
////		os << e.denumire << endl << e.pretBilet << endl;
////		return os;
////	}
////	friend istream& operator>>(istream& is, Eveniment& e)
////	{
////		cout << "denumire: ";
////		char buff[100];
////		is >> buff;
////		if (e.denumire != NULL)delete[] e.denumire;
////		e.denumire = new char[strlen(buff) + 1];
////		strcpy(e.denumire, buff);
////		cout << "pret bilet: ";
////		is >> e.pretBilet;
////		return is;
////	}
////	friend ifstream& operator>>(ifstream& is, Eveniment& e)
////	{
////		char buff[100];
////		is >> buff;
////		if (e.denumire != NULL)delete[] e.denumire;
////		e.denumire = new char[strlen(buff) + 1];
////		strcpy(e.denumire, buff);
////		is >> e.pretBilet;
////		return is;
////	}
////	void scriereBinar(fstream& f)
////	{
////	int l=strlen(this->denumire);
////	f.write((char*)&l, sizeof(l));
////	for (int i = 0;i < l;i++)
////	{
////		f.write((char*)&this->denumire[i],sizeof(char));
////	}
////	f.write((char*)&this->pretBilet,sizeof(this->pretBilet));
////		
////	}
////	void citireBinar(fstream& f)
////	{
////		int l=0;
////		f.read((char*)&l,sizeof(l));
////		if(this->denumire!=NULL)delete[] this->denumire;
////		char* aux = new char[l + 1];
////	
////		for (int i = 0;i < l;i++)
////		{
////			f.read((char*)&aux[i], sizeof(char));
////		}
////		aux[l]='\0';
////		this->denumire=new char[strlen(aux)+1];
////		strcpy(this->denumire,aux);
////		delete[] aux;
////		f.read((char*)&this->pretBilet,sizeof(this->pretBilet));
////	}
////};
////int Eveniment::contor = 1;
////class Concert : public Eveniment
////{
////private:
////	string artist;
////	bool areVip;
////public:
////	Concert() : Eveniment()
////	{
////		this->artist = "Raul";
////		this->areVip = 1;
////	}
////	Concert(const char* denumire, float pretBilet, string artist, bool areVip) : Eveniment(denumire, pretBilet)
////	{
////		this->artist = artist;
////		this->areVip = areVip;
////	}
////	Concert(const Concert& c) : Eveniment(c)
////	{
////		this->artist = c.artist;
////		this->areVip = c.areVip;
////	}
////	Concert& operator=(const Concert& c)
////	{
////		if (this != &c)
////		{
////			Eveniment::operator=(c);
////			this->artist=c.artist;
////			this->areVip=c.areVip;
////		}
////		return *this;
////	}
////	
////	~Concert() {}
////	float calcPretFinal()
////	{
////		if (this->areVip == 1)return this->getPretBilet() * 1.5;
////		else return this->getPretBilet();
////	}
////	friend ostream& operator<<(ostream& os, const Concert& c)
////	{
////		os<<(const Eveniment&)c;
////		os<<"artist: "<<c.artist<<endl <<"are vip :"<<c.areVip<<endl;
////		return os;
////	}
////	friend ofstream& operator<<(ofstream& os, const Concert& c)
////	{
////		os << (const Eveniment&)c;
////		os <<  c.artist << endl  << c.areVip << endl;
////		return os;
////	}
////	friend istream& operator>>(istream& is, Concert& c)
////	{
////		is>>(Eveniment&)c;
////		cout<<"artist: ";is>>c.artist;
////		cout<<"are vip: ";is>>c.areVip;
////		return is;
////	}
////	friend ifstream& operator>>(ifstream& is, Concert& c)
////	{
////		is >> (Eveniment&)c;
////		is >> c.artist;
////		is >> c.areVip;
////		return is;
////	}
////	void scriereBinarC(fstream& f)
////	{
////		this->scriereBinar(f);
////		int l=strlen(this->artist.c_str());
////		f.write((char*)&l, sizeof(l));
////		for (int i = 0;i < l;i++)
////		{
////			f.write((char*)&this->artist[i],sizeof(char));
////		}
////		f.write((char*)&this->areVip,sizeof(this->areVip));
////	}
////	void citireBinarC(fstream& f)
////	{
////		this->citireBinar(f);
////		int l=0;
////		f.read((char*)&l,sizeof(l));
////		char* aux = new char[l + 1];
////		for (int i = 0;i < l;i++)
////		{
////			f.read((char*)&aux[i], sizeof(char));
////		}
////		aux[l]='\0';
////		this->artist=aux;
////		delete[] aux;
////		f.read((char*)&this->areVip,sizeof(this->areVip));
////	}
////
////
////	
////};
////void main()
////{
////	Eveniment e1("BeachPlease", 200);
////	Concert c1("BeachPlease", 200, "Yeat", 1);
////	Eveniment e2("Bal", 10);
////	Concert c2("Bal", 10, "Azteca", 0);
////	ofstream f("concert.txt", ios::out);
////	f<<c1;
////	f.close();
////	ifstream fi("concert.txt", ios::in);
////	Concert citireT;
////	fi>>citireT;
////	cout<<"citit din fisier text: "<<endl<<citireT<<endl;
////	fi.close();
////	//scriere in fis bin:
////	fstream fbo("concertt.bin",ios::out | ios::binary);
////	cout<<"scriem in fisier bin: "<<endl;
////	c2.scriereBinarC(fbo);
////	fbo.close();
////	//citire din binar:
////	Concert cititBin;
////	fstream fbi("concertt.bin", ios::in | ios::binary);
////	cititBin.citireBinarC(fbi);
////	cout<<"citit din fis bin: "<<endl<<cititBin;
////	fbi.close();
////	
////	
////
////}
////
////
//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include <fstream>
//#include <string>
//using namespace std;
//
//class Prajitura {
//private:
//	char* denumire;
//	float pret;
//	int cantitate;
//	bool dePost;
//	int nrIngrediente;
//	string* ingrediente;
//	const int id;
//	static int contor;
//public:
//#pragma region Constructori
//	friend class Student;
//	Prajitura() :id(contor++) {
//		this->denumire = new char[strlen("Tiramisu") + 1];
//		strcpy(denumire, "Tiramisu");
//		this->pret = 15;
//		this->cantitate = 250;
//		this->dePost = true;
//		this->nrIngrediente = 3;
//		this->ingrediente = new string[this->nrIngrediente];
//		this->ingrediente[0] = "piscoturi";
//		this->ingrediente[1] = "vanilie";
//		this->ingrediente[2] = "cafea";
//	}
//	Prajitura(const char* denumire, float pret) :id(contor++) {
//		this->denumire = new char[strlen(denumire) + 1];
//		strcpy(this->denumire, denumire);
//		this->pret = pret;
//		this->cantitate = 250;
//		this->dePost = true;
//		this->nrIngrediente = 3;
//		this->ingrediente = new string[this->nrIngrediente];
//		this->ingrediente[0] = "piscoturi";
//		this->ingrediente[1] = "vanilie";
//		this->ingrediente[2] = "cafea";
//	}
//
//	Prajitura(const Prajitura& p) :id(contor++) {
//		this->denumire = new char[strlen(p.denumire) + 1];
//		strcpy(this->denumire, p.denumire);
//
//		this->pret = p.pret;
//		this->cantitate = p.cantitate;
//		this->dePost = p.dePost;
//		this->nrIngrediente = p.nrIngrediente;
//
//		this->ingrediente = new string[this->nrIngrediente];
//		for (int i = 0; i < this->nrIngrediente; i++) {
//			this->ingrediente[i] = p.ingrediente[i];
//		}
//	}
//	Prajitura(const char* denumire, float pret, int cantitate, bool dePost, int nrIngrediente, const string* ingrediente) :id(contor++) {
//		this->denumire = new char[strlen(denumire) + 1];
//		strcpy(this->denumire, denumire);
//		this->pret = pret;
//		this->cantitate = cantitate;
//		this->dePost = dePost;
//		this->nrIngrediente = nrIngrediente;
//		this->ingrediente = new string[this->nrIngrediente];
//		for (int i = 0; i < nrIngrediente; i++)
//		{
//			this->ingrediente[i] = ingrediente[i];
//		}
//	}
//	~Prajitura()
//	{ delete[] this->denumire;
//		delete[] this->ingrediente ;
//	}
//	Prajitura& operator=(const Prajitura& P1) {
//		if (this != &P1) {
//
//			this->cantitate = P1.cantitate;
//			if (this->denumire != NULL)
//				delete[]this->denumire;
//			this->denumire = new char[strlen(P1.denumire) + 1];
//			strcpy(this->denumire, P1.denumire);
//			this->dePost = P1.dePost;
//			this->pret = P1.pret;
//			this->nrIngrediente = P1.nrIngrediente;
//			if (this->ingrediente != NULL)
//				delete[]this->ingrediente;
//			this->ingrediente = new string[this->nrIngrediente];
//			for (int i = 0;i < P1.nrIngrediente; i++)
//				this->ingrediente[i] = P1.ingrediente[i];
//		}
//
//		return *this;
//	}
//
//
//
//#pragma endregion
//
//#pragma region geteri si seteri
//	int getCantitate() {
//		return this->cantitate;
//	}
//	int getNrIngrediente() {
//		return this->nrIngrediente;
//	}
//	float getPret() {
//		return this->pret;
//	}
//	static int getContor() {
//		return contor;
//	}
//
//#pragma endregion
//#pragma region operatori
//	Prajitura operator+(const Prajitura& p) {
//		Prajitura result = *this;
//		result.pret = this->pret + p.pret;
//		result.cantitate = this->cantitate + p.cantitate;
//		return result;
//	}
//	string& operator[](int pozitie)
//	{
//		if (pozitie >= 0 && pozitie < this->nrIngrediente)
//			return this->ingrediente[pozitie];
//	}
//	explicit operator float()
//	{
//		return this->pret;
//	}
//	explicit operator int()
//	{
//		return this->cantitate;
//	}
//
//	float operator()(float TVA)
//	{
//		return (this->pret + (TVA * this->pret)) / this->cantitate;
//	}
//	float operator()(int discount)
//	{
//		return (this->pret - (discount / 100.0) * this->pret) / this->cantitate;
//	}
//	bool operator==(Prajitura prajitura)
//	{
//		if (strcmp(this->denumire, prajitura.denumire) != 0)
//			return false;
//		if (this->cantitate != prajitura.cantitate)
//			return false;
//		if (this->dePost != prajitura.dePost)
//			return false;
//		if (this->nrIngrediente != prajitura.nrIngrediente)
//			return false;
//		return true;
//	}
//	Prajitura& operator-=(const Prajitura& p) {
//		if (this->pret > p.pret) {
//			this->pret = this->pret - p.pret;
//		}
//		else {
//			this->pret = 0;
//		}
//		return *this;
//	}
//
//	Prajitura operator+=(string ingredient) {
//		string* aux = new string[this->nrIngrediente + 1];
//		for (int i = 0;i < this->nrIngrediente;i++) {
//			aux[i] = this->ingrediente[i];
//		}
//		aux[this->nrIngrediente] = ingredient;
//		delete[] this->ingrediente;
//		this->ingrediente = aux;
//		this->nrIngrediente++;
//		return *this;
//	}
//	friend ostream& operator<<(ostream& os, const Prajitura& p)
//	{
//		os<< p.id<<endl<<"denumire: "<<p.denumire<<endl<<"pret: "<<p.pret<<endl
//		<<"cant: "<<p.cantitate<<endl<<"de post: "<<p.dePost<<endl
//		<<"nr ingrediente: "<<p.nrIngrediente<<endl;
//		for (int i = 0;i < p.nrIngrediente;i++)
//		{
//		os<<p.ingrediente[i]<<endl;
//		}
//		return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const Prajitura& p)
//	{
//		os << p.id << endl  << p.denumire << endl  << p.pret << endl
//			<< p.cantitate << endl  << p.dePost << endl
//			 << p.nrIngrediente << endl;
//		for (int i = 0;i < p.nrIngrediente;i++)
//		{
//			os << p.ingrediente[i] << endl;
//		}
//		return os;
//	}
//	friend istream& operator>>(istream& is, Prajitura& p)
//	{
//		cout<<"denumire:";
//		char buff[100];
//		is>>buff;
//		if(p.denumire!= NULL) delete[] p.denumire;
//		p.denumire=new char[strlen(buff)+1];
//		strcpy(p.denumire, buff);
//		cout<<"pret: ";
//		is>>p.pret;
//		cout<<"cantitate: ";is>>p.cantitate;
//		cout<<"de post: "; is>>p.dePost;
//		cout<<"nr ingrediente: "; is>>p.nrIngrediente;
//		cout<<"ingrediente : ";
//		if(p.ingrediente!=nullptr)delete[] p.ingrediente;
//		p.ingrediente=new string[p.nrIngrediente];
//		for (int i = 0;i < p.nrIngrediente;i++)
//		{
//			is>>p.ingrediente[i];
//		}
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& is, Prajitura& p)
//	{
//		
//		char buff[100];
//		is >> buff;
//		if (p.denumire != NULL) delete[] p.denumire;
//		p.denumire = new char[strlen(buff) + 1];
//		strcpy(p.denumire, buff);
//		is >> p.pret;
//		is >> p.cantitate;
//		is >> p.dePost;
//		is >> p.nrIngrediente;
//		if (p.ingrediente != nullptr)delete[] p.ingrediente;
//		p.ingrediente = new string[p.nrIngrediente];
//		for (int i = 0;i < p.nrIngrediente;i++)
//		{	char a[20];
//			is>>a;
//			p.ingrediente[i]=a;
//		}
//		return is;
//	}
//	void scriereInFisierBinar(fstream& f)
//	{
//	int l=strlen(this->denumire);
//	f.write((char*)&l, sizeof(l));
//	for (int i = 0;i < l;i++)
//	{
//		f.write((char*)&this->denumire[i], sizeof(char));
//	}
//	f.write((char*)&this->pret, sizeof(this->pret));
//	f.write((char*)&this->cantitate, sizeof(this->cantitate));
//	f.write((char*)&this->dePost, sizeof(this->dePost));
//	f.write((char*)&this->nrIngrediente, sizeof(this->nrIngrediente));
//	for (int i = 0;i < this->nrIngrediente;i++)
//	{
//		const char* aux=this->ingrediente[i].c_str();
//		int l2=strlen(aux);
//		f.write((char*)&l2, sizeof(l2));
//		for (int j = 0;j < l2;j++)
//		{
//			f.write((char*)&aux[j],sizeof(char));
//		}		
//	}
//	}
//	void citireDinFisierBinar(fstream& f)
//	{
//		int l=0;
//		f.read((char*)&l,sizeof(l));
//		if(this->denumire!=NULL)delete[] this->denumire;
//		this->denumire=new char[l+1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&this->denumire[i],sizeof(char));
//		}
//		this->denumire[l]='\0';
//		f.read((char*)&this->pret,sizeof(this->pret));
//		f.read((char*)&this->cantitate, sizeof(this->cantitate));
//		f.read((char*)&this->dePost, sizeof(this->dePost));
//		f.read((char*)&this->nrIngrediente, sizeof(this->nrIngrediente));
//		if(this->ingrediente!=NULL)delete[] this->ingrediente;
//		this->ingrediente=new string[this->nrIngrediente];
//		for (int i = 0;i < this->nrIngrediente;i++)
//		{
//			int l2=0;
//			f.read((char*)&l2,sizeof(l2));
//			char* aux=new char[l2+1];
//			for (int j = 0;j < l2;j++)
//							{
//								f.read((char*)&aux[j], sizeof(char));
//				
//							}
//							aux[l2] = '\0';
//							this->ingrediente[i] = aux;
//		}
//	}
//
//
//};
//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <string>
//#include <cstring>
//#include <fstream>
//using namespace std;
//class Prajitura
//{
//	private:
//		char* denumire;
//			float pret;
//			int cantitate;
//			bool dePost;
//			int nrIngrediente;
//			string* ingrediente;
//			const int id;
//			static int contor;
//	public:
//		Prajitura() :id(contor++) {
//					this->denumire = new char[strlen("Tiramisu")+1];
//					strcpy(denumire, "Tiramisu");
//					this->pret = 15;
//					this->cantitate = 250;
//					this->dePost = true;
//					this->nrIngrediente = 3;
//					this->ingrediente = new string[this->nrIngrediente];
//					this->ingrediente[0] = "piscoturi";
//					this->ingrediente[1] = "vanilie";
//					this->ingrediente[2] = "cafea";
//				}
//				Prajitura(const char*denumire,float pret):id(contor++) {
//					this->denumire = new char[strlen(denumire) + 1];
//					strcpy(this->denumire, denumire);
//					this->pret = pret;
//					this->cantitate = 250;
//					this->dePost = true;
//					this->nrIngrediente = 3;
//					this->ingrediente = new string[this->nrIngrediente];
//					this->ingrediente[0] = "piscoturi";
//					this->ingrediente[1] = "vanilie";
//					this->ingrediente[2] = "cafea";
//				}
//				
//				Prajitura(const Prajitura& p):id(contor++) {
//					this->denumire = new char[strlen(p.denumire) + 1];
//					strcpy(this->denumire, p.denumire);
//			
//					this->pret = p.pret;
//					this->cantitate = p.cantitate;
//					this->dePost = p.dePost;
//					this->nrIngrediente = p.nrIngrediente;
//			
//					this->ingrediente = new string[this->nrIngrediente];
//					for (int i = 0; i < this->nrIngrediente; i++) {
//						this->ingrediente[i] = p.ingrediente[i];
//					}
//				}
//				Prajitura(const char* denumire, float pret, int cantitate, bool dePost, int nrIngrediente, const string* ingrediente ) :id(contor++) {
//					this->denumire = new char[strlen(denumire) + 1];
//					strcpy(this->denumire, denumire);
//					this->pret = pret;
//					this->cantitate = cantitate;
//					this->dePost = dePost;
//					this->nrIngrediente = nrIngrediente;
//					this->ingrediente = new string[this->nrIngrediente];
//					for (int i = 0; i < nrIngrediente; i++)
//					{
//						this->ingrediente[i] = ingrediente[i];
//					}
//				}
//				~Prajitura();//declarare destructor
//				Prajitura& operator=(const Prajitura& P1) {
//					if (this != &P1) {
//			
//						this->cantitate = P1.cantitate;
//						if (this->denumire != NULL)
//							delete[]this->denumire;
//						this->denumire = new char[strlen(P1.denumire) + 1];
//						strcpy(this->denumire, P1.denumire);
//						this->dePost = P1.dePost;
//						this->pret = P1.pret;
//						this->nrIngrediente = P1.nrIngrediente;
//						if (this->ingrediente != NULL)
//							delete[]this->ingrediente;
//						this->ingrediente = new string[this->nrIngrediente];
//						for (int i = 0;i < P1.nrIngrediente; i++)
//							this->ingrediente[i] = P1.ingrediente[i];
//					}
//			
//					return *this;
//				}
//				int getCantitate() {
//							return this->cantitate;
//						}
//						int getNrIngrediente() {
//							return this->nrIngrediente;
//						}
//						float getPret() {
//							return this->pret;
//						}
//						static int getContor() {
//							return contor;
//						}
//
//	Prajitura operator+(const Prajitura &p)
//	{ Prajitura rez=*this;
//	rez.pret=this->pret+p.pret;
//	rez.cantitate=this->cantitate+p.cantitate;
//	return rez;
//	}
//	string& operator[](int index)
//	{
//		if(index>=0&&index<this->nrIngrediente)return this->ingrediente[index];
//	}
//	explicit operator float()
//	{
//		return this->pret;
//	}
//	explicit operator int()
//	{
//		return this->nrIngrediente;
//	}
//	float operator()(int val)
//	{
//		return this->pret/val;
//	}
//	bool operator==( Prajitura p)
//	{ if(strcmp(this->denumire,p.denumire)!=0)return false;
//	if(this->pret!=p.pret)return false;
//	if (this->cantitate != p.cantitate)return false;
//	if (this->nrIngrediente != p.nrIngrediente)return false;
//	if (this->dePost != p.dePost)return false;
//	for(int i=0;i<this->nrIngrediente;i++)
//	if(this->ingrediente[i]!=p.ingrediente[i])return false;
//	return true;
//	}
//	Prajitura& operator-=(const Prajitura& p)
//	{
//		if(this->pret>p.pret)this->pret-=p.pret;
//		else this->pret=0;
//		return *this;
//	}
//	Prajitura operator+=(string ingredient)
//	{
//		string* aux= new string[this->nrIngrediente +1];
//		for (int i = 0;i < this->nrIngrediente;i++)
//		{
//			aux[i]=this->ingrediente[i];
//		}
//		aux[this->nrIngrediente]=ingredient;
//		delete[] this->ingrediente;
//		this->ingrediente=aux;
//		this->nrIngrediente++;
//		return *this;
//	}
//	friend ostream& operator<<(ostream& os, const Prajitura& p) {
//				os
//					<< p.id << ' '
//					<< "Denumire:"
//					<< p.denumire << ' '
//					<< p.pret << ' '
//					<< p.cantitate
//					<< "DE POST: " << (p.dePost ? "DA" : "NU") << ' '
//					<< p.nrIngrediente << '\n';
//				
//				for (int i = 0; i < p.nrIngrediente; i++)
//					os << p.ingrediente[i] << ' ';
//		
//				os << '\n';
//		
//				return os;
//			}
//		
//			friend istream& operator>> (istream& is, Prajitura& p) {
//				cout << "Introdu denumirea: ";
//				char ddenumire[256];
//				is >> ddenumire;
//		
//				if (p.denumire != NULL)
//					delete[] p.denumire;
//		
//				p.denumire = new char[strlen(ddenumire) + 1];
//				strcpy_s(p.denumire, strlen(ddenumire) + 1, ddenumire);
//		
//				cout << "pret, cantitate, de post: ";
//				is >> p.pret >> p.cantitate >> p.dePost;
//				cout << "nr ingrediente: ";
//				is >> p.nrIngrediente;
//		
//				if (p.ingrediente != NULL)
//					delete[] p.ingrediente;
//		
//				p.ingrediente = new string[p.nrIngrediente];
//				cout << "lista ingredientelor: ";
//				for (int i = 0; i < p.nrIngrediente; i++) {
//					is >> p.ingrediente[i];
//				}
//				return is;
//			}
//		
//			friend ofstream& operator<<(ofstream& os, const Prajitura& p) {
//				os
//					<< p.id << endl
//					<< p.denumire << endl
//					<< p.pret << endl
//					<< p.cantitate << endl
//					<< p.dePost  
//					<< p.nrIngrediente << '\n';
//		
//				for (int i = 0; i < p.nrIngrediente; i++)
//					os << p.ingrediente[i] << endl;
//		
//				os << '\n';
//		
//				return os;
//			}
//		
//			friend ifstream& operator>> (ifstream& ifs, Prajitura& p)
//			{
//				int a;
//				ifs >> a;
//				char v[20];
//				ifs >> v;
//				if (p.denumire != NULL)
//					delete[]p.denumire;
//				p.denumire = new char [strlen(v)+1];
//				strcpy(p.denumire, v);
//				ifs >> p.pret;
//				ifs >> p.cantitate;
//				ifs >> p.dePost;
//				ifs >> p.nrIngrediente;
//				
//				if (p.ingrediente != NULL)
//					delete[]p.ingrediente;
//				p.ingrediente = new string[p.nrIngrediente];
//				for (int i = 0; i < p.nrIngrediente; i++) {
//					char a[20];
//					ifs >> a;
//					p.ingrediente[i] = a;
//				}
//					
//				return ifs;
//			}
//		#pragma endregion
//			void afisare()
//			{
//				cout << "Denumire: " << this->denumire << endl;
//				cout << "Pret: " << this->pret << endl;
//				cout << "Cantitate: " << this->cantitate<< endl;
//				cout << "De Post: " << (this->dePost ? "DA" : "NU") << endl;
//				cout << "Nr ingrediente: " << this->nrIngrediente << endl;
//				cout << "Ingredientele sunt: ";
//				for (int i = 0;i < this->nrIngrediente;i++)
//				{
//					cout << this->ingrediente[i] << "; ";
//				}
//				cout << endl;
//		
//			}
//			void scriereInFisierBinar(fstream& f)
//			{
//				int l=strlen(this->denumire);
//				f.write((char*)&l,sizeof(l));
//				for (int i = 0;i < l;i++)
//				{
//					f.write((char*)&this->denumire[i],sizeof(char));
//				}
//				f.write((char*)&this->pret, sizeof(this->pret));
//				f.write((char*)&this->cantitate, sizeof(this->cantitate));
//				f.write((char*)&this->dePost, sizeof(this->dePost));
//				f.write((char*)&this->nrIngrediente, sizeof(this->nrIngrediente));
//				for (int i = 0;i < this->nrIngrediente;i++)
//				{
//					const char* aux= this->ingrediente[i].c_str();
//					int l2=strlen(aux);
//					f.write((char*)&l2,sizeof(l2));
//					for (int j= 0;j < l2;j++)
//					{	f.write((char*)&aux[j], sizeof(char));
//					}
//
//				}
//
//			}
//			void citireDinBinar(fstream& f)
//			{
//				int l=0;
//				f.read((char*)&l,sizeof(l));
//				if(this->denumire!=NULL)delete[] this->denumire;
//				this->denumire=new char[l+1];
//				for (int i = 0;i < l;i++)
//				{
//					f.read((char*)&this->denumire[i], sizeof(char));
//				}
//				this->denumire[l]='\0';
//				f.read((char*)&this->pret, sizeof(this->pret));
//				f.read((char*)&this->cantitate, sizeof(this->cantitate));
//				f.read((char*)&this->dePost, sizeof(this->dePost));
//				f.read((char*)&this->nrIngrediente, sizeof(this->nrIngrediente));
//				if(this->ingrediente!=NULL)delete[] this->ingrediente;
//				this->ingrediente=new string[this->nrIngrediente];
//				for (int i = 0;i < this->nrIngrediente;i++)
//				{
//					int l2=0;
//					f.read((char*)&l2,sizeof(l2));
//					char* aux =new char[l2+1];
//					for (int j = 0;j < l2;j++)
//					{	
//						f.read((char*)&aux[j],sizeof(char));
//
//					}
//					aux[l2]='\0';
//					this->ingrediente[i] = aux;
//				}
//			}
//
//			
//};
//class Carte
//{
//	private:
//	char* titlu;
//	float pret;
//	const int id;
//	static int contor;
//	public:
//	Carte() :id(contor++)
//	{
//		this->titlu= new char[strlen("amaa")+1];
//		strcpy(this->titlu,"amaa");
//		this->pret=20;
//	}
//	Carte(const char* titlu,float pret) :id(contor++)
//	{
//		this->titlu = new char[strlen(titlu) + 1];
//		strcpy(this->titlu, titlu);
//		this->pret = pret;
//	}
//	Carte(const Carte &c) :id(contor++)
//	{
//		this->titlu = new char[strlen(c.titlu) + 1];
//		strcpy(this->titlu, c.titlu);
//		this->pret = c.pret;
//	}
//	Carte& operator=(const Carte& c)
//	{
//	if(this!= &c)
//		{
//		if(this->titlu!=NULL)delete[] this->titlu;
//		this->titlu = new char[strlen(c.titlu) + 1];
//		strcpy(this->titlu, c.titlu);
//		this->pret = c.pret;}
//		return *this;
//	}
//	~Carte()
//	{
//		delete[] this->titlu;
//	}
//	char* getTitlu(){return this->titlu;}
//	float getPret(){return this->pret;}
//	const int getId(){return this->id; }
//	void setTitlu(const char* titlu)
//	{
//		if(this->titlu!=NULL)delete[] this->titlu;
//		this->titlu=new char[strlen(titlu)+1];
//		strcpy(this->titlu,titlu);
//	}
//	void setPret(float pret)
//	{
//	this->pret=pret;
//	}
//	friend ostream& operator<<(ostream& os, const Carte& c)
//	{
//		
//		os<<"Titlu: ";
//		os<<c.titlu<<endl;
//		os<<"pret: ";
//		os<<c.pret<<endl;
//		return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const Carte& c)
//	{
//		
//		os << c.titlu << endl;
//		os << c.pret << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& is, Carte &c)
//	{	
//		cout<<"titlu: ";
//		char b[100];
//		is>>b;
//		if(c.titlu!=NULL)delete[] c.titlu;
//		c.titlu=new char[strlen(b)+1];
//		strcpy(c.titlu, b);
//		cout<<"pret: ";
//		is>>c.pret;
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& is, Carte& c)
//	{
//		
//		char b[100];
//		is >> b;
//		if (c.titlu != NULL)delete[] c.titlu;
//		c.titlu = new char[strlen(b) + 1];
//		strcpy(c.titlu, b);
//		is >> c.pret;
//		return is;
//	}
//	void scriereBinar(fstream& f)
//	{
//		int l=strlen(this->titlu);
//		f.write((char*)&l,sizeof(l));
//		for (int i = 0;i < l;i++)
//		{
//			f.write((char*)&this->titlu[i], sizeof(char));
//		}
//		f.write((char*)&this->pret, sizeof(this->pret));
//	}
//	void citireBinar(fstream& f)
//	{
//		int l=0;
//		f.read((char*)&l,sizeof(l));
//		if(this->titlu!=NULL)delete[] this->titlu;
//		this->titlu=new char[l+1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&this->titlu[i], sizeof(char));
//		}
//		this->titlu[l]= '\0';
//		f.read((char*)&this->pret, sizeof(this->pret));
//	}
//};
//int Carte::contor=1;
//class CarteAudio : public Carte
//{
//	private:
//	string narator;
//	int durata;
//	public:
//	CarteAudio() : Carte()
//	{
//		this->narator="alex";
//		this->durata=2;
//	}
//	CarteAudio(const char* titlu,float pret, string narator, int durata) : Carte(titlu,pret)
//	{	
//		this->narator = narator;
//		this->durata = durata;
//	}
//	CarteAudio(const CarteAudio &a) : Carte(a)
//	{
//		this->narator = a.narator;
//		this->durata = a.durata;
//	}
//	CarteAudio& operator=(const CarteAudio& a) 
//	{	if(this!=&a)
//		{Carte::operator=(a);
//		this->narator = a.narator;
//		this->durata = a.durata;} return *this;
//	}
//	friend ostream& operator<<(ostream& os, const CarteAudio& a)
//	{
//		os<<(const Carte&)a;
//		os<<"narator: ";
//		os<<a.narator << endl;
//		os<<"durata :";
//		os<<a.durata<<endl;
//		return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const CarteAudio& a)
//	{
//		os << (const Carte&)a;
//		os << a.narator << endl;
//		os << a.durata << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& is, CarteAudio& a)
//	{
//		is>>(Carte&)a;
//		cout<<"narator: ";
//		is>>a.narator;
//		cout<<"durata: ";
//		is>>a.durata;
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& is, CarteAudio& a)
//	{
//		is >> (Carte&)a;
//		is >> a.narator;
//		is >> a.durata;
//		return is;
//	}
//	void scriereBinarC(fstream& f)
//	{
//		this->scriereBinar(f);
//		
//		int l=strlen(this->narator.c_str());
//		f.write((char*)&l,sizeof(l));
//		for (int i = 0;i < l;i++)
//		{
//			f.write((char*)&this->narator[i], sizeof(char));
//		}
//		f.write((char*)&this->durata,sizeof(this->durata));
//	}
//	void citireBinarC(fstream& f)
//	{
//		this->citireBinar(f);
//		int l=0;
//		f.read((char*)&l,sizeof(l));
//		char* aux=new char[l+1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&aux[i], sizeof(char));
//		}
//		aux[l] = '\0';
//		this->narator=aux;
//		delete[] aux;
//;		f.read((char*)&this->durata,sizeof(this->durata));
//	}
//};
//int main()
//{
//	Carte c1("amintiri",20);
//	CarteAudio a1("eu",20,"mia",2);
//
//	ofstream fo("carte.txt", ios::out);
//	fo<<1<<endl;
//	fo.close();
//	CarteAudio cititT;
//	ifstream ft("carte.txt",ios::in);
//	ft>>cititT;
//	ft.close();
//	cout<<"citit din fis txt: "<<endl<<cititT<<endl;
//
//	fstream f("Cart.bin", ios::out | ios::binary);
//	cout << "scriere in fis bin:" << endl;
//	a1.scriereBinarC(f);
//	f.close();
//
//	cout<<"citire din fis bin :"<<endl;
//	CarteAudio cititB("mia", 300, "ala", 50);;
//	fstream fi("Cart.bin",ios::in | ios::binary);
//	cititB.citireBinarC(fi);
//	fi.close();
//	cout<<cititB<<endl;
//
//	return 0;
//}

