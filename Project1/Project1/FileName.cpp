#include <iostream>  

// 按值传递的函数  
int tripleByValue(int value) {
    value *= 3; // 对传入的副本进行操作  
    return value; // 返回修改后的副本  
}

// 按引用传递的函数  
void tripleByReference(int& ref) {
    ref *= 3; // 直接在原变量上进行操作  
}

int main() {
    int count = 5;

    // 使用按值传递的函数  
    std::cout << "Before tripleByValue, count = " << count << std::endl;
    int result = tripleByValue(count);
    std::cout << "After tripleByValue, count = " << count << ", result = " << result << std::endl;

    // 使用按引用传递的函数  
    count = 5; // 重置count以便测试  
    std::cout << "Before tripleByReference, count = " << count << std::endl;
    tripleByReference(count);
    std::cout << "After tripleByReference, count = " << count << std::endl;

    return 0;
}