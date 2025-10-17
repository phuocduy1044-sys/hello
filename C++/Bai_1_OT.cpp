#include <iostream>
using namespace std;

struct node {
	int info;
	node* next;
};
struct lkd {
	node* head;
};

void init(lkd& d) {
	d.head = NULL;
}
int maxsize = 0, dem = 0;

void xuatds(lkd d) {
	if (d.head == NULL) {
		cout << "Danh sach rong\n";
		return;
	}
	node* p = d.head;
	while (p != NULL) {
		cout << p->info << " ";
		p = p->next;
	}
	cout << endl;
}
node* taonode(int x) {
	node* p = new node;
	p->info = x;
	p->next = NULL;
	return p;
}


void themdau(lkd& d, int x) {
	node* p = taonode(x);
	p->next = d.head;
	d.head = p;
	cout << "Them dau thanh cong\n";
	dem++;
}

void themcuoi(lkd& d, int x) {
	node* p = taonode(x);
	if (d.head == NULL)
		d.head = p;
	else {
		node* last = d.head;
		while (last->next != NULL)
			last = last->next;
		last->next = p;
	}
	cout << "Them cuoi thanh cong\n";
	dem++;
}

void sapxeptang(lkd& d) {
	for (node* i = d.head; i != NULL; i = i->next)
		for (node* j = i->next; j != NULL; j = j->next)
			if (i->info > j->info)
				swap(i->info, j->info);
	cout << "Danh sach sau khi sap xep tang\n";
	xuatds(d);
}

void sapxepgiam(lkd& d) {
	for (node* i = d.head; i != NULL; i = i->next)
		for (node* j = i->next; j != NULL; j = j->next)
			if (i->info < j->info)
				swap(i->info, j->info);
	cout << "Danh sach sau khi sap xep giam\n";
	xuatds(d);
}

void ksn(string a, int& x, int min, int max) {
	do {
		cout << a << ": "; cin >> x;
		if (x<min || x>max)
			cout << "Nhap sai, nhap lai!\n";
		else
			break;
	} while (1);
}

void them(lkd& d) {
	int x, opt;
	cout << "Nhap vao gia tri: "; cin >> x;
	ksn("Ban muon them dau hay them cuoi (1/0)", opt, 0, 1);
	(opt==1) ? themdau(d, x) : themcuoi(d, x);
}


int main() {
	lkd d;
	init(d);
	int opt, x;
	while (1) {
		cout << "========MENU=======\n"
			<< "1. Nhap so luong phantu\n"
			<< "2. Nhap day so\n"
			<< "3. Xuat danh sach\n"
			<< "4. Them cuoi danh sach\n"
			<< "5. Them dau danh sach\n"
			<< "6. Sap xep tang\n"
			<< "7. Sap xep giam\n"
			<< "8. Thoat\n"
			<< "Nhap lua chon cua ban:"; cin >> opt;
		switch (opt) {
		case 1:
			ksn("Nhap vao so luong phan tu", maxsize, 0, 100);
			dem = 0;
			break;
		case 2:
			if (!maxsize) {
				cout << "Ban chua nhap vao so luong phan tu toi da\n";
				break;
			}
			int sl;
			ksn("Nhap vao so phan tu muon them", sl, 0, maxsize - dem);
			for (int i = 0; i < sl; i++)
				them(d);
			break;
		case 3:
			if (!maxsize) {
				cout << "Ban chua nhap vao so luong phan tu toi da\n";
				break;
			}
			xuatds(d);
			break;
		case 4:
			if (!maxsize) {
				cout << "Ban chua nhap vao so luong phan tu toi da\n";
				break;
			}
			cout << "Nhap vao gia tri"; cin >> x;
			themcuoi(d, x);
			break;
		case 5:
			if (!maxsize) {
				cout << "Ban chua nhap vao so luong phan tu toi da\n";
				break;
			}
			cout << "Nhap vao gia tri"; cin >> x;
			themdau(d, x);
			break;
		case 6:
			if (!maxsize) {
				cout << "Ban chua nhap vao so luong phan tu toi da\n";
				break;
			}
			sapxeptang(d);
			break;
		case 7:
			if (!maxsize) {
				cout << "Ban chua nhap vao so luong phan tu toi da\n";
				break;
			}
			sapxepgiam(d);
			break;
		case 8:return 0;
		default:cout << "Gia tri khong hop le vui long nhap lai\n";
		}
		system("pause");
		system("cls");
	}
}