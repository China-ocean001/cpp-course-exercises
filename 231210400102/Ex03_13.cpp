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
    cout << "Part Description: " << invoiceNegative.getPart
