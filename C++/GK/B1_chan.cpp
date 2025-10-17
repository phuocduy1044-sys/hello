#include <iostream>
using namespace std;

//tao cau truc node
struct node {
	double info;
	node* next;
};

//Khoi tao node
node* head;

//khoi tao danh sach rong
void init() {
	head = NULL;
}

//???tao node
node* taonode(double x) {
	node* p = new node;
	p->info = x;
	p->next = NULL;
	return p;
}

// them dau danh sach
void themdau( double x) {
	//goi ??
	node* p = taonode(x);
	p->next = head;
	head = p;
	cout << "Them dau thanh cong\n";
}

// ???? nhap
void nhap() {
	double x;
	cout << "Nhap vao gia tri: "; cin >> x;
	//goi ??
	themdau(x);
}

// ???? xuat danh sach ra man hinh
void xuat() {
	node* p = head;
	cout << "Danh sach: ";
	while (p != NULL) {
		cout << p->info << " ";
		p = p->next;
	}
	cout << endl;
}

//??? tinh tong
void tinhtong() {
	node* p = head;
	double x = 0;
	while (p != NULL) {
		x += p->info;
		p = p->next;
	}
	cout << "Tong danh sach = " << x << endl;
}

//???? gia tri lon nhat 
void gtln() {
	if (head == NULL) {
		cout << "Danh sach rong\n";
		return;
	}
	double x = head->info;
	node* p = head->next;
	while (p != NULL) {
		if (p->info > x)
			x = p->info;
		p = p->next;
	}
	cout << "Gia tri lon nhat cua danh sach la: " << x<<endl;
}

int main() {
	init();
	//goi ???
	themdau( 5.7);
	//goi ???
	themdau( 6.7);
	//goi ???
	themdau( 3.4);
	//goi ???
	themdau( 5.2);
	//goi ???
	themdau( 4.1);
	//  4.1  5.2  3.4  6.7  5.7  
	//goi ????
	xuat();
	tinhtong();
	//goi ???
	gtln();
	system("pause");
	return 0;
}