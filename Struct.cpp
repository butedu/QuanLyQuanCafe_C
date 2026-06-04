//MonUong
typedef struct {
    char maMon[20];
    char tenMon[100];
    float donGia;
    char moTa[255];
} MonUong;

//Ban
typedef struct {
    char maBan[20];
    char tenBan[50];
    int trangThai;
} Ban;

typedef struct
{
    int ngay;
    int thang;
    int nam;
    int gio;
    int phut;
    int giay;
} DateTime;

//Hoa Don
typedef struct {
    char maHoaDon[20];
    char maBan[20];
    DateTime ngayLap; 
    float tongTien;
    int phuongThucThanhToan;
    int trangThai;
} HoaDon;

//Chi tiet Hoa Don
typedef struct {
    char maHoaDon[20];
    char maMon[20];

    int soLuong;

    float donGia;
    float thanhTien;
} ChiTietHoaDon;
