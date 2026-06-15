int main() {
    // 创建一个日期对象并初始化
    Date date(5, 31, 2023);
    date.displayDate(); // 输出：5/31/2023

    // 修改日期对象的值
    date.setMonth(13); // 无效的月份，不会改变month的值
    date.setDay(15);
    date.setYear(2024);
    date.displayDate(); // 输出：5/15/2024

    return 0;
}
