public:
    // 构造函数
    Date(int m, int d, int y) {
        if (m >= 1 && m <= 12) {
            month = m;
        } else {
            month = 1;
        }
        day = d;
        year = y;
    }

    // 设置月份
    void setMonth(int m) {
        if (m >= 1 && m <= 12) {
            month = m;
        } else {
            cout << "Invalid month. Month should be between 1 and 12." << endl;
        }
    }

    // 获取月份
    int getMonth(int);

    // 设置日期
    void setDay(int);

    // 获取日期
    int getDay(int);
    // 设置年份
    void setYear(int);
    // 获取年份
    int getYear(int);

    // 显示日期
    void displayDate() {
        cout << month << "/" << day << "/" << year << endl;
    }
};

