#include <iostream>
#include <string>
using namespace std;

class Invoice {
private:
    string partNumber;    // 零件号
    string partDescription; // 零件描述
    int quantity;         // 商品售出量
    int pricePerItem;     // 商品单价

public:
    // 构造函数
    Invoice(string partNum, string partDesc, int qty, int price) {
        partNumber = partNum;
        partDescription = partDesc;
        setQuantity(qty);
        setPricePerItem(price);
    }

    // 设置零件号
    void setPartNumber(string partNum) {
        partNumber = partNum;
    }

    // 获取零件号
    string getPartNumber() {
        return partNumber;
    }

    // 设置零件描述
    void setPartDescription(string partDesc) {
        partDescription = partDesc;
    }

    // 获取零件描述
    string getPartDescription() {
        return partDescription;
    }

    // 设置商品售出量
    void setQuantity(int qty) {
        if (qty >= 0) {
            quantity = qty;
        } else {
            cout << "Error: Quantity cannot be negative." << endl;
        }
    }

