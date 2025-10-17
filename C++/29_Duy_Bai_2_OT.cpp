#include <iostream>
using namespace std;
//khai bao cau truc Node
struct Node_29_Duy {
	int info_29_Duy;
	Node_29_Duy* next_29_Duy, * prev_29_Duy;
};

struct dslkkep_29_Duy {
	Node_29_Duy* head_29_Duy, * tail_29_Duy;
};

//Khai bao kich thuoc toi da va so luong phan tu
int maxsize_29_Duy = 0, count_29_Duy = 0;

//ham khoi tao
void init_29_Duy(dslkkep_29_Duy& ds1_29_Duy) {
	ds1_29_Duy.head_29_Duy = ds1_29_Duy.tail_29_Duy = NULL;
}

Node_29_Duy* taonode_29_Duy(int x_29_Duy) {
	Node_29_Duy* p_29_Duy = new Node_29_Duy;
	p_29_Duy->info_29_Duy = x_29_Duy;
	p_29_Duy->next_29_Duy = p_29_Duy->prev_29_Duy = NULL;
	return p_29_Duy;
}

//ham kiem soat nhap
void ksn_29_Duy(string a_29_Duy, int& x_29_Duy, int min_29_Duy, int max_29_Duy) {
	do {
		cout << a_29_Duy << " :"; cin >> x_29_Duy;
		if (x_29_Duy<min_29_Duy || x_29_Duy>max_29_Duy)
			cout << "Nhap sai, vui long nhap lai!\n";
		else
			break;
	} while (1);
}

