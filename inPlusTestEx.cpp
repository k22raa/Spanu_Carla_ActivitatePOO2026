//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <string>
//#include <cstring>
//#include <fstream>
//using namespace std;
//////class Eveniment
//////{
//////private:
//////	char* denumire;
//////	float pretBilet;
//////	const int codEveniment;
//////	static int contor;
//////public:
//////	Eveniment() :codEveniment(contor++)
//////	{
//////		this->denumire = new char[strlen("raul") + 1];
//////		strcpy(this->denumire, "raul");
//////		this->pretBilet = 50;
//////
//////	}
//////	Eveniment(const char* denumire, float pretBilet) :codEveniment(contor++)
//////	{
//////		this->denumire = new char[strlen(denumire) + 1];
//////		strcpy(this->denumire, denumire);
//////		this->pretBilet = pretBilet;
//////
//////	}
//////	Eveniment(const Eveniment& e) :codEveniment(e.contor++)
//////	{
//////		this->denumire = new char[strlen(e.denumire) + 1];
//////		strcpy(this->denumire, e.denumire);
//////		this->pretBilet = e.pretBilet;
//////	}
//////	Eveniment& operator=(const Eveniment& e)
//////	{
//////		if (this != &e) {
//////			if (this->denumire != nullptr)delete[] this->denumire;
//////			this->denumire = new char[strlen(e.denumire) + 1];
//////			strcpy(this->denumire, e.denumire);
//////			this->pretBilet = e.pretBilet;
//////		}
//////		return *this;
//////	}
//////	~Eveniment()
//////	{
//////		delete[] this->denumire;
//////	}
//////	const char* getDenumire() { return this->denumire; }
//////	float getPretBilet() { return this->pretBilet; }
//////	void setDenumire(const char* denumire)
//////	{
//////		if (this->denumire != NULL)delete[] this->denumire;
//////		this->denumire = new char[strlen(denumire) + 1];
//////		strcpy(this->denumire, denumire);
//////	}
//////	void setPretBilet(float bilet)
//////	{
//////		this->pretBilet = bilet;
//////	}
//////	Eveniment operator+(float valoare)
//////	{
//////		Eveniment rez = *this;
//////		rez.pretBilet = this->pretBilet + valoare;
//////		return rez;
//////	}
//////	bool operator==(Eveniment& e)
//////	{
//////		if (strcmp(this->denumire, e.denumire) != 0)return false;
//////		if (this->pretBilet != e.pretBilet)return false;
//////		return true;
//////	}
//////	friend ostream& operator<<(ostream& os, const Eveniment& e)
//////	{
//////		os << "denumire: " << e.denumire << endl << "pret bilet: " << e.pretBilet << endl;
//////		return os;
//////
//////	}
//////	friend ofstream& operator<<(ofstream& os, const Eveniment& e)
//////	{
//////		os << e.denumire << endl << e.pretBilet << endl;
//////		return os;
//////	}
//////	friend istream& operator>>(istream& is, Eveniment& e)
//////	{
//////		cout << "denumire: ";
//////		char buff[100];
//////		is >> buff;
//////		if (e.denumire != NULL)delete[] e.denumire;
//////		e.denumire = new char[strlen(buff) + 1];
//////		strcpy(e.denumire, buff);
//////		cout << "pret bilet: ";
//////		is >> e.pretBilet;
//////		return is;
//////	}
//////	friend ifstream& operator>>(ifstream& is, Eveniment& e)
//////	{
//////		char buff[100];
//////		is >> buff;
//////		if (e.denumire != NULL)delete[] e.denumire;
//////		e.denumire = new char[strlen(buff) + 1];
//////		strcpy(e.denumire, buff);
//////		is >> e.pretBilet;
//////		return is;
//////	}
//////	void scriereBinar(fstream& f)
//////	{
//////	int l=strlen(this->denumire);
//////	f.write((char*)&l, sizeof(l));
//////	for (int i = 0;i < l;i++)
//////	{
//////		f.write((char*)&this->denumire[i],sizeof(char));
//////	}
//////	f.write((char*)&this->pretBilet,sizeof(this->pretBilet));
//////		
//////	}
//////	void citireBinar(fstream& f)
//////	{
//////		int l=0;
//////		f.read((char*)&l,sizeof(l));
//////		if(this->denumire!=NULL)delete[] this->denumire;
//////		char* aux = new char[l + 1];
//////	
//////		for (int i = 0;i < l;i++)
//////		{
//////			f.read((char*)&aux[i], sizeof(char));
//////		}
//////		aux[l]='\0';
//////		this->denumire=new char[strlen(aux)+1];
//////		strcpy(this->denumire,aux);
//////		delete[] aux;
//////		f.read((char*)&this->pretBilet,sizeof(this->pretBilet));
//////	}
//////};
//////int Eveniment::contor = 1;
//////class Concert : public Eveniment
//////{
//////private:
//////	string artist;
//////	bool areVip;
//////public:
//////	Concert() : Eveniment()
//////	{
//////		this->artist = "Raul";
//////		this->areVip = 1;
//////	}
//////	Concert(const char* denumire, float pretBilet, string artist, bool areVip) : Eveniment(denumire, pretBilet)
//////	{
//////		this->artist = artist;
//////		this->areVip = areVip;
//////	}
//////	Concert(const Concert& c) : Eveniment(c)
//////	{
//////		this->artist = c.artist;
//////		this->areVip = c.areVip;
//////	}
//////	Concert& operator=(const Concert& c)
//////	{
//////		if (this != &c)
//////		{
//////			Eveniment::operator=(c);
//////			this->artist=c.artist;
//////			this->areVip=c.areVip;
//////		}
//////		return *this;
//////	}
//////	
//////	~Concert() {}
//////	float calcPretFinal()
//////	{
//////		if (this->areVip == 1)return this->getPretBilet() * 1.5;
//////		else return this->getPretBilet();
//////	}
//////	friend ostream& operator<<(ostream& os, const Concert& c)
//////	{
//////		os<<(const Eveniment&)c;
//////		os<<"artist: "<<c.artist<<endl <<"are vip :"<<c.areVip<<endl;
//////		return os;
//////	}
//////	friend ofstream& operator<<(ofstream& os, const Concert& c)
//////	{
//////		os << (const Eveniment&)c;
//////		os <<  c.artist << endl  << c.areVip << endl;
//////		return os;
//////	}
//////	friend istream& operator>>(istream& is, Concert& c)
//////	{
//////		is>>(Eveniment&)c;
//////		cout<<"artist: ";is>>c.artist;
//////		cout<<"are vip: ";is>>c.areVip;
//////		return is;
//////	}
//////	friend ifstream& operator>>(ifstream& is, Concert& c)
//////	{
//////		is >> (Eveniment&)c;
//////		is >> c.artist;
//////		is >> c.areVip;
//////		return is;
//////	}
//////	void scriereBinarC(fstream& f)
//////	{
//////		this->scriereBinar(f);
//////		int l=strlen(this->artist.c_str());
//////		f.write((char*)&l, sizeof(l));
//////		for (int i = 0;i < l;i++)
//////		{
//////			f.write((char*)&this->artist[i],sizeof(char));
//////		}
//////		f.write((char*)&this->areVip,sizeof(this->areVip));
//////	}
//////	void citireBinarC(fstream& f)
//////	{
//////		this->citireBinar(f);
//////		int l=0;
//////		f.read((char*)&l,sizeof(l));
//////		char* aux = new char[l + 1];
//////		for (int i = 0;i < l;i++)
//////		{
//////			f.read((char*)&aux[i], sizeof(char));
//////		}
//////		aux[l]='\0';
//////		this->artist=aux;
//////		delete[] aux;
//////		f.read((char*)&this->areVip,sizeof(this->areVip));
//////	}
//////
//////
//////	
//////};
//////void main()
//////{
//////	Eveniment e1("BeachPlease", 200);
//////	Concert c1("BeachPlease", 200, "Yeat", 1);
//////	Eveniment e2("Bal", 10);
//////	Concert c2("Bal", 10, "Azteca", 0);
//////	ofstream f("concert.txt", ios::out);
//////	f<<c1;
//////	f.close();
//////	ifstream fi("concert.txt", ios::in);
//////	Concert citireT;
//////	fi>>citireT;
//////	cout<<"citit din fisier text: "<<endl<<citireT<<endl;
//////	fi.close();
//////	//scriere in fis bin:
//////	fstream fbo("concertt.bin",ios::out | ios::binary);
//////	cout<<"scriem in fisier bin: "<<endl;
//////	c2.scriereBinarC(fbo);
//////	fbo.close();
//////	//citire din binar:
//////	Concert cititBin;
//////	fstream fbi("concertt.bin", ios::in | ios::binary);
//////	cititBin.citireBinarC(fbi);
//////	cout<<"citit din fis bin: "<<endl<<cititBin;
//////	fbi.close();
//////	
//////	
//////
//////}
//////
//////
//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include <fstream>
//#include <string>
//using namespace std;
////
////class Prajitura {
////private:
////	char* denumire;
////	float pret;
////	int cantitate;
////	bool dePost;
////	int nrIngrediente;
////	string* ingrediente;
////	const int id;
////	static int contor;
////public:
////#pragma region Constructori
////	friend class Student;
////	Prajitura() :id(contor++) {
////		this->denumire = new char[strlen("Tiramisu") + 1];
////		strcpy(denumire, "Tiramisu");
////		this->pret = 15;
////		this->cantitate = 250;
////		this->dePost = true;
////		this->nrIngrediente = 3;
////		this->ingrediente = new string[this->nrIngrediente];
////		this->ingrediente[0] = "piscoturi";
////		this->ingrediente[1] = "vanilie";
////		this->ingrediente[2] = "cafea";
////	}
////	Prajitura(const char* denumire, float pret) :id(contor++) {
////		this->denumire = new char[strlen(denumire) + 1];
////		strcpy(this->denumire, denumire);
////		this->pret = pret;
////		this->cantitate = 250;
////		this->dePost = true;
////		this->nrIngrediente = 3;
////		this->ingrediente = new string[this->nrIngrediente];
////		this->ingrediente[0] = "piscoturi";
////		this->ingrediente[1] = "vanilie";
////		this->ingrediente[2] = "cafea";
////	}
////
////	Prajitura(const Prajitura& p) :id(contor++) {
////		this->denumire = new char[strlen(p.denumire) + 1];
////		strcpy(this->denumire, p.denumire);
////
////		this->pret = p.pret;
////		this->cantitate = p.cantitate;
////		this->dePost = p.dePost;
////		this->nrIngrediente = p.nrIngrediente;
////
////		this->ingrediente = new string[this->nrIngrediente];
////		for (int i = 0; i < this->nrIngrediente; i++) {
////			this->ingrediente[i] = p.ingrediente[i];
////		}
////	}
////	Prajitura(const char* denumire, float pret, int cantitate, bool dePost, int nrIngrediente, const string* ingrediente) :id(contor++) {
////		this->denumire = new char[strlen(denumire) + 1];
////		strcpy(this->denumire, denumire);
////		this->pret = pret;
////		this->cantitate = cantitate;
////		this->dePost = dePost;
////		this->nrIngrediente = nrIngrediente;
////		this->ingrediente = new string[this->nrIngrediente];
////		for (int i = 0; i < nrIngrediente; i++)
////		{
////			this->ingrediente[i] = ingrediente[i];
////		}
////	}
////	~Prajitura()
////	{ delete[] this->denumire;
////		delete[] this->ingrediente ;
////	}
////	Prajitura& operator=(const Prajitura& P1) {
////		if (this != &P1) {
////
////			this->cantitate = P1.cantitate;
////			if (this->denumire != NULL)
////				delete[]this->denumire;
////			this->denumire = new char[strlen(P1.denumire) + 1];
////			strcpy(this->denumire, P1.denumire);
////			this->dePost = P1.dePost;
////			this->pret = P1.pret;
////			this->nrIngrediente = P1.nrIngrediente;
////			if (this->ingrediente != NULL)
////				delete[]this->ingrediente;
////			this->ingrediente = new string[this->nrIngrediente];
////			for (int i = 0;i < P1.nrIngrediente; i++)
////				this->ingrediente[i] = P1.ingrediente[i];
////		}
////
////		return *this;
////	}
////
////
////
////#pragma endregion
////
////#pragma region geteri si seteri
////	int getCantitate() {
////		return this->cantitate;
////	}
////	int getNrIngrediente() {
////		return this->nrIngrediente;
////	}
////	float getPret() {
////		return this->pret;
////	}
////	static int getContor() {
////		return contor;
////	}
////
////#pragma endregion
////#pragma region operatori
////	Prajitura operator+(const Prajitura& p) {
////		Prajitura result = *this;
////		result.pret = this->pret + p.pret;
////		result.cantitate = this->cantitate + p.cantitate;
////		return result;
////	}
////	string& operator[](int pozitie)
////	{
////		if (pozitie >= 0 && pozitie < this->nrIngrediente)
////			return this->ingrediente[pozitie];
////	}
////	explicit operator float()
////	{
////		return this->pret;
////	}
////	explicit operator int()
////	{
////		return this->cantitate;
////	}
////
////	float operator()(float TVA)
////	{
////		return (this->pret + (TVA * this->pret)) / this->cantitate;
////	}
////	float operator()(int discount)
////	{
////		return (this->pret - (discount / 100.0) * this->pret) / this->cantitate;
////	}
////	bool operator==(Prajitura prajitura)
////	{
////		if (strcmp(this->denumire, prajitura.denumire) != 0)
////			return false;
////		if (this->cantitate != prajitura.cantitate)
////			return false;
////		if (this->dePost != prajitura.dePost)
////			return false;
////		if (this->nrIngrediente != prajitura.nrIngrediente)
////			return false;
////		return true;
////	}
////	Prajitura& operator-=(const Prajitura& p) {
////		if (this->pret > p.pret) {
////			this->pret = this->pret - p.pret;
////		}
////		else {
////			this->pret = 0;
////		}
////		return *this;
////	}
////
////	Prajitura operator+=(string ingredient) {
////		string* aux = new string[this->nrIngrediente + 1];
////		for (int i = 0;i < this->nrIngrediente;i++) {
////			aux[i] = this->ingrediente[i];
////		}
////		aux[this->nrIngrediente] = ingredient;
////		delete[] this->ingrediente;
////		this->ingrediente = aux;
////		this->nrIngrediente++;
////		return *this;
////	}
////	friend ostream& operator<<(ostream& os, const Prajitura& p)
////	{
////		os<< p.id<<endl<<"denumire: "<<p.denumire<<endl<<"pret: "<<p.pret<<endl
////		<<"cant: "<<p.cantitate<<endl<<"de post: "<<p.dePost<<endl
////		<<"nr ingrediente: "<<p.nrIngrediente<<endl;
////		for (int i = 0;i < p.nrIngrediente;i++)
////		{
////		os<<p.ingrediente[i]<<endl;
////		}
////		return os;
////	}
////	friend ofstream& operator<<(ofstream& os, const Prajitura& p)
////	{
////		os << p.id << endl  << p.denumire << endl  << p.pret << endl
////			<< p.cantitate << endl  << p.dePost << endl
////			 << p.nrIngrediente << endl;
////		for (int i = 0;i < p.nrIngrediente;i++)
////		{
////			os << p.ingrediente[i] << endl;
////		}
////		return os;
////	}
////	friend istream& operator>>(istream& is, Prajitura& p)
////	{
////		cout<<"denumire:";
////		char buff[100];
////		is>>buff;
////		if(p.denumire!= NULL) delete[] p.denumire;
////		p.denumire=new char[strlen(buff)+1];
////		strcpy(p.denumire, buff);
////		cout<<"pret: ";
////		is>>p.pret;
////		cout<<"cantitate: ";is>>p.cantitate;
////		cout<<"de post: "; is>>p.dePost;
////		cout<<"nr ingrediente: "; is>>p.nrIngrediente;
////		cout<<"ingrediente : ";
////		if(p.ingrediente!=nullptr)delete[] p.ingrediente;
////		p.ingrediente=new string[p.nrIngrediente];
////		for (int i = 0;i < p.nrIngrediente;i++)
////		{
////			is>>p.ingrediente[i];
////		}
////		return is;
////	}
////	friend ifstream& operator>>(ifstream& is, Prajitura& p)
////	{
////		
////		char buff[100];
////		is >> buff;
////		if (p.denumire != NULL) delete[] p.denumire;
////		p.denumire = new char[strlen(buff) + 1];
////		strcpy(p.denumire, buff);
////		is >> p.pret;
////		is >> p.cantitate;
////		is >> p.dePost;
////		is >> p.nrIngrediente;
////		if (p.ingrediente != nullptr)delete[] p.ingrediente;
////		p.ingrediente = new string[p.nrIngrediente];
////		for (int i = 0;i < p.nrIngrediente;i++)
////		{	char a[20];
////			is>>a;
////			p.ingrediente[i]=a;
////		}
////		return is;
////	}
////	void scriereInFisierBinar(fstream& f)
////	{
////	int l=strlen(this->denumire);
////	f.write((char*)&l, sizeof(l));
////	for (int i = 0;i < l;i++)
////	{
////		f.write((char*)&this->denumire[i], sizeof(char));
////	}
////	f.write((char*)&this->pret, sizeof(this->pret));
////	f.write((char*)&this->cantitate, sizeof(this->cantitate));
////	f.write((char*)&this->dePost, sizeof(this->dePost));
////	f.write((char*)&this->nrIngrediente, sizeof(this->nrIngrediente));
////	for (int i = 0;i < this->nrIngrediente;i++)
////	{
////		const char* aux=this->ingrediente[i].c_str();
////		int l2=strlen(aux);
////		f.write((char*)&l2, sizeof(l2));
////		for (int j = 0;j < l2;j++)
////		{
////			f.write((char*)&aux[j],sizeof(char));
////		}		
////	}
////	}
////	void citireDinFisierBinar(fstream& f)
////	{
////		int l=0;
////		f.read((char*)&l,sizeof(l));
////		if(this->denumire!=NULL)delete[] this->denumire;
////		this->denumire=new char[l+1];
////		for (int i = 0;i < l;i++)
////		{
////			f.read((char*)&this->denumire[i],sizeof(char));
////		}
////		this->denumire[l]='\0';
////		f.read((char*)&this->pret,sizeof(this->pret));
////		f.read((char*)&this->cantitate, sizeof(this->cantitate));
////		f.read((char*)&this->dePost, sizeof(this->dePost));
////		f.read((char*)&this->nrIngrediente, sizeof(this->nrIngrediente));
////		if(this->ingrediente!=NULL)delete[] this->ingrediente;
////		this->ingrediente=new string[this->nrIngrediente];
////		for (int i = 0;i < this->nrIngrediente;i++)
////		{
////			int l2=0;
////			f.read((char*)&l2,sizeof(l2));
////			char* aux=new char[l2+1];
////			for (int j = 0;j < l2;j++)
////							{
////								f.read((char*)&aux[j], sizeof(char));
////				
////							}
////							aux[l2] = '\0';
////							this->ingrediente[i] = aux;
////		}
////	}
////
////
////};
////#define _CRT_SECURE_NO_WARNINGS
////#include <iostream>
////#include <string>
////#include <cstring>
////#include <fstream>
////using namespace std;
////class Prajitura
////{
////	private:
////		char* denumire;
////			float pret;
////			int cantitate;
////			bool dePost;
////			int nrIngrediente;
////			string* ingrediente;
////			const int id;
////			static int contor;
////	public:
////		Prajitura() :id(contor++) {
////					this->denumire = new char[strlen("Tiramisu")+1];
////					strcpy(denumire, "Tiramisu");
////					this->pret = 15;
////					this->cantitate = 250;
////					this->dePost = true;
////					this->nrIngrediente = 3;
////					this->ingrediente = new string[this->nrIngrediente];
////					this->ingrediente[0] = "piscoturi";
////					this->ingrediente[1] = "vanilie";
////					this->ingrediente[2] = "cafea";
////				}
////				Prajitura(const char*denumire,float pret):id(contor++) {
////					this->denumire = new char[strlen(denumire) + 1];
////					strcpy(this->denumire, denumire);
////					this->pret = pret;
////					this->cantitate = 250;
////					this->dePost = true;
////					this->nrIngrediente = 3;
////					this->ingrediente = new string[this->nrIngrediente];
////					this->ingrediente[0] = "piscoturi";
////					this->ingrediente[1] = "vanilie";
////					this->ingrediente[2] = "cafea";
////				}
////				
////				Prajitura(const Prajitura& p):id(contor++) {
////					this->denumire = new char[strlen(p.denumire) + 1];
////					strcpy(this->denumire, p.denumire);
////			
////					this->pret = p.pret;
////					this->cantitate = p.cantitate;
////					this->dePost = p.dePost;
////					this->nrIngrediente = p.nrIngrediente;
////			
////					this->ingrediente = new string[this->nrIngrediente];
////					for (int i = 0; i < this->nrIngrediente; i++) {
////						this->ingrediente[i] = p.ingrediente[i];
////					}
////				}
////				Prajitura(const char* denumire, float pret, int cantitate, bool dePost, int nrIngrediente, const string* ingrediente ) :id(contor++) {
////					this->denumire = new char[strlen(denumire) + 1];
////					strcpy(this->denumire, denumire);
////					this->pret = pret;
////					this->cantitate = cantitate;
////					this->dePost = dePost;
////					this->nrIngrediente = nrIngrediente;
////					this->ingrediente = new string[this->nrIngrediente];
////					for (int i = 0; i < nrIngrediente; i++)
////					{
////						this->ingrediente[i] = ingrediente[i];
////					}
////				}
////				~Prajitura();//declarare destructor
////				Prajitura& operator=(const Prajitura& P1) {
////					if (this != &P1) {
////			
////						this->cantitate = P1.cantitate;
////						if (this->denumire != NULL)
////							delete[]this->denumire;
////						this->denumire = new char[strlen(P1.denumire) + 1];
////						strcpy(this->denumire, P1.denumire);
////						this->dePost = P1.dePost;
////						this->pret = P1.pret;
////						this->nrIngrediente = P1.nrIngrediente;
////						if (this->ingrediente != NULL)
////							delete[]this->ingrediente;
////						this->ingrediente = new string[this->nrIngrediente];
////						for (int i = 0;i < P1.nrIngrediente; i++)
////							this->ingrediente[i] = P1.ingrediente[i];
////					}
////			
////					return *this;
////				}
////				int getCantitate() {
////							return this->cantitate;
////						}
////						int getNrIngrediente() {
////							return this->nrIngrediente;
////						}
////						float getPret() {
////							return this->pret;
////						}
////						static int getContor() {
////							return contor;
////						}
////
////	Prajitura operator+(const Prajitura &p)
////	{ Prajitura rez=*this;
////	rez.pret=this->pret+p.pret;
////	rez.cantitate=this->cantitate+p.cantitate;
////	return rez;
////	}
////	string& operator[](int index)
////	{
////		if(index>=0&&index<this->nrIngrediente)return this->ingrediente[index];
////	}
////	explicit operator float()
////	{
////		return this->pret;
////	}
////	explicit operator int()
////	{
////		return this->nrIngrediente;
////	}
////	float operator()(int val)
////	{
////		return this->pret/val;
////	}
////	bool operator==( Prajitura p)
////	{ if(strcmp(this->denumire,p.denumire)!=0)return false;
////	if(this->pret!=p.pret)return false;
////	if (this->cantitate != p.cantitate)return false;
////	if (this->nrIngrediente != p.nrIngrediente)return false;
////	if (this->dePost != p.dePost)return false;
////	for(int i=0;i<this->nrIngrediente;i++)
////	if(this->ingrediente[i]!=p.ingrediente[i])return false;
////	return true;
////	}
////	Prajitura& operator-=(const Prajitura& p)
////	{
////		if(this->pret>p.pret)this->pret-=p.pret;
////		else this->pret=0;
////		return *this;
////	}
////	Prajitura operator+=(string ingredient)
////	{
////		string* aux= new string[this->nrIngrediente +1];
////		for (int i = 0;i < this->nrIngrediente;i++)
////		{
////			aux[i]=this->ingrediente[i];
////		}
////		aux[this->nrIngrediente]=ingredient;
////		delete[] this->ingrediente;
////		this->ingrediente=aux;
////		this->nrIngrediente++;
////		return *this;
////	}
////	friend ostream& operator<<(ostream& os, const Prajitura& p) {
////				os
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
////			}
////		
////			friend istream& operator>> (istream& is, Prajitura& p) {
////				cout << "Introdu denumirea: ";
////				char ddenumire[256];
////				is >> ddenumire;
////		
////				if (p.denumire != NULL)
////					delete[] p.denumire;
////		
////				p.denumire = new char[strlen(ddenumire) + 1];
////				strcpy_s(p.denumire, strlen(ddenumire) + 1, ddenumire);
////		
////				cout << "pret, cantitate, de post: ";
////				is >> p.pret >> p.cantitate >> p.dePost;
////				cout << "nr ingrediente: ";
////				is >> p.nrIngrediente;
////		
////				if (p.ingrediente != NULL)
////					delete[] p.ingrediente;
////		
////				p.ingrediente = new string[p.nrIngrediente];
////				cout << "lista ingredientelor: ";
////				for (int i = 0; i < p.nrIngrediente; i++) {
////					is >> p.ingrediente[i];
////				}
////				return is;
////			}
////		
////			friend ofstream& operator<<(ofstream& os, const Prajitura& p) {
////				os
////					<< p.id << endl
////					<< p.denumire << endl
////					<< p.pret << endl
////					<< p.cantitate << endl
////					<< p.dePost  
////					<< p.nrIngrediente << '\n';
////		
////				for (int i = 0; i < p.nrIngrediente; i++)
////					os << p.ingrediente[i] << endl;
////		
////				os << '\n';
////		
////				return os;
////			}
////		
////			friend ifstream& operator>> (ifstream& ifs, Prajitura& p)
////			{
////				int a;
////				ifs >> a;
////				char v[20];
////				ifs >> v;
////				if (p.denumire != NULL)
////					delete[]p.denumire;
////				p.denumire = new char [strlen(v)+1];
////				strcpy(p.denumire, v);
////				ifs >> p.pret;
////				ifs >> p.cantitate;
////				ifs >> p.dePost;
////				ifs >> p.nrIngrediente;
////				
////				if (p.ingrediente != NULL)
////					delete[]p.ingrediente;
////				p.ingrediente = new string[p.nrIngrediente];
////				for (int i = 0; i < p.nrIngrediente; i++) {
////					char a[20];
////					ifs >> a;
////					p.ingrediente[i] = a;
////				}
////					
////				return ifs;
////			}
////		#pragma endregion
////			void afisare()
////			{
////				cout << "Denumire: " << this->denumire << endl;
////				cout << "Pret: " << this->pret << endl;
////				cout << "Cantitate: " << this->cantitate<< endl;
////				cout << "De Post: " << (this->dePost ? "DA" : "NU") << endl;
////				cout << "Nr ingrediente: " << this->nrIngrediente << endl;
////				cout << "Ingredientele sunt: ";
////				for (int i = 0;i < this->nrIngrediente;i++)
////				{
////					cout << this->ingrediente[i] << "; ";
////				}
////				cout << endl;
////		
////			}
////			void scriereInFisierBinar(fstream& f)
////			{
////				int l=strlen(this->denumire);
////				f.write((char*)&l,sizeof(l));
////				for (int i = 0;i < l;i++)
////				{
////					f.write((char*)&this->denumire[i],sizeof(char));
////				}
////				f.write((char*)&this->pret, sizeof(this->pret));
////				f.write((char*)&this->cantitate, sizeof(this->cantitate));
////				f.write((char*)&this->dePost, sizeof(this->dePost));
////				f.write((char*)&this->nrIngrediente, sizeof(this->nrIngrediente));
////				for (int i = 0;i < this->nrIngrediente;i++)
////				{
////					const char* aux= this->ingrediente[i].c_str();
////					int l2=strlen(aux);
////					f.write((char*)&l2,sizeof(l2));
////					for (int j= 0;j < l2;j++)
////					{	f.write((char*)&aux[j], sizeof(char));
////					}
////
////				}
////
////			}
////			void citireDinBinar(fstream& f)
////			{
////				int l=0;
////				f.read((char*)&l,sizeof(l));
////				if(this->denumire!=NULL)delete[] this->denumire;
////				this->denumire=new char[l+1];
////				for (int i = 0;i < l;i++)
////				{
////					f.read((char*)&this->denumire[i], sizeof(char));
////				}
////				this->denumire[l]='\0';
////				f.read((char*)&this->pret, sizeof(this->pret));
////				f.read((char*)&this->cantitate, sizeof(this->cantitate));
////				f.read((char*)&this->dePost, sizeof(this->dePost));
////				f.read((char*)&this->nrIngrediente, sizeof(this->nrIngrediente));
////				if(this->ingrediente!=NULL)delete[] this->ingrediente;
////				this->ingrediente=new string[this->nrIngrediente];
////				for (int i = 0;i < this->nrIngrediente;i++)
////				{
////					int l2=0;
////					f.read((char*)&l2,sizeof(l2));
////					char* aux =new char[l2+1];
////					for (int j = 0;j < l2;j++)
////					{	
////						f.read((char*)&aux[j],sizeof(char));
////
////					}
////					aux[l2]='\0';
////					this->ingrediente[i] = aux;
////				}
////			}
////
////			
////};
////class Carte
////{
////	private:
////	char* titlu;
////	float pret;
////	const int id;
////	static int contor;
////	public:
////	Carte() :id(contor++)
////	{
////		this->titlu= new char[strlen("amaa")+1];
////		strcpy(this->titlu,"amaa");
////		this->pret=20;
////	}
////	Carte(const char* titlu,float pret) :id(contor++)
////	{
////		this->titlu = new char[strlen(titlu) + 1];
////		strcpy(this->titlu, titlu);
////		this->pret = pret;
////	}
////	Carte(const Carte &c) :id(contor++)
////	{
////		this->titlu = new char[strlen(c.titlu) + 1];
////		strcpy(this->titlu, c.titlu);
////		this->pret = c.pret;
////	}
////	Carte& operator=(const Carte& c)
////	{
////	if(this!= &c)
////		{
////		if(this->titlu!=NULL)delete[] this->titlu;
////		this->titlu = new char[strlen(c.titlu) + 1];
////		strcpy(this->titlu, c.titlu);
////		this->pret = c.pret;}
////		return *this;
////	}
////	~Carte()
////	{
////		delete[] this->titlu;
////	}
////	char* getTitlu(){return this->titlu;}
////	float getPret(){return this->pret;}
////	const int getId(){return this->id; }
////	void setTitlu(const char* titlu)
////	{
////		if(this->titlu!=NULL)delete[] this->titlu;
////		this->titlu=new char[strlen(titlu)+1];
////		strcpy(this->titlu,titlu);
////	}
////	void setPret(float pret)
////	{
////	this->pret=pret;
////	}
////	friend ostream& operator<<(ostream& os, const Carte& c)
////	{
////		
////		os<<"Titlu: ";
////		os<<c.titlu<<endl;
////		os<<"pret: ";
////		os<<c.pret<<endl;
////		return os;
////	}
////	friend ofstream& operator<<(ofstream& os, const Carte& c)
////	{
////		
////		os << c.titlu << endl;
////		os << c.pret << endl;
////		return os;
////	}
////	friend istream& operator>>(istream& is, Carte &c)
////	{	
////		cout<<"titlu: ";
////		char b[100];
////		is>>b;
////		if(c.titlu!=NULL)delete[] c.titlu;
////		c.titlu=new char[strlen(b)+1];
////		strcpy(c.titlu, b);
////		cout<<"pret: ";
////		is>>c.pret;
////		return is;
////	}
////	friend ifstream& operator>>(ifstream& is, Carte& c)
////	{
////		
////		char b[100];
////		is >> b;
////		if (c.titlu != NULL)delete[] c.titlu;
////		c.titlu = new char[strlen(b) + 1];
////		strcpy(c.titlu, b);
////		is >> c.pret;
////		return is;
////	}
////	void scriereBinar(fstream& f)
////	{
////		int l=strlen(this->titlu);
////		f.write((char*)&l,sizeof(l));
////		for (int i = 0;i < l;i++)
////		{
////			f.write((char*)&this->titlu[i], sizeof(char));
////		}
////		f.write((char*)&this->pret, sizeof(this->pret));
////	}
////	void citireBinar(fstream& f)
////	{
////		int l=0;
////		f.read((char*)&l,sizeof(l));
////		if(this->titlu!=NULL)delete[] this->titlu;
////		this->titlu=new char[l+1];
////		for (int i = 0;i < l;i++)
////		{
////			f.read((char*)&this->titlu[i], sizeof(char));
////		}
////		this->titlu[l]= '\0';
////		f.read((char*)&this->pret, sizeof(this->pret));
////	}
////};
////int Carte::contor=1;
////class CarteAudio : public Carte
////{
////	private:
////	string narator;
////	int durata;
////	public:
////	CarteAudio() : Carte()
////	{
////		this->narator="alex";
////		this->durata=2;
////	}
////	CarteAudio(const char* titlu,float pret, string narator, int durata) : Carte(titlu,pret)
////	{	
////		this->narator = narator;
////		this->durata = durata;
////	}
////	CarteAudio(const CarteAudio &a) : Carte(a)
////	{
////		this->narator = a.narator;
////		this->durata = a.durata;
////	}
////	CarteAudio& operator=(const CarteAudio& a) 
////	{	if(this!=&a)
////		{Carte::operator=(a);
////		this->narator = a.narator;
////		this->durata = a.durata;} return *this;
////	}
////	friend ostream& operator<<(ostream& os, const CarteAudio& a)
////	{
////		os<<(const Carte&)a;
////		os<<"narator: ";
////		os<<a.narator << endl;
////		os<<"durata :";
////		os<<a.durata<<endl;
////		return os;
////	}
////	friend ofstream& operator<<(ofstream& os, const CarteAudio& a)
////	{
////		os << (const Carte&)a;
////		os << a.narator << endl;
////		os << a.durata << endl;
////		return os;
////	}
////	friend istream& operator>>(istream& is, CarteAudio& a)
////	{
////		is>>(Carte&)a;
////		cout<<"narator: ";
////		is>>a.narator;
////		cout<<"durata: ";
////		is>>a.durata;
////		return is;
////	}
////	friend ifstream& operator>>(ifstream& is, CarteAudio& a)
////	{
////		is >> (Carte&)a;
////		is >> a.narator;
////		is >> a.durata;
////		return is;
////	}
////	void scriereBinarC(fstream& f)
////	{
////		this->scriereBinar(f);
////		
////		int l=strlen(this->narator.c_str());
////		f.write((char*)&l,sizeof(l));
////		for (int i = 0;i < l;i++)
////		{
////			f.write((char*)&this->narator[i], sizeof(char));
////		}
////		f.write((char*)&this->durata,sizeof(this->durata));
////	}
////	void citireBinarC(fstream& f)
////	{
////		this->citireBinar(f);
////		int l=0;
////		f.read((char*)&l,sizeof(l));
////		char* aux=new char[l+1];
////		for (int i = 0;i < l;i++)
////		{
////			f.read((char*)&aux[i], sizeof(char));
////		}
////		aux[l] = '\0';
////		this->narator=aux;
////		delete[] aux;
////;		f.read((char*)&this->durata,sizeof(this->durata));
////	}
////};
////int main()
////{
////	Carte c1("amintiri",20);
////	CarteAudio a1("eu",20,"mia",2);
////
////	ofstream fo("carte.txt", ios::out);
////	fo<<1<<endl;
////	fo.close();
////	CarteAudio cititT;
////	ifstream ft("carte.txt",ios::in);
////	ft>>cititT;
////	ft.close();
////	cout<<"citit din fis txt: "<<endl<<cititT<<endl;
////
////	fstream f("Cart.bin", ios::out | ios::binary);
////	cout << "scriere in fis bin:" << endl;
////	a1.scriereBinarC(f);
////	f.close();
////
////	cout<<"citire din fis bin :"<<endl;
////	CarteAudio cititB("mia", 300, "ala", 50);;
////	fstream fi("Cart.bin",ios::in | ios::binary);
////	cititB.citireBinarC(fi);
////	fi.close();
////	cout<<cititB<<endl;
////
////	return 0;
////}
//class Angajat
//{
//	private:
//	char* nume;
//	float salariu;
//	int vechime;
//	const int id;
//	static int contor;
//	public:
//	Angajat() :id(contor++)
//	{
//		this->nume=new char[strlen("Carla")+1];
//		strcpy(this->nume,"Carla");
//		this->salariu=6000;
//		this->vechime=15;
//
//	}
//	Angajat(const char* nume, float salariu, int vechime) :id(contor++)
//	{
//		this->nume = new char[strlen(nume) + 1];
//		strcpy(this->nume, nume);
//		this->salariu = salariu;
//		this->vechime = vechime;
//	}
//	Angajat(const Angajat &a) :id(contor++)
//	{
//		this->nume = new char[strlen(a.nume) + 1];
//		strcpy(this->nume, a.nume);
//		this->salariu = a.salariu;
//		this->vechime = a.vechime;
//	}
//	Angajat& operator=(const Angajat& a)
//	{
//		if(this!=&a)
//		{if(this->nume!=NULL)delete[] this->nume;
//		this->nume = new char[strlen(a.nume) + 1];
//		strcpy(this->nume, a.nume);
//		this->salariu = a.salariu;
//		this->vechime = a.vechime;}return *this;
//	}
//	~Angajat()
//	{
//		delete[] this->nume;
//	}
//	float calculeazaSalariuTotal() const
//	{
//		if(vechime>=5)return this->salariu*1.15;
//		else return this->salariu;
//	}
//	float maresteSalariu(float procent)
//	{
//		if(procent>0)return this->salariu+=this->salariu*procent;
//	}
//	friend ostream& operator<<(ostream& os, const Angajat& a)
//	{
//		os<<"nume: ";
//		os<<a.nume<<endl;
//		os<<"salariu: ";
//		os<<a.salariu<<endl;
//		os<<"vechime ani: ";
//		os<<a.vechime<<endl;
//		return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const Angajat& a)
//	{
//		os << a.nume << endl;
//		os << a.salariu << endl;
//		os << a.vechime << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& is, Angajat & a)
//	{
//		cout<<"nume: ";
//		char b[100];
//		is>>b;
//		if(a.nume!=nullptr)delete[] a.nume;
//		a.nume=new char[strlen(b)+1];
//		strcpy(a.nume,b);
//		cout<<"slariu: ";
//		is>>a.salariu;
//		cout<<"vechime:";
//		is>>a.vechime;
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& is, Angajat& a)
//	{
//		char b[100];
//		is >> b;
//		if (a.nume != nullptr)delete[] a.nume;
//		a.nume = new char[strlen(b) + 1];
//		strcpy(a.nume, b);
//		is >> a.salariu;
//		is >> a.vechime;
//		return is;
//	}
//	void screiereBinar(fstream& f)
//	{
//		int l=strlen(this->nume);
//		f.write((char*)&l,sizeof(l));
//		for (int i = 0;i < l;i++)
//		{
//			f.write((char*)&this->nume[i],sizeof(char));
//		}
//		f.write((char*)&this->salariu, sizeof(this->salariu));
//		f.write((char*)&this->vechime, sizeof(this->vechime));
//
//	}
//	void citireBinar(fstream& f)
//	{
//		int l=0;
//		f.read((char*)&l,sizeof(l));
//		if(this->nume!=NULL)delete[] this->nume;
//		this->nume=new char[l+1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&this->nume[i],sizeof(char));
//		}
//		this->nume[l]='\0';
//		f.read((char*)&this->salariu, sizeof(this->salariu));
//		f.read((char*)&this->vechime, sizeof(this->vechime));
//	}
//
//};
//int Angajat::contor=1;
//class Manager : public Angajat
//{
//	private:
//	string departament;
//	int nrSubordonati;
//	public:
//	Manager() :Angajat()
//	{	
//		this->departament="It";
//		this->nrSubordonati=2;
//
//	}
//	Manager(const char* nume, float salariu,int vechime, string departament, int nrSubordonati) :Angajat(nume,salariu,vechime)
//	{
//		this->departament = departament;
//		this->nrSubordonati = nrSubordonati;
//
//	}
//	Manager(const Manager &m) :Angajat(m)
//	{
//		this->departament = m.departament;
//		this->nrSubordonati = m.nrSubordonati;
//
//	}
//	Manager &operator =(const Manager& m) 
//	{	if(this!=&m)
//		{Angajat::operator=(m);
//		this->departament = m.departament;
//		this->nrSubordonati = m.nrSubordonati;}return &this;
//	}
//	~Manager() {
//	}
//	friend ostream& operator<<(ostream& os, const Manager& m)
//	{
//		os<<(const Angajat&)m;
//		os<<"departement: ";
//		os<<m.departament<<endl;
//		os<<"nr subordonati: ";
//		os<<m.nrSubordonati<<endl;
//		return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const Manager& m)
//	{
//		os << (const Angajat&)m;
//		os << m.departament << endl;
//		os << m.nrSubordonati << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& is, Manager& m)
//	{
//		is>>(Angajat&)m;
//		cout<<"departement: ";
//		is>>m.departament;
//		cout<<"nr subordonati: ";
//		is>>m.nrSubordonati;
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& is, Manager& m)
//	{
//		is >> (Angajat&)m;
//		is >> m.departament;
//		is >> m.nrSubordonati;
//		return is;
//	}
//	float calculeazaVenitManager()
//	{
//		return calculeazaSalariuTotal() +nrSubordonati*150;
//	}
//	void scriereBinarM(fstream& f)
//	{
//		this->screiereBinar(f);
//		const char* aux=this->departament.c_str();
//		int l=strlen(aux);
//		f.write((char*)&l,sizeof(l));
//		for (int i = 0;i < l;i++)
//		{
//			f.write((char*)&aux[i],sizeof(char));
//		}
//		f.write((char*)&this->nrSubordonati,sizeof(this->nrSubordonati));
//	}
//	void CitireBinarM(fstream& f)
//	{
//		this->citireBinar(f);
//		int l=0;
//		f.read((char*)&l,sizeof(l));
//		char* aux=new char[l+1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&aux[i],sizeof(char));
//		}
//		aux[l]='\0';
//		this->departament=aux;
//		delete[] aux;
//		f.read((char*)&this->nrSubordonati,sizeof(this->nrSubordonati));
//	}
//};
//int main()
//{
//	Angajat a("Alicia",2000,8);
//	Manager m("Alicia",4000,8,"HR",4);
//	cout<<"afiseaza salariul total: "<<a.calculeazaSalariuTotal()<<endl;
//	cout<<"marire de salariu: "<<a.maresteSalariu(2)<<endl;
//	
//	ofstream f("manager.txt",ios::out);
//	f<<m;
//	f.close();
//	cout<<"citit din fisier text: "<<endl;
//	cout<<"venit manager"<<m.calculeazaVenitManager()<<endl;
//	Manager cititT;
//	ifstream ft("manager.txt",ios::in);
//	ft>>cititT;
//	ft.close();
//	cout<<cititT<<endl;
//
//	fstream fbo("manager.bin",ios::out | ios::binary);
//	m.scriereBinarM(fbo);
//	fbo.close();
//
//	cout<<"citit din fisier binar: "<<endl;
//	fstream fbi("manager.bin",ios::in | ios::binary);
//	Manager cititB;
//	cititB.CitireBinarM(fbi);
//	fbi.close();
//	cout<<cititB<<endl;
//	
//	return 0;
//}
//
//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include <fstream>
//#include <string>
//using namespace std;
//class ContBancar
//{
//	private:
//	char* iban;
//	float sold;
//	const int nrCont;
//	static int contor;
//	public:
//	ContBancar(): nrCont(contor++)
//	{
//		this->iban=new char[strlen("RO")+1];
//		strcpy(this->iban,"RO");
//		this->sold=1000;
//	}
//	ContBancar(const char* iban, float sold) : nrCont(contor++)
//	{
//		this->iban = new char[strlen(iban)+1];
//		strcpy(this->iban, iban);
//		this->sold = sold;
//	}
//	ContBancar(const ContBancar &c) : nrCont(c.contor++)
//	{
//		this->iban = new char[strlen(c.iban)+1];
//		strcpy(this->iban, c.iban);
//		this->sold = c.sold;
//	}
//	ContBancar& operator=(const ContBancar& c) 
//	{
//		if(this!=&c)
//		{
//		if(this->iban!=NULL)delete[] this->iban;
//		this->iban = new char[strlen(c.iban)+1];
//		strcpy(this->iban, c.iban);
//		this->sold = c.sold;
//		}
//		return *this;
//	}
//	~ContBancar()
//	{
//		delete[] this->iban;
//	}
//	void depune(float suma)
//	{
//		if(suma>0)this->sold+=suma;
//		else this->sold=this->sold;
//	}
//	float calculeazaComisionRetragere(float suma) const
//	{
//		if(suma>0)return suma*0.1;
//	}
//	friend ostream& operator<<(ostream& os, const ContBancar& c)
//	{
//		os<<"iban: ";
//		os<<c.iban<<endl;
//		os<<"sold: ";
//		os<<c.sold<<endl;
//		return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const ContBancar& c)
//	{
//		os << c.iban << endl;
//		os << c.sold << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& is, ContBancar& c)
//	{
//		cout<<"iban:";
//		char b[100];
//		is>>b;
//		if(c.iban!=NULL)delete[] c.iban;
//		c.iban=new char[strlen(b)+1];
//		strcpy(c.iban,b);
//		cout<<"sold: ";
//		is>>c.sold;
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& is, ContBancar& c)
//	{
//		char b[100];
//		is >> b;
//		if (c.iban != NULL)delete[] c.iban;
//		c.iban = new char[strlen(b) + 1];
//		strcpy(c.iban, b);
//		is >> c.sold;
//		return is;
//	}
//	void scrierebinar(fstream& f)
//	{
//		int l=strlen(this->iban);
//		f.write((char*)&l, sizeof(l));
//		for (int i = 0;i < l;i++)
//		{
//			f.write((char*)&this->iban[i],sizeof(char));
//		}
//		f.write((char*)&this->sold, sizeof(this->sold));
//	}
//	void citirebinar(fstream& f)
//	{
//		int l=0;
//		f.read((char*)&l,sizeof(l));
//		if(this->iban!=NULL)delete[] this->iban;
//		this->iban=new char[l+1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&this->iban[i],sizeof(char));
//		}
//		this->iban[l]='\0';
//		f.read((char*)&this->sold,sizeof(this->sold));
//	}
//	float getSold(){return this->sold;}
//
//};
//int ContBancar::contor=1;
//class ContEconomii :public ContBancar
//{
//	private:
//	string moneda;
//	float dobandaAnuala;
//	public:
//	ContEconomii() : ContBancar()
//	{
//		this->moneda="euro";
//		this->dobandaAnuala=20;
//
//	}
//	ContEconomii(const char* iban, float sold, string moneda, float dobandaAnuala) : ContBancar(iban, sold)
//	{
//		this->moneda = moneda;
//		this->dobandaAnuala = dobandaAnuala;
//	}
//	ContEconomii(const ContEconomii &e) : ContBancar(e)
//	{
//		this->moneda = e.moneda;
//		this->dobandaAnuala = e.dobandaAnuala;
//	}
//	ContEconomii &operator=(const ContEconomii& e) 
//	{
//		if(this!=&e){
//		ContBancar::operator=(e);
//		this->moneda = e.moneda;
//		this->dobandaAnuala = e.dobandaAnuala;
//		}return *this;
//	}
//	~ContEconomii(){}
//	float calculeazaDobandaAnuale()
//	{
//		return this->getSold()*(this->dobandaAnuala/100);
//	}
//	friend ostream& operator<<(ostream& os, const ContEconomii& e)
//	{
//		os<<(const ContBancar&)e;
//		os<<"moneda: ";
//		os<<e.moneda<<endl;
//		os<<"dobanda anuala: ";
//		os<<e.dobandaAnuala<<endl;
//		return os;
//	}
//	friend ofstream& operator<<(ofstream& os, const ContEconomii& e)
//	{
//		os << (const ContBancar&)e;
//		os << e.moneda << endl;
//		os << e.dobandaAnuala << endl;
//		return os;
//	}
//	friend istream& operator>>(istream& is, ContEconomii& e)
//	{
//		is>>(ContBancar&)e;
//		cout<<"moneda: ";
//		is>>e.moneda;
//		cout<<"dobanda anuala: ";
//		is>>e.dobandaAnuala;
//		return is;
//	}
//	friend ifstream& operator>>(ifstream& is, ContEconomii& e)
//	{
//		is >> (ContBancar&)e;
//		is >> e.moneda;
//		is >> e.dobandaAnuala;
//		return is;
//	}
//	void scriereBinarE(fstream& f)
//	{
//		this->scrierebinar(f);
//		int l=strlen(this->moneda.c_str());
//		f.write((char*)&l,sizeof(l));
//		const char* aux=this->moneda.c_str();
//		for (int i = 0;i < l;i++)
//		{
//			f.write((char*)&aux[i],sizeof(char));
//		}
//		f.write((char*)&this->dobandaAnuala, sizeof(this->dobandaAnuala));
//	}
//	void citireBinarE(fstream& f)
//	{
//		this->citirebinar(f);
//		int l=0;
//		f.read((char*)&l,sizeof(l));
//		char* aux= new char[l+1];
//		for (int i = 0;i < l;i++)
//		{
//			f.read((char*)&aux[i],sizeof(char));
//		}
//		aux[l]='\0';
//		this->moneda=aux;
//		delete[] aux;
//		f.read((char*)&this->dobandaAnuala,sizeof(this->dobandaAnuala));
//	}
//};
//int main()
//{
// ContBancar b("RO164", 4000);
// ContEconomii e("RO8888",9999, "RON", 4);
// cout<<"depune 100 in cont: "<<endl;
// b.depune(100);
// cout<<"dupa depunere: "<<b<<endl;
// cout<<"calc comision dupa retragere"<<b.calculeazaComisionRetragere(2)<<endl;
// cout<<"calc dobanda anuala: "<<e.calculeazaDobandaAnuale()<<endl;
//
// ofstream f("conte.txt",ios::out);
// f<<e;
// f.close();
// ifstream ft("conte.txt",ios::in);
// cout<<"citit din fisier text: "<<endl;
// ContEconomii cititT;
// ft>>cititT;
// ft.close();
// cout<<cititT;
//
// fstream fb("conte.bin",ios::out | ios::binary);
// e.scriereBinarE(fb);
// fb.close();
// fstream fi("conte.bin",ios::in | ios::binary);
// cout<<"citit din fisier binar: "<<endl;
// ContEconomii cititB;
// cititB.citireBinarE(fi);
// fi.close();
// cout<<cititB;
//
//	return 0;
//
//
//}
