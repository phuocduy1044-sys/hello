#include <iostream>
using namespace std;

struct node {
	int info;
	node* next;
};

struct ds {
	node* head;
};

void init(ds& d) {
	d.head = NULL;
}

node* taonode(int x) {
	node* p = new node;
	p->info = x;
	p->next = NULL;
	return p;
}

void themdau(ds& d, int x) {
	node* p = taonode(x);
	p->next = d.head;
	d.head = p;
}

void themcuoi(ds& d, int x) {
	node* p = taonode(x);
	if (d.head == NULL)
		d.head = p;
	else {
		node* last = d.head;
		while (last->next != NULL)
			last = last->next;
		last->next = p;
	}
}

void themtruoc(ds& d, int x, int gtri) {
	if (d.head == NULL) {
		cout << "Danh sach rong\n";
		return;
	}
	//gia tri nam o dau
	if (d.head->info == gtri) {
		themdau(d, x);
		cout << "Them " << x << " truoc " << gtri << " thanh cong\n";
		return;
	}
	//gia tri khong nam o dau
	node* p = d.head;
	while (p!= NULL && p->next != NULL) {
		if (p->next->info == gtri) {
			node* tmp = taonode(x);
			tmp->next = p->next;
			p->next = tmp;
			cout << "Them " << x << "truoc " << gtri << "thanh cong\n";
			return;
		}
		p = p->next;
	}
	cout << "Khong tim thay " << gtri << " khong the them\n";
}

void themsau(ds& d, int x, int gtri) {
	if (d.head == NULL) {
		cout << "Danh sach rong\n";
		return;
	}

	node* tmp = d.head;
	while (tmp != NULL) {
		if (tmp->info == gtri) {
			node* p = taonode(x);
			p->next = tmp->next;
			tmp->next = p;
			cout << "Them " << x << "truoc " << gtri << "thanh cong\n";
			return;
		}
		tmp = tmp->next;
	}
	cout << "Khong tim thay " << gtri << endl;
}

int xoadau(ds& d) {
	if (d.head == NULL) 
		return 0;
	node* p = d.head;
	d.head = d.head->next;
	delete p;
	return 1;
}

int xoacuoi(ds& d) {
	if (d.head == NULL) 
		return 0;
	node* p = d.head;
	node* tmp = NULL;
	while (p->next != NULL) {
		tmp = p;
		p = p->next;
	}
	if (d.head == p)
		d.head = NULL;
	else
		tmp->next = NULL;
	delete p;
	return 1;
}

void xoasau(ds& d, int gtri) {
	if (d.head == NULL) {
		cout << "Danh sach rong\n";
		return;
	}
	node* p = d.head;
	while (p != NULL && p->info != gtri)
		p = p->next;
	if (p == NULL || p->next == NULL) {
		cout << "Khong tim thay hoac khong co phan tu sau " << gtri << endl;
		return;
	}
	node* tmp = p->next;
	p->next = tmp->next;
	delete tmp;
	cout << "Xoa sau " << gtri << " thanh cong\n";
}

void xoaall(ds& d) {
	while (d.head != NULL)
		xoadau(d);
	cout << "Xoa tat ca thanh cong\n";
}

void xuatall(ds d) {
	node* p = d.head;
	while (p != NULL) {
		cout << p->info << " ";
		p = p->next;
	}
}

int main() {
	ds d;
	init(d);
	themdau(d, 5);
	themdau(d, 10);
	themcuoi(d, 20);
	themcuoi(d, 2);
	themtruoc(d, 7, 5);
	//10 5 7 20 2
	xuatall(d);
	system("pause");
	return 0;


}