#include <iostream>
//Khai bao thu vien de doc file
#include <fstream>
using namespace std;

//1.a khai bao cau truc cay
struct node {
	int info;
	node* left, * right;
};

//khai bao bien toan de qli cay
node* root ;
//1.b Khoi tao cay NPTK
void init() {
	root = NULL;
}

//ham tao node voi gia tri x
node * taonode (int x ) {
	node * p  = new node ;
	p ->info  = x ;
	p ->left  = p ->right  = NULL;
	return p ;
}

//them gia tri vao cay
void them(node* & p, int x) {
	if (p == NULL) {
		p = taonode(x);
		return;
	}
	if (p->info > x)
		them(p->left, x);
	else if (p->info < x)
		them(p->right, x);
}

//2. Them gia tri vao cay NPTK tu file
void  docfile () {
	ifstream doc("Cay.txt");
	if (!doc) {
		cout << "Khong the mo file de doc!\n ";
		return;
	}
	int sl, phantu;
	doc >> sl;
	for (int i = 0; i < sl; i++) {
		doc >> phantu;
		//goi ham them vao cay
		them(root, phantu);
	}
	doc.close();
	cout << "Them thanh cong\n";
}

//3. In cay NPTK
void xuat_cay (node *p, int space) {
	if (p == NULL)
		return;
	space += 5;
	xuat_cay (p->right , space);
	cout << endl;
	for (int i = 5; i < space; i++)
		cout << " ";
	cout << p->info  << "\n";
	xuat_cay (p->left , space);
}


//4. dem node la so le
int demle(node* p) {
	if (p == NULL) return 0;
	int dem = ((p->info%2!=0) ? 1 : 0);
	return dem + demle(p->left) + demle(p->right);
}

//5. tim node co gia tri nho nhat
node * khoamax (node * p ) {
	if (p  == NULL || p ->right  == NULL)
		return p ;
	return khoamax (p ->right);
}


int main() {
	int opt;
	while (1) {
		cout << "====MENU====\n"
			<<"1. Khoi tao cay NPTK rong\n"
			<< "2. Them gia tri vao cay NPTK tu file\n"
			<< "3. Dem so node la so le trong cay\n"
			<< "4. Tim so lon nhat trong cayy\n"
			<< "5. In cay NPTL\n"
			<< "6. Thoat\n"
			<< "Nhap lua chon cua ban: "; cin >> opt;
		switch (opt) {
		case 1:
			//goi 1
			init();
			cout << "Khoi tao thanh cong\n";
			break;
		case 2:
			//goi 2
			docfile();
			break;
		case 3:
			//in ra thong bao va goi 4
			cout << "Cac so le trong cay: " << demle(root)<<endl;
			break;
		case 4: 
			//in ra thong bao va goi 5
			cout << "Gia tri lon nhat trong cay: " << khoamax(root)->info<<endl;
			break;
		case 5:
			//in ra thong bao va goi 3
			cout << "In cay theo dang 2D:\n";
			xuat_cay(root, 15);
			break;
		case 6: return 0;
		default:cout << "Gia tri khong hop le! Vui long nhap lai\n";
		}
		system("pause");
		system("cls");
	}
}