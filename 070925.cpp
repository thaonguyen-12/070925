
#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
enum gioitinh_t
{
	NAM,
	NU
};
enum mon_t
{
	TOAN,
	VAN
};

ostream& operator<<(ostream& os, gioitinh_t gioi_tinh)
{
	if (gioi_tinh == NAM)
		os << "NAM";
	else
		os << "NU";
	return os;
}
ostream& operator<<(ostream& os, mon_t mon)
{
	if (mon == TOAN)
		os << "TOAN";
	else
		os << "VAN";
	return os;
}
class ThongTinCaNhan
{
public:
private:
	string ten;
	int tuoi;
	gioitinh_t gioi_tinh;
public:
	ThongTinCaNhan()
	{
		ten = "";
		tuoi = 0;
		gioi_tinh = NAM;
	}
	ThongTinCaNhan(string ten, int tuoi, gioitinh_t gioitinh)
	{
		this->ten = ten;
		this->tuoi = tuoi;
		this->gioi_tinh = gioitinh;
	}
	void Set_Ten(string ten)
	{
		this->ten = ten;
	}
	string Get_Ten()
	{
		return ten;
	}
	void Set_Tuoi(int tuoi)
	{
		this->tuoi = tuoi;
	}
	int Get_Tuoi()
	{
		return tuoi;
	}
	void Set_GioiTinh(gioitinh_t GioiTinh)
	{
		this->gioi_tinh = GioiTinh;
	}
	gioitinh_t Get_GioiTinh()
	{
		return gioi_tinh;
	}
	void print()
	{
		cout << "ten: " << this->ten << endl;
		cout << "tuoi: " << this->tuoi << endl;
		cout << "gioi tinh: " << this->gioi_tinh << endl;
	}
};

class GiaoVien : public ThongTinCaNhan
{
	mon_t bo_mon;
public:
	GiaoVien(string ten, int tuoi, gioitinh_t gioitinh, mon_t mon) : ThongTinCaNhan(ten, tuoi, gioitinh)
	{
		this->bo_mon = mon;
	}
	void Set_BoMon(mon_t mon)
	{
		this->bo_mon = mon;
	}
	void print()
	{
		cout << "ten: " << Get_Ten() << endl;
		cout << "tuoi: " << Get_Tuoi() << endl;
		cout << "gioi tinh: " << Get_GioiTinh() << endl;
		cout << "Bo Mon: " << this->bo_mon << endl;
	}
};

class HocSinh : public ThongTinCaNhan
{
	float diem_Toan;
	float diem_Van;
public:
	HocSinh(string ten, int tuoi, gioitinh_t gioitinh, float diemToan, float diemVan) : ThongTinCaNhan(ten, tuoi, gioitinh)
	{
		this->diem_Toan = diemToan;
		this->diem_Van = diemVan;
	}
	void Set_DiemToan(float diem)
	{
		this->diem_Toan = diem;
	}
	float Get_DiemToan() {
		return diem_Toan;
	}

	void Set_DiemVan(float diem) {
		this->diem_Van = diem;
	}
	float Get_DiemVan() {
		return diem_Van;
	}

	float diem_trung_binh() {
		return (diem_Toan + diem_Van) / 2.0f;
	}
	void print()
	{
		cout << "ten: " << Get_Ten() << endl;
		cout << "tuoi: " << Get_Tuoi() << endl;
		cout << "gioi tinh: " << Get_GioiTinh() << endl;
		cout << "Diem Toan: " << Get_DiemToan() << endl;
		cout << "Diem Van: " << Get_DiemVan() << endl;
		cout << "Diem trung binh: " << diem_trung_binh() << endl;
	}
};

int main()
{
	GiaoVien A("Nguyen Van A", 18, NAM, TOAN);
	A.print();
	HocSinh hs("Tran Thi B", 16, NU, 8.5f, 7.8f);
	hs.print();


	return 0;
}








