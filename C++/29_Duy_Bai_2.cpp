#include <iostream>
#define COUNT 5
using namespace std;

//Khai bao cau truc Node
struct Node_29_Duy {
	//Khai bao gia tri node
	int info_29_Duy;
	//Khai bao con tro trai phai node
	Node_29_Duy* left_29_Duy, * right_29_Duy;
};

//Khai bao bien p toan cuc
Node_29_Duy* root_29_Duy;

//Khoi tao cay rong
void init_29_Duy() {
	root_29_Duy = NULL;
}

//ham tao node voi gia tri x
Node_29_Duy* createNode_29_Duy(int x_29_Duy) {
	//tao node
	Node_29_Duy* p_29_Duy = new Node_29_Duy;
	//gan gia tri cua node = x
	p_29_Duy->info_29_Duy = x_29_Duy;
	//cho node tro toi trai va phia bang NULL
	p_29_Duy->left_29_Duy = p_29_Duy->right_29_Duy = NULL;
	//tra ve node p
	return p_29_Duy;
}

//them node vao cay
void them_29_Duy(Node_29_Duy*& p_29_Duy, int x_29_Duy) {
	//neu cay rong
	if (p_29_Duy == NULL) {
		//thi gan p bang node p
		p_29_Duy = createNode_29_Duy(x_29_Duy);
		return;
	}
	else {
		//da co node bang gia tri x thi thoat 
		if (p_29_Duy->info_29_Duy == x_29_Duy)
			return;
		//neu gia tri muon them nho hon p thi qua trai
		if (p_29_Duy->info_29_Duy > x_29_Duy) them_29_Duy(p_29_Duy->left_29_Duy, x_29_Duy);
		//neu gia tri muon them lon hon p thi qua phai 
		else if (p_29_Duy->info_29_Duy < x_29_Duy) them_29_Duy(p_29_Duy->right_29_Duy, x_29_Duy);
	}
}

//tim node trong cay
Node_29_Duy* timptu_29_Duy(Node_29_Duy* p_29_Duy, int x_29_Duy) {
	//neu cay rong hoac p = gia tri can tim thi tra ve p
	if (p_29_Duy == NULL || p_29_Duy->info_29_Duy == x_29_Duy)
		return p_29_Duy;
	//neu gia tri can tim nho hon p thi tim ben trai
	else if (p_29_Duy->info_29_Duy > x_29_Duy)
		return timptu_29_Duy(p_29_Duy->left_29_Duy, x_29_Duy);
	//neu gia tri can tim lon hon p thi tim ben phai
	else if (p_29_Duy->info_29_Duy < x_29_Duy)
		return timptu_29_Duy(p_29_Duy->right_29_Duy, x_29_Duy);
	return NULL;
}

//1. Dem so nut tren cay
int demnut_29_Duy(Node_29_Duy* p_29_Duy) {
	//neu cay rong
	if (p_29_Duy == NULL)
		return 0;
	//tong so nut trong cay bang: p + tong so node ben phai + tong so node ben trai
	return 1 + demnut_29_Duy(p_29_Duy->right_29_Duy) + demnut_29_Duy(p_29_Duy->left_29_Duy);
}
//2. Dem so nut la tren cay
int demnutla_29_Duy(Node_29_Duy* p_29_Duy) {
	//neu cay rong
	if (p_29_Duy == NULL)
		return 0;
	//neu la nut la
	if (p_29_Duy->right_29_Duy == NULL && p_29_Duy->left_29_Duy == NULL)
		return 1;
	//nut la =so nut la ben phai cong cho + so nut la ben trai
	return demnutla_29_Duy(p_29_Duy->right_29_Duy) + demnutla_29_Duy(p_29_Duy->left_29_Duy);
}

//dem nut khong la
int demnut0la_29_Duy(Node_29_Duy* p_29_Duy) {
	//neu cay rong
	if (p_29_Duy == NULL)
		return 0;
	//neu la nut la
	if (p_29_Duy->right_29_Duy == NULL && p_29_Duy->left_29_Duy == NULL)
		return 0;
	//nut khong la bang:p + tong so nut 0 la ben tra + tong so nut 0 la ben phai
	return 1 + demnut0la_29_Duy(p_29_Duy->right_29_Duy) + demnut0la_29_Duy(p_29_Duy->left_29_Duy);
}

//3. Dem so nut trong
int demnutrunggian_29_Duy(Node_29_Duy* p_29_Duy) {
	//tao bien luu gia tri ham dem - root
	//nut trung gian bang= nut khong la - root 
	int tmp_29_Duy = demnut0la_29_Duy(p_29_Duy) - 1;
	//neu co mot node thi tra ve 0, nhieu hon 1 node thi tra ve so node trung gian
	return tmp_29_Duy > 0 ? tmp_29_Duy : 0;
}

