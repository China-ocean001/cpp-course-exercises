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
        quantity = (qty < 0) ? 0 : qty; // 如果售出量为负数，则设置为0
    }

    // 获取商品售出量
    int getQuantity() {
        return quantity;
    }

    // 设置商品单价
    void setPricePerItem(int price) {
        pricePerItem = (price < 0) ? 0 : price; // 如果单价为负数，则设置为0
    }

    // 获取商品单价
    int getPricePerItem() {
        return pricePerItem;
    }

    // 计算发票额
    int getInvoiceAmount() {
        return quantity * pricePerItem;
    }
};

// 测试程序
int main() {
    // 创建一个 Invoice 对象
    Invoice invoice("12345", "Widget", 10, 5);

    // 输出发票信息
    cout << "Part Number: " << invoice.getPartNumber() << endl;
    cout << "Part Description: " << invoice.getPartDescription() << endl;
    cout << "Quantity: " << invoice.getQuantity() << endl;
    cout << "Price per Item: " << invoice.getPricePerItem() << endl;
    cout << "Invoice Amount: " << invoice.getInvoiceAmount() << endl;

    // 测试负值情况
    Invoice invoiceNegative("67890", "Gadget", -5, -10);
    cout << "\nTesting Negative Values:\n";
    cout << "Part Number: " << invoiceNegative.getPartNumber() << endl;
    cout << "Part Description: " << invoiceNegative.getPartDescription() << endl;
    cout << "Quantity: " << invoiceNegative.getQuantity() << endl;
    cout << "Price per Item: " << invoiceNegative.getPricePerItem() << endl;
    cout << "Invoice Amount: " << invoiceNegative.getInvoiceAmount() << endl;

    return 0;
}