//5) them vao cuoi
void themcuoi_29_Duy(dslkkep_29_Duy& ds1_29_Duy, int x_29_Duy) {
	Node_29_Duy* p_29_Duy = taonode_29_Duy(x_29_Duy);
	if (ds1_29_Duy.head_29_Duy == NULL) 
		ds1_29_Duy.head_29_Duy = ds1_29_Duy.tail_29_Duy = p_29_Duy;
	else {
		ds1_29_Duy.tail_29_Duy->next_29_Duy = p_29_Duy;
		p_29_Duy->prev_29_Duy = ds1_29_Duy.tail_29_Duy;
		ds1_29_Duy.tail_29_Duy = p_29_Duy;
	}
	count_29_Duy++;
}
//2)+3)
void them_29_Duy(dslkkep_29_Duy& ds1_29_Duy) {
	if (!maxsize_29_Duy) {
		cout << "Ban chua nhap kich thuoc\n";
		return;
	}
	int x_29_Duy, n_29_Duy;
	ksn_29_Duy("Nhap so luong ptu ban muon them", n_29_Duy, 0, maxsize_29_Duy - count_29_Duy);
	for (int i_29_Duy = 0; i_29_Duy < n_29_Duy; i_29_Duy++) {
		cout << "Nhap vao gia tri: "; cin >> x_29_Duy;
		themcuoi_29_Duy(ds1_29_Duy, x_29_Duy);
	}
}
//4) ham xuat_29_Duy
void xuat_29_Duy(dslkkep_29_Duy ds1_29_Duy) {
	if (ds1_29_Duy.head_29_Duy == NULL) {
		cout << "Mang rong!\n";
		return;
	}
	Node_29_Duy* tmp_29_Duy = ds1_29_Duy.head_29_Duy;
	while (tmp_29_Duy != NULL) {
		cout << tmp_29_Duy->info_29_Duy << "\t";
		tmp_29_Duy = tmp_29_Duy->next_29_Duy;
	}
	cout << endl;
}
//6) dem_29_Duy so luong phan tu
int dem_29_Duy(dslkkep_29_Duy ds1_29_Duy) {
	int dem_29_Duy = 0;
	Node_29_Duy* p_29_Duy = ds1_29_Duy.head_29_Duy;
	while (p_29_Duy != NULL) {
		dem_29_Duy++;
		p_29_Duy = p_29_Duy->next_29_Duy;
	}
	return dem_29_Duy;
}
//7) ket hop 2 dslienket thanh 1
void kethop_29_Duy(dslkkep_29_Duy& ds1_29_Duy, dslkkep_29_Duy& ds2_29_Duy) {
	cout << "Nhap danh sach 2 de ket hop:\n";
	them_29_Duy(ds2_29_Duy);
	//neu ds2_29_Duy rong ket thuc
	if (ds2_29_Duy.head_29_Duy == NULL) return; 

	if (ds1_29_Duy.head_29_Duy == NULL) {
		ds1_29_Duy.head_29_Duy = ds2_29_Duy.head_29_Duy;
		ds1_29_Duy.tail_29_Duy = ds2_29_Duy.tail_29_Duy;
		// cap nhat them count
	}else {
		//noi 2 danh sach
		//tail_29_Duy cua ds1_29_Duy noi voi head_29_Duy ds2_29_Duy
		ds1_29_Duy.tail_29_Duy->next_29_Duy = ds2_29_Duy.head_29_Duy;
		//head_29_Duy cua ds2_29_Duy noi voi tail_29_Duy cua ds1_29_Duy
		ds2_29_Duy.head_29_Duy->prev_29_Duy = ds1_29_Duy.tail_29_Duy;
		//cap nhat tail_29_Duy la tail_29_Duy cua ds 2
		ds1_29_Duy.tail_29_Duy = ds2_29_Duy.tail_29_Duy;
	}
	count_29_Duy += dem_29_Duy(ds2_29_Duy);
	init_29_Duy(ds2_29_Duy);

}
//8)xoa toan bo
void xoaall_29_Duy(dslkkep_29_Duy& ds1_29_Duy) {
	Node_29_Duy* p_29_Duy = ds1_29_Duy.head_29_Duy;
	while (p_29_Duy != NULL) {
		Node_29_Duy* tmp_29_Duy = p_29_Duy;
		p_29_Duy = p_29_Duy->next_29_Duy;
		delete tmp_29_Duy;
	}
	count_29_Duy = 0;
	init_29_Duy(ds1_29_Duy);
}
int main(){
	dslkkep_29_Duy ds1_29_Duy, ds2_29_Duy;
	init_29_Duy(ds1_29_Duy);
	init_29_Duy(ds2_29_Duy);
	int opt_29_Duy, x_29_Duy;
	while (1) {
		cout << "=======MENU=======\n"
			<< "1. Nhap so luong phan tu\n"
			<< "2. Them nhieu phantu\n"
			<< "3. Xuat cac gia tri\n"
			<< "4. Them vao cuoi danh sach lien ket kep\n"
			<< "5. Dem so luong phan tu danh sach lien ket kep\n"
			<< "6. Ket hop hai danh sach lien ket kep thanh mot danh sach duy nhat\n"
			<< "7. Xoa toan bo phan tu\n"
			<< "8. Thoat\n"
			<< "Nhap lua chon cua ban: "; cin >> opt_29_Duy;
		switch (opt_29_Duy) {
		case 1:
			cout << "Nhap vao so luong phan tu: ";cin >> maxsize_29_Duy;
			xoaall_29_Duy(ds1_29_Duy);
			break;

		case 2:
			them_29_Duy(ds1_29_Duy);
			break;
		case 3:
			if (!count_29_Duy)
				cout << "Danh sach rong\n";
			else
				xuat_29_Duy(ds1_29_Duy);
			break;
		case 4:
			cout << "Nhap phan tu muon them vao cuoi: "; cin >> x_29_Duy;
			//goi 5
			themcuoi_29_Duy(ds1_29_Duy, x_29_Duy);
			break;
		case 5:cout << "so luong phan tu trong danh sach la: " << dem_29_Duy(ds1_29_Duy) << endl;
			break;
		case 6:
			//goi 7
			kethop_29_Duy(ds1_29_Duy, ds2_29_Duy);;
			break;
		case 7:
			//goi 8
			xoaall_29_Duy(ds1_29_Duy);
				cout << "Da xoa toan bo phan tu\n";
			break;
		case 8: return 0;
		default: cout << "Gia tri khong hop le!";
		}
		system("pause");
		system("cls");
	} 
	system("pause");
	return 0;
}