void xuatbehon6(Node_29_Duy* p_29_Duy) {
	//neu cay rong hoac node =NULL
	if (p_29_Duy == NULL)
		return;
	//so sanh neu node be hon 6 thi xuat node
	if (p_29_Duy->info_29_Duy < 6)
		cout << p_29_Duy->info_29_Duy << "\t";
	//di nhanh ben trai
	xuatbehon6(p_29_Duy->left_29_Duy);
	//di nhanh ben phai
	xuatbehon6(p_29_Duy->right_29_Duy);
}

//4. Tinh chieu cao cua cay 
int chieucao_29_Duy(Node_29_Duy* p_29_Duy) {
	//neu cay rong hoac node =NULL
	if (p_29_Duy == NULL)
		return 0;
	int trai_29_Duy = chieucao_29_Duy(p_29_Duy->left_29_Duy);
	int phai_29_Duy = chieucao_29_Duy(p_29_Duy->right_29_Duy);
	//nhanh nao dai hon thi lay nhanh do
	return 1 + (trai_29_Duy > phai_29_Duy ? trai_29_Duy : phai_29_Duy);
}

//6.1.tim node co gia tri nho nhat
Node_29_Duy* khoamin_29_Duy(Node_29_Duy* p_29_Duy) {
	//neu cay rong hoac da tim thay phan tu trai cung tra ve p
	if (p_29_Duy == NULL || p_29_Duy->left_29_Duy == NULL)
		return p_29_Duy;
	//tiep tuc qua ben trai
	return khoamin_29_Duy(p_29_Duy->left_29_Duy);
}
//6.2.tim node co gia tri lon nhat
Node_29_Duy* khoamax_29_Duy(Node_29_Duy* p_29_Duy) {
	//neu cay rong hoac da tim thay phan tu phai cung tra ve p
	if (p_29_Duy == NULL || p_29_Duy->right_29_Duy == NULL)
		return p_29_Duy;
	//tiep tuc qua ben phai 
	return khoamax_29_Duy(p_29_Duy->right_29_Duy);
}

//7. tinh tong cac gia tri tren cay
int tinhtong_29_Duy(Node_29_Duy* p_29_Duy) {
	//neu cay rong tra ve 0
	if (p_29_Duy == NULL)
		return 0;
	//tong cac phan tu = gia tri node do + gia tri cac node ben cay con trai + gia tri cac node ben cay con phai 
	return p_29_Duy->info_29_Duy + tinhtong_29_Duy(p_29_Duy->left_29_Duy) + tinhtong_29_Duy(p_29_Duy->right_29_Duy);
}

//8. xuat ra ma hinh cac nut o muc k
void xuatmuck_29_Duy(Node_29_Duy* p_29_Duy, int k_29_Duy) {
	//neu rong tra ve hoac node=NULL
	if (p_29_Duy == NULL)
		return;
	//neu dang o dung muc k thi in ra gia tri node 
	if (k_29_Duy == 0)
		cout << p_29_Duy->info_29_Duy << "\t";
	else {
		//de quy xuong nhanh trai va phai voi k giam 1
		xuatmuck_29_Duy(p_29_Duy->left_29_Duy, k_29_Duy - 1);
		xuatmuck_29_Duy(p_29_Duy->right_29_Duy, k_29_Duy - 1);
	}
}

//9. dem nut la o muc k
int demnutlamuck_29_Duy(Node_29_Duy* p_29_Duy, int k_29_Duy) {
	//neu rong tra ve 0
	if (p_29_Duy == NULL)
		return 0;
	//neu dang o muc k thi kiem tra node do co phai node la ko
	if (!k_29_Duy)
		//la node la thi tra ve 1
		return (p_29_Duy->left_29_Duy == NULL && p_29_Duy->right_29_Duy == NULL ? 1 : 0);
	//goi de quy xuong cay con trai va phai voi k_29_Duy giam 1
	return demnutlamuck_29_Duy(p_29_Duy->left_29_Duy, k_29_Duy - 1) + demnutlamuck_29_Duy(p_29_Duy->right_29_Duy, k_29_Duy - 1);
}

//xuat cay 
void xuat_cay_29_Duy(Node_29_Duy* p, int space) {
	// Base case
	if (p == NULL)
		return;
	// Increase distance between levels
	space += COUNT;
	// Process right_29_Duy child first
	xuat_cay_29_Duy(p->right_29_Duy, space);
	// Print current Node_29_Duy after space
	// count
	cout << endl;
	for (int i = COUNT; i < space; i++)
		cout << " ";
	cout << p->info_29_Duy << "\n";
	// Process left_29_Duy child
	xuat_cay_29_Duy(p->left_29_Duy, space);
}

// Wrapper over xuat_cay_29_Duy()
void xuat_29_Duy() {
	// Pass init_29_Duyial space count as 0
	xuat_cay_29_Duy(root_29_Duy, 15);
}

