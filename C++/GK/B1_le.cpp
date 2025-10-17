#include <iostream>
#include <string>
#include <fstream>
using namespace std;

//Khai bao cau truc phim
struct phim {
	string ten;
	int ma,nam;
};

//1.a Cau truc danh sach lien ket don
struct node {
	phim info;
	node* next;
};

//Khoi tao node
node* head;

//khoi tao danh sach rong
void init() {
	head = NULL;
}

//1.b tao node
node* taonode(phim x) {
	node* p = new node;
	p->info = x;
	p->next = NULL;
	return p;
}

//2. them cuoi
void themcuoi(phim x) {
	node* p = taonode(x);
	if (head == NULL)
		head = p;
	else {
		node* last = head;
		while (last->next != NULL)
			last = last->next;
		last->next = p;
	}
}

//3.a nhap mot bo phim
void nhap1() {
	node* p = new node;
	cout << "Nhap ma bp: "; cin >> p->info.ma;
	cin.ignore();
	cout << "Nhap ten bp: "; getline(cin, p->info.ten);
	cout << "Nhap nam san xuat: "; cin >> p->info.nam;
	//goi 2
	themcuoi(p->info);
}

//4.a nhap n bo phim
void nhapn() {
	int n;
	cout << "Nhap n: "; cin >> n;
	for (int i = 0; i < n; i++) {
		cout << "Nhap bo phim " << i + 1 << ":======\n";
		//goi 3.a
		nhap1();
	}
}

//3.b xuat 1 bo phim
void xuat1(node*p) {
	cout << "Ma bp: " << p->info.ma << endl
		<< "Ten bp: " << p->info.ten << endl
		<< "Nam san xuat: " << p->info.nam << endl
		<< "=========\n";
}

//4.b xuat n bo phim
void xuatn() {
	cout << "\n=====Danh sach bo phim: \n";
	node* p = head;
	while (p != NULL) {
		//goi 3.b
		xuat1(p);
		p = p->next;
	}
	cout << endl;
}

// 5. doc file
void  docfile() {
	//doi ten file
	ifstream doc("phim.txt");
	if (!doc) {
		cout << "Khong the mo file de doc!\n ";
		return;
	}
	int sl;
	doc >> sl;
	for (int i = 0; i < sl; i++) {
		node* p = new node;
		doc >> p->info.ma;
		doc.ignore();
		getline(doc, p->info.ten);
		doc >> p->info.nam;
		//goi 2
		themcuoi(p->info);
	}
	doc.close();
	cout << "Doc file thanh cong\n";
}


int main() {
	init();
	//goi 4.1
	nhapn();
	//goi 4.2
	xuatn();
	//goi 5
	docfile();
	//goi 4.2
	xuatn();
	system("pause");
	return 0;
}

