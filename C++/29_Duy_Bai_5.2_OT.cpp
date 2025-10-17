//thu vien nhap xuat 
#include <iostream>
using namespace std;
//cau truc mot don thuc 
struct donthuc {
	int heso , somu ;
};

//cau truc node cua danh sach lien ket kep
struct Node {
	donthuc  info ;
	Node * next ,* prev ;
};
//cau truc quan li danh sach lien ket kep
struct dslkk {
	Node * head ,* tail ;
};

//ham khoi tao
void init (dslkk & ds ){
	ds .head  = ds .tail  = NULL;
}

//ham tao node
Node * taoNode (donthuc  don ){
	//cap phat cho node moi
	Node * p  = new Node ;
	//gan info vao node moi
	p ->info  = don ;
	//tro next tro toi null
	p ->next  = p ->prev = NULL;
	//tra ve con tro tro toi node vua tao
	return p ;
}
//ham them cuoi
void themcuoi (dslkk & ds , donthuc  don )
{
	//tao node moi
	Node * p  = taoNode (don );
	//neu ds rong 
	if (ds .head  == NULL){
		//node moi la head
		ds .head  = p ;
		//node moi la tail
		ds .tail  = p ;
		//ket thuc ham
		return;
	}
	//neu ds ko rong
	else{
		//next node tail den node moi
		ds .tail ->next  = p ;
		//prev node moi tro toi tail
		p ->prev  = ds .tail ;
		//cap nhat tail = node moi
		ds .tail  = p ;
	}
}

//ham nhap 1 don thuc
void nhap1don (dslkk & ds )
{
	//tao bien luu thong tin don thuc 
	donthuc  don ;
	cout << "Nhap he so: "; cin >> don .heso ;
	do {
		cout << "Nhap so mu: "; cin >> don .somu ;
		if (don .somu  < 0) cout << "Nhap khong hop le nhap lai";
	} //kiem tra nhap so mu hop le ko
	while (don .somu  < 0);
	//goi ham them cuoi
	themcuoi (ds , don );
}

//ham nhap n don thuc
void nhapndon (dslkk & ds )
{
	//bien luu so luong don thuc 
	int sl ;
	cout << "Nhap sl  don thuc muon nhap: "; cin >> sl ;
	for (int i = 0; i < sl ; i++){
		cout << "Nhap don thuc thu " << i + 1 << endl;
		//goi ham nhap don thuc 
		nhap1don (ds );
	}
}

//xuat da thuc 
void xuatdon (dslkk  ds )
{
	//neu rong 
	if (ds .head  == NULL){
		cout << "Da thuc rong!\n";
		return;
	}
	//con tro tmp  de duyet
	Node * tmp  = ds .head ;
	while (tmp  != NULL)
	{
		// in he so
		cout << tmp ->info .heso ;
		// in x mu n neu so mu =0 thi khoi in
		if (tmp ->info .somu  != 0)
		{
			cout << "x^" << tmp ->info .somu ;
		}
		// neu con node tiep theo thi in them dau 
		if (tmp ->next  != NULL)
		{
			//neu he so do duong thi them dau cong 
			if (tmp ->next ->info .heso  >= 0)
				cout << " + ";
			//neu no am thi ko them dau 
			else
				cout << " ";
		}
		//duyet tiep 
		tmp  = tmp ->next ;
	}
	cout << endl;
}

//ham rutgondathuc
void rutgondathuc (dslkk  ds ) {
	//neu danh sach rong hoac co 1 phan tu
	if (ds .head  == NULL || ds .head ->next  == NULL)
		return;
	Node * p  = ds .head ;
	while (p  != NULL) {
		//tao node de kiem tra so mu
		Node * check  = ds .head ;
		//danh dau so mu xuat hien truoc do chua 
		int xuly  = 0;
		//duyet tu dau den truoc node p
		while (check  != p ) {
			//neu so mu cua check bang voi so mu cua p
			if (check ->info .somu  == p ->info .somu ) {
				//danh dau la da xu ly roi
				xuly  = 1;
				//thoat vong lap
				break;
			}
			//tiep tuc duyet node tiep theo
			check  = check ->next ;
		}
		//neu chua xu li
		if (!xuly ) {
			//tong he so bang he so node hien tai 
			int tong  = p ->info .heso ;
			// cong he so cua cac node trung so mu voi p
			Node * k  = p ->next ;
			while (k  != NULL) {
				//neu so mu bang nhau thi cong he so lai
				if (k ->info .somu  == p ->info .somu )
					tong  += k ->info .heso ;
				//duyet tiep 
				k  = k ->next ;
			}
			//neu la ptu dau tien hoac la phan tu
			if (p  == ds .head )
				cout << (tong  < 0 ? "-" : "");
			//neu con don thuc phia sau thi  
			else
				cout << (tong  < 0 ? " - " : " + ");
			//in ra he so 
			cout << abs(tong );
			//truong hop mu khac 0
			if (p ->info .somu  != 0)
				cout << "x^" << p ->info .somu ;
		}
		//duyet tiep 
		p  = p ->next ;
	}
	cout << endl;
}
//ham main 
int main()
{
	dslkk  ds ;
	//ham khoi tao 
	init (ds );
	//ham nhap n don thuc
	nhapndon (ds );
	//ham xuat da thuc
	xuatdon (ds );
	//ham cong don
	cout << "da thuc sau khi cong don:\n";
	//goi ham cong don
	rutgondathuc (ds );
	system("pause");
	return 0;
}