void menu_29_Duy() {
	int opt_29_Duy, x_29_Duy;
	cout << "1) Them 1 phan tu vao cay\n"
		<< "2) Tinh tong cac phan tu trong cay\n"
		<< "3) GTLN trong cay\n"
		<< "4) GTNN trong cay\n"
		<< "5) So luong cac nut trong cay\n"
		<< "6) So luong cac nut la trong cay\n"
		<< "7) So luong cac nut khong la trong cay\n"
		<< "8) So luong cac nut --trong (trung gian) --trong cay\n"
		<< "9) Xuat cac phan tu nho hon 6 trong cay\n"
		<< "10) Tinh chieu cao cua cay\n"
		<< "11) Xuat ra man hinh cac nut o muc k\n"
		<< "12) Dem nut la o muc k\n"
		<< "13) Xuat cay\n"
		<< "_____________________________\n";
	while (1) {
		cout << "\nNhap lua chon ban muon: "; cin >> opt_29_Duy;
		switch (opt_29_Duy) {
		case 1: {
			cout << "Nhap phantu muon them: "; cin >> x_29_Duy;
			them_29_Duy(root_29_Duy, x_29_Duy);
		}
			  break;
			  //goi 7
		case 2: cout << "Tong cac phan tu trong cay la: " << tinhtong_29_Duy(root_29_Duy) << endl;
			break;
			//goi 6.2
		case 3: {
			Node_29_Duy* tmp_29_Duy = khoamax_29_Duy(root_29_Duy);
			if (tmp_29_Duy == NULL)
				cout << "Danh sach rong";
			else
				cout << "GTLN trong cay la: " << tmp_29_Duy->info_29_Duy << endl;
		}
			  break;
			  //goi 6.1
		case 4: {
			Node_29_Duy* tmp_29_Duy = khoamin_29_Duy(root_29_Duy);
			if (tmp_29_Duy == NULL)
				cout << "Danh sach rong";
			else
				cout << "GTNN trong cay la: " << tmp_29_Duy->info_29_Duy << endl;
		}
			  break;
			  //goi 1
		case 5: cout << "So luong cac nut trong cay: " << demnut_29_Duy(root_29_Duy) << endl;
			break;
			//goi 2
		case 6: cout << "So luong cac nut la trong cay: " << demnutla_29_Duy(root_29_Duy) << endl;
			break;

		case 7:cout << "So luong cac nut ko la trong cay:" << demnut0la_29_Duy(root_29_Duy) << endl;
			break;
			//goi 3
		case 8:cout << "So luong cac nut khong la trung gia trong cay: " << demnutrunggian_29_Duy(root_29_Duy) << endl;
			break;

		case 9: cout << "Cac ptu nhu hon hon 6 trong cay la: "; xuatbehon6(root_29_Duy);
			break;
			//goi 4
		case 10: cout << "Chieu cao cua cay la " << chieucao_29_Duy(root_29_Duy) << endl;
			break;
		case 11: {
			//tao bien va gan bang ket qua goi 4 tra ve
			int tmp_29_Duy = chieucao_29_Duy(root_29_Duy);
			//neu cay co nhieu hon 1 node
			if (tmp_29_Duy > 0) {
				//in ra thong bao cho nguoi dung nhap vao
				cout << "Nhap vao muc ban muon in (0 - " << tmp_29_Duy - 1 << " ) :"; cin >> x_29_Duy;
				//kiem tra nguoi dung nhap
				if (x_29_Duy > -1 && x_29_Duy < tmp_29_Duy) {
					//neu dung thi in ra thong bao va goi 8
					cout << "Cac gia tri o muc " << x_29_Duy << " la: ";
					xuatmuck_29_Duy(root_29_Duy, x_29_Duy);
				}
				else
					//sai thi in ra thong bao
					cout << "Ban nhap khong hop le!";
			}
			else
				//in ra thong bao cay rong
				cout << "Cay rong\n";
		}
			   break;
		case 12: {
			//tao bien va gan bang ket qua goi 4 tra ve
			int tmp_29_Duy = chieucao_29_Duy(root_29_Duy);
			//neu cay co nhieu hon 1 node
			if (tmp_29_Duy > 0) {
				//in ra thong bao cho nguoi dung nhap vao
				cout << "Nhap vao muc ban muon in (0 - " << tmp_29_Duy - 1 << " ) :"; cin >> x_29_Duy;
				//kiem tra nguoi dung nhap
				if (x_29_Duy > -1 && x_29_Duy < tmp_29_Duy)
					//neu dung thi in ra thong bao va goi 9
					cout << "So nut la o muc " << x_29_Duy << " la: " << demnutlamuck_29_Duy(root_29_Duy, x_29_Duy);
				else
					//sai thi in ra thong bao
					cout << "Ban nhap khong hop le!";
			}
			else
				//in ra thong bao cay rong

				cout << "Cay rong\n";
		}
			   break;
		case 13: xuat_29_Duy();
			break;
		case 14: return;
		default: cout << "Lua chon cua ban khong hop le\n";
		}

	}
}

int main() {
	init_29_Duy();
	menu_29_Duy();
	system("pause");
	return 0;
}
