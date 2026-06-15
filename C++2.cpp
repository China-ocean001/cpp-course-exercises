class Date:
    def __init__(self, month, day, year):
        if 1 <= month <= 12:
            self.month = month
        else:
            self.month = 1
        self.day = day
        self.year = year

    def set_month(self, month):
        if 1 <= month <= 12:
            self.month = month
        else:
            print("Invalid month value. Month should be between 1 and 12.")

    def get_month(self):
        return self.month

    def set_day(self, day):
        self.day = day

    def get_day(self):
        return self.day

    def set_year(self, year):
        self.year = year

    def get_year(self):
        return self.year

    def displayDate(self):
        print(f"{self.month}/{self.day}/{self.year}")

# Test program to demonstrate the performance of the Date class
if __name__ == "__main__":
    date1 = Date(5, 31, 2023)
    date1.displayDate()  # Should print: 5/31/2023

    date2 = Date(13, 31, 2023)  # Invalid month, should default to 1
    date2.displayDate()  # Should print: 1/31/2023

    date3 = Date(7, 4, 2023)
    date3.set_day(15)
    date3.displayDate()  # Should print: 7/15/2023

    date4 = Date(9, 15, 2023)
    date4.set_year(2024)
    date4.displayDate()  # Should print: 9/15/2024

