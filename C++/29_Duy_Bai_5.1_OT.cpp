#include <iostream>
using namespace std;
//cau truc mot phan so
struct phanso_29_Duy{
	int tu_29_Duy, mau_29_Duy;
};
//cau truc mot node 
struct Node_29_Duy{
	phanso_29_Duy info_29_Duy;
	Node_29_Duy* next_29_Duy,* prev_29_Duy;
};

//cau truc ds lien ket kep
struct dslkk_29_Duy{
	Node_29_Duy* head_29_Duy,* tail_29_Duy;
};

//ham khoi tao
void init_29_Duy(dslkk_29_Duy& ds_29_Duy){
	ds_29_Duy.head_29_Duy = ds_29_Duy.tail_29_Duy = NULL;
}

//ham tao node
Node_29_Duy* taonode_29_Duy(phanso_29_Duy ps_29_Duy){
	//cap phat cho node moi
	Node_29_Duy* p_29_Duy = new Node_29_Duy;
	//gan ps vao info cua node moi
	p_29_Duy->info_29_Duy = ps_29_Duy;
	p_29_Duy->next_29_Duy = p_29_Duy->prev_29_Duy = NULL;
	//tra ve con tro p_29_Duy tro toi node moi
	return p_29_Duy;
}

//ham them cuoi
void themcuoi_29_Duy(dslkk_29_Duy& ds_29_Duy, phanso_29_Duy ps_29_Duy){
	//tao node
	Node_29_Duy* p_29_Duy = taonode_29_Duy(ps_29_Duy);
	//neu rong thi gan vao head_29_Duy va tail_29_Duy luon
	if (ds_29_Duy.head_29_Duy == NULL){
		ds_29_Duy.head_29_Duy = ds_29_Duy.tail_29_Duy = p_29_Duy;
		return;
	}
	//neu khong rong
	else{
		//next cua tail tro toi node moi
		ds_29_Duy.tail_29_Duy->next_29_Duy = p_29_Duy;
		//prev cua node moi tro toi tail
		p_29_Duy->prev_29_Duy = ds_29_Duy.tail_29_Duy;
		//cap nhat tail la node moi
		ds_29_Duy.tail_29_Duy = p_29_Duy;
	}
}

//ham nhap 1 phan so
void nhap1ps_29_Duy(dslkk_29_Duy& ds_29_Duy){
	//bien luu phan so
	phanso_29_Duy ps_29_Duy;
	cout << "Nhap tu_29_Duy: "; cin >> ps_29_Duy.tu_29_Duy;
	do {
		cout << "Nhap mau_29_Duy: "; cin >> ps_29_Duy.mau_29_Duy;
		if (ps_29_Duy.mau_29_Duy == 0) cout << "Nhap khong hop le nhap lai\n";
	} //kiem tra nhap mau
	while (ps_29_Duy.mau_29_Duy == 0);
	//goi ham them cuoi
	themcuoi_29_Duy(ds_29_Duy, ps_29_Duy);
}
//ham nhap n phan so
void nhapnps_29_Duy(dslkk_29_Duy& ds_29_Duy){
	int sl_29_Duy;
	cout << "Nhap so luong phan so muon nhap: "; cin >> sl_29_Duy;
	for (int i = 0; i < sl_29_Duy; i++){
		cout << "Nhap phan so thu " << i + 1 << ": ";
		//goi ham nhap 1 phan so
		nhap1ps_29_Duy(ds_29_Duy);
	}
}

//ham tim UCLN
int UCLN_29_Duy(int a_29_Duy, int b_29_Duy)
{
	//lay gia tri tuyet doi de ko bi am
	a_29_Duy = abs(a_29_Duy);
	b_29_Duy = abs(b_29_Duy);
	//thuat toan eculid 
	while (b_29_Duy != 0){
		//tinh phan du cua a chia lay du cho b
		int r_29_Duy = a_29_Duy % b_29_Duy;
		//gan b cho a
		a_29_Duy = b_29_Duy;
		//gan phan du cho b
		b_29_Duy = r_29_Duy;
	}
	//a chinh la ucln
	return a_29_Duy;
}

