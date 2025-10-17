#include <iostream>
//Khai bao thu vien su dung ham sqrt
#include <cmath>
//Khai bao thu vien de doc file
#include <fstream>
using namespace std;

//1)khai bao cau truc node
struct Node  {
	int info ;
	Node * left , * right ;
};

//khai bao bien toan de qli cay
Node * root ;

//2)khoi tao
void init () {
	root  = NULL;
}

//ham tao node 
Node * taonode (int x ) {
	//cap phat cho node 
	Node * p  = new Node ;
	//gan gia tri cho node 
	p ->info  = x ;
	p ->left  = p ->right  = NULL;
	return p ;
}

//ham them
void them (Node *& p , int x ) {
	//neu rong thi them  vao 
	if (p  == NULL) {
		p  = taonode (x );
		return;
	}
	//neu gia tri can them be hon thi qua trai
	if (p ->info  > x )
		them (p ->left , x );
	//neu gia tri can them lon hon thi qua phai 
	else if (p ->info  < x )
		them (p ->right , x );
}

//4) them gia tri tu tap tin 
void themgiatri (Node *& p ) {
	ifstream doc ("Input.txt");
	//kiem tra mo duoc ko
	if (!doc ) {
		cout << "Khong the mo file de doc!\n ";
		return;
	}
	int sl , phantu ;
	//doc so luong ptu vao
	doc  >> sl ;
	//doc tung ptu 
	for (int i = 0; i < sl ; i++) {
		doc  >> phantu ;
		//goi ham them 
		them (p , phantu );
	}
	//dong file 
	doc .close();
	cout << "Them thanh cong\n";
}
Node * stack [100];

//7) duyet LNR 
void duyetLNR (Node * p ) {
	if (p  == NULL)
		return;
	//dinh stack
	int top  = -1;
	while (top  != -1 || p  != NULL) {
		// di het ben trai
		while (p  != NULL) {
			//push node hien tai vo stack 
			stack [++top ] = p ;
			//di tiep qua trai
			p  = p ->left ;
		}
		//pop node tren cung la node trai nhat
		p  = stack [top --];
		cout << p ->info  << " ";
		// sang phai 
		p  = p ->right ;
	}
}

//6) duyet NLR
void duyetNLR (Node * p ) {
	if (p  == NULL) return;
	//dinh stack 
	int top  = -1;
	stack [++top ] = p ;
	while (top  != -1) {
		//pop 
		p  = stack [top --];
		cout << p ->info  << " ";
		//push right truoc vi LIFO nen right  se ra sau left
		if (p ->right  != NULL)
			stack [++top ] = p ->right ;
		//push left
		if (p ->left  != NULL)
			stack [++top ] = p ->left ;
	}
}
//5) duyet LRN
void duyetLRN (Node * p ) {
	if (p  == NULL) return;
	//stack  luu kq nguoc 
	Node * stack2 [100]; 
	int top1  = -1, top2  = -1;

	// push vao stack 
	stack [++top1 ] = p ;

	while (top1  != -1) {
		//pop tu stack 1
		Node * tmp  = stack [top1 --]; 

		//push vao stack 2
		stack2 [++top2 ] = tmp ;      

		//push trai truoc phai sau de khi dao nguoc se ra dung thu tu 								
		if (tmp ->left  != NULL)
			stack [++top1 ] = tmp ->left ;
		//push phai
		if (tmp ->right  != NULL)
			stack [++top1 ] = tmp ->right ;
	}

	// in ra tu stack 2(da dao nguoc)
	while (top2  != -1) 
		cout << stack2 [top2 --]->info  << " ";
}

// Ham kiem tra so nguyen to 
bool songuyento (int n ) {
	//be hon 2 thi khong phai so nguyen to
	if (n  < 2) return 0;
	//neu bang 2 thi la so nguyen to
	if (n  == 2) return 1;
	//chi chia het cho 1 va chinh no 
	for (int i = 2; i <= sqrt(n ); i++) {
		if (n  % i == 0) return 0;
	}
	return 1;
}

//8) dem so node la so nguyen to
int demNguyenTo (Node * p ) {
	//neu rong tra ve 0
	if (p  == NULL) return 0;
	//neu la so nguyen to thi dem =1
	int dem  = (songuyento (p ->info ) ? 1 : 0);
	//tiep tuc cong cho nhanh trai va phai cua node do
	return dem  + demNguyenTo (p ->left ) + demNguyenTo (p ->right );
}

//9) dem so so node co du con trai va con phai
int dem2con (Node * p ) {
	//neu rong tra ve 0
	if (p  == NULL) return 0;
	//neu du 2 con thi dem bang 1
	int dem  = ((p ->left  != NULL && p ->right  != NULL) ? 1 : 0);
	//tiep tuc cong cho nhanh trai va phai cua node do 
	return dem  + dem2con (p ->left ) + dem2con (p ->right );
}


int main() {
	//tao bien cho nguoi dung nhap vao. va bien co de danh dau la da khoi tao danh sach
	int opt , co  = 0;
	//goi 2
	while (1) {
		cout << "=======Menu======\n"
			<< "1.Khoi tao\n"
			<< "2.Them gia tri vao cay nhi phan tim kiem tu file\n"
			<< "3.Duyet LRN\n"
			<< "4.Duyet NLR\n"
			<< "5.Duyet LNR\n"
			<< "6.Dem so node la so nguyen to\n"
			<< "7.Dem so node co du 2 con\n"
			<< "8. Thoat\n"
			<< "Nhap lua chon: "; cin >> opt ;
		switch (opt ) {
		case 1:
			//goi 1
			init ();
			cout << "Khoi tao danh sach thanh cong!\n";
			//tang bien co len 1: da khoi tao danh sach
			co  = 1;
			break;
		case 2:
			//KT danh sach da khoi tao hay chua
			if (!co ) {
				cout << "Danh sach chua duoc khoi tao\n";
				break;
			}
			//goi 4
			themgiatri (root );
			break;
		case 3:
			//KT danh sach da khoi tao hay chua
			if (!co ) {
				cout << "Danh sach chua duoc khoi tao\n";
				break;
			}
			cout << "Duyet LRN\n";
			//goi 5
			duyetLRN (root );
			cout << endl;
			break;
		case 4:
			//KT danh sach da khoi tao hay chua
			if (!co ) {
				cout << "Danh sach chua duoc khoi tao\n";
				break;
			}
			//goi 6
			cout << "duyet NLR\n";
			duyetNLR (root );
			cout << endl;
			break;
		case 5:
			//KT danh sach da khoi tao hay chua
			if (!co ) {
				cout << "Danh sach chua duoc khoi tao\n";
				break;
			}
			//goi 7
			cout << "duyet LNR:\n";
			duyetLNR (root );
			cout << endl;
			break;
		case 6:
			//KT danh sach da khoi tao hay chua
			if (!co ) {
				cout << "Danh sach chua duoc khoi tao\n";
				break;
			}
			//goi 8
			cout << "so node la so nguyen to la: " << demNguyenTo (root ) << endl;
			break;
		case 7:
			//KT danh sach da khoi tao hay chua
			if (!co ) {
				cout << "Danh sach chua duoc khoi tao\n";
				break;
			}
			//goi 9
			cout << "son node co du 2 con la: " << dem2con (root ) << endl;
			break;
		case 8:return 0;
		default:cout << "Lua chon khong hop le\n";
		}
			system("pause");
			system("cls");
	}
}
