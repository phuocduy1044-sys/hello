#include <iostream>
using namespace std;
//cau truc don thuc
struct donthuc_29_Duy {
	int heso_29_Duy, somu_29_Duy;
};

//cau truc node 
struct Node_29_Duy {
	donthuc_29_Duy info_29_Duy;
	Node_29_Duy* next_29_Duy;
};

//Khai bao bien toan cuc
Node_29_Duy* head_29_Duy;

//ham khoi tao
void init_29_Duy() {
	head_29_Duy = NULL;
}

//ham tao node
Node_29_Duy* taoNode_29_Duy(donthuc_29_Duy don_29_Duy) {
	//cap phat cho node moi
	Node_29_Duy* p_29_Duy = new Node_29_Duy;
	//gan gia tri cho node moi
	p_29_Duy->info_29_Duy = don_29_Duy;
	p_29_Duy->next_29_Duy = NULL;
	return p_29_Duy;
}

//ham them cuoi
void themcuoi_29_Duy(donthuc_29_Duy don_29_Duy) {
	Node_29_Duy* p_29_Duy = taoNode_29_Duy(don_29_Duy);
	//neu ds rong
	if (head_29_Duy == NULL) {
		head_29_Duy = p_29_Duy;
		return;
	}
	//neu ko rong
	else {
		//tmp de duyet
		Node_29_Duy* tmp_29_Duy = head_29_Duy;
		//di den node cuoi
		while (tmp_29_Duy->next_29_Duy != NULL)
			tmp_29_Duy = tmp_29_Duy->next_29_Duy;
		//node cuoi tro next bang p
		tmp_29_Duy->next_29_Duy = p_29_Duy;
	}
}

//ham nhap 1 don thuc
void nhap1don_29_Duy() {
	donthuc_29_Duy don_29_Duy;
	cout << "Nhap he so: "; cin >> don_29_Duy.heso_29_Duy;
	cout << "Nhap so mu: "; cin >> don_29_Duy.somu_29_Duy;
	//goi ham them cuoi
	themcuoi_29_Duy(don_29_Duy);
}
//ham nhap da thuc
void nhapda_29_Duy() {
	int sl_29_Duy;
	cout << "Nhap sl don thuc muon nhap: "; cin >> sl_29_Duy;
	for (int i = 0; i < sl_29_Duy; i++) {
		cout << "Nhap don thuc thu " << i + 1 << endl;
		//goi ham nhap don thuc 
		nhap1don_29_Duy();
	}
}

//xuat da thuc 
void xuatda_29_Duy() {
	//neu rong 
	if (head_29_Duy == NULL) {
		cout << "Da thuc rong!\n";
		return;
	}
	Node_29_Duy* tmp_29_Duy = head_29_Duy;
	while (tmp_29_Duy != NULL) {
		// in he so
		cout << tmp_29_Duy->info_29_Duy.heso_29_Duy;
		// in x mu n neu so mu =0 thi khoi in
		if (tmp_29_Duy->info_29_Duy.somu_29_Duy != 0)
			cout << "x^" << tmp_29_Duy->info_29_Duy.somu_29_Duy;

		//neu con node tiep theo thi in them dau va neu he so do duong thi them dau cong
		if (tmp_29_Duy->next_29_Duy != NULL
			&& tmp_29_Duy->next_29_Duy->info_29_Duy.heso_29_Duy >= 0)
			cout << " + ";
		//neu no am thi ko them dau 
		else
			cout << "  ";
		//duyet tiep 
		tmp_29_Duy = tmp_29_Duy->next_29_Duy;
	}
	cout << endl;
}

//ham rutgondathuc
void rutgondathuc_29_Duy() {
	//neu danh sach rong hoac co 1 phan tu
	if (head_29_Duy == NULL || head_29_Duy->next_29_Duy == NULL)
		return;
	Node_29_Duy* p_29_Duy = head_29_Duy;
	while (p_29_Duy != NULL) {
		//tao node de kiem tra so mu
		Node_29_Duy* check_29_Duy = head_29_Duy;
		//danh dau so mu xuat hien truoc do chua 
		int xuly_29_Duy = 0;
		//duyet tu dau den truoc node p
		while (check_29_Duy != p_29_Duy) {
			//neu so mu cua check bang voi so mu cua p
			if (check_29_Duy->info_29_Duy.somu_29_Duy == p_29_Duy->info_29_Duy.somu_29_Duy) {
				//danh dau la da xu ly roi
				xuly_29_Duy = 1;
				//thoat vong lap
				break;
			}
			//tiep tuc duyet node tiep theo
			check_29_Duy = check_29_Duy->next_29_Duy;
		}
		//neu chua xu li
		if (!xuly_29_Duy) {
			//tong he so bang he so node hien tai 
			int tong_29_Duy = p_29_Duy->info_29_Duy.heso_29_Duy;
			// cong he so cua cac node trung so mu voi p
			Node_29_Duy* k_29_Duy = p_29_Duy->next_29_Duy;
			while (k_29_Duy != NULL) {
				//neu so mu bang nhau thi cong he so lai
				if (k_29_Duy->info_29_Duy.somu_29_Duy == p_29_Duy->info_29_Duy.somu_29_Duy)
					tong_29_Duy += k_29_Duy->info_29_Duy.heso_29_Duy;
				//duyet tiep 
				k_29_Duy = k_29_Duy->next_29_Duy;
			}
			//neu la ptu dau tien hoac la phan tu
			if (p_29_Duy == head_29_Duy)
				cout << (tong_29_Duy < 0 ? "-" : "");
			//neu con don thuc phia sau thi  
			else
				cout << (tong_29_Duy < 0 ? " - " : " + ");
			//in ra he so 
			cout << abs(tong_29_Duy);
			//truong hop mu khac 0
			if (p_29_Duy->info_29_Duy.somu_29_Duy != 0)
				cout << "x^" << p_29_Duy->info_29_Duy.somu_29_Duy;
		}
		//duyet tiep 
		p_29_Duy = p_29_Duy->next_29_Duy;
	}
	cout << endl;
}

//ham main 
int main()
{
	//ham khoi tao 
	init_29_Duy();
	//ham nhap n don thuc
	nhapda_29_Duy();
	//ham xuat da thuc
	xuatda_29_Duy();
	//ham cong don
	cout << "da thuc sau khi cong don:\n";
	//goi ham cong don
	rutgondathuc_29_Duy();
	system("pause");
	return 0;
}