//ham rut gon
void rutgon_29_Duy(phanso_29_Duy& ps_29_Duy){
	int ucln_29_Duy = UCLN_29_Duy(ps_29_Duy.tu_29_Duy, ps_29_Duy.mau_29_Duy);
	//chia ca tu_29_Duy va mau_29_Duy cho ucln_29_Duy
	ps_29_Duy.mau_29_Duy = ps_29_Duy.mau_29_Duy / ucln_29_Duy;
	ps_29_Duy.tu_29_Duy = ps_29_Duy.tu_29_Duy / ucln_29_Duy;
	//neu mau_29_Duy <0 thi doi dau
	if (ps_29_Duy.mau_29_Duy < 0){
		ps_29_Duy.tu_29_Duy = -ps_29_Duy.tu_29_Duy;
		ps_29_Duy.mau_29_Duy = -ps_29_Duy.mau_29_Duy;
	}
}

//rut gon ds
void rutgonds_29_Duy(dslkk_29_Duy& ds_29_Duy)
{
	Node_29_Duy* tmp_29_Duy = ds_29_Duy.head_29_Duy;
	while (tmp_29_Duy != NULL){
		//goi ham rutgon_29_Duy
		rutgon_29_Duy(tmp_29_Duy->info_29_Duy);
		tmp_29_Duy = tmp_29_Duy->next_29_Duy;
	}
}

phanso_29_Duy tinhtong_29_Duy(dslkk_29_Duy ds_29_Duy){
	//neu rong 
	if (ds_29_Duy.head_29_Duy == NULL)
		return{ 0,1 };
	//lay phan so dau tien lam tong
	phanso_29_Duy tong_29_Duy = ds_29_Duy.head_29_Duy->info_29_Duy;
	//duyet tu ptu thu hai
	Node_29_Duy* tmp_29_Duy = ds_29_Duy.head_29_Duy->next_29_Duy;
	while (tmp_29_Duy != NULL){
		phanso_29_Duy ps_29_Duy = tmp_29_Duy->info_29_Duy;
		//cong thuc: a/b + c/d = (a*d+c*b)/b*d
		tong_29_Duy.tu_29_Duy = tong_29_Duy.tu_29_Duy * ps_29_Duy.mau_29_Duy + ps_29_Duy.tu_29_Duy * tong_29_Duy.mau_29_Duy;
		tong_29_Duy.mau_29_Duy = tong_29_Duy.mau_29_Duy * ps_29_Duy.mau_29_Duy;
		//rut gon sau moi phep cong
		rutgon_29_Duy(tong_29_Duy);
		//di tiep ptu ke tiep 
		tmp_29_Duy = tmp_29_Duy->next_29_Duy;
	}
	//tra ve tong
	return tong_29_Duy;
}

//ham xuat ds
void inDS_29_Duy(dslkk_29_Duy ds_29_Duy){
	//con tro tmp_29_Duy de duyet
	Node_29_Duy* tmp_29_Duy = ds_29_Duy.head_29_Duy;
	while (tmp_29_Duy != NULL){
		cout << tmp_29_Duy->info_29_Duy.tu_29_Duy << "/" << tmp_29_Duy->info_29_Duy.mau_29_Duy << "  ";
		tmp_29_Duy = tmp_29_Duy->next_29_Duy;
	}
	cout << endl;
}

int main(){
	dslkk_29_Duy ds_29_Duy;
	//khoi tao 
	init_29_Duy(ds_29_Duy);
	//goi ham nhap n phan so
	nhapnps_29_Duy(ds_29_Duy);
	cout << "danh sach vua nhap:\n";
	//goi ham in
	inDS_29_Duy(ds_29_Duy);
	cout << "danh sach sau khi rut gon:\n";
	//goi ham rut gon ds
	rutgonds_29_Duy(ds_29_Duy);
	//goi ham in
	inDS_29_Duy(ds_29_Duy);
	//goi ham tinh tong
	phanso_29_Duy kq_29_Duy = tinhtong_29_Duy(ds_29_Duy);
	cout << "tong_29_Duy cac phan tu_29_Duy la:" << kq_29_Duy.tu_29_Duy << "/" << kq_29_Duy.mau_29_Duy << endl;
	system("pause");
	return 0;
}