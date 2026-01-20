# clsDate - C++ Date Library

## A simple and standardized library for handling dates in C++.

## 📌 Features

1. ✅ Create dates using multiple methods

2. ✅ Calculate differences between dates

3. ✅ Add/subtract days/weeks/months/years

4. ✅ Print monthly and yearly calendars

5. ✅ Validate date correctness

6. ✅ Identify holidays and business days

7. ✅ Support for multiple date formats (strings, numbers)

## 📋 Basic Usage

1. **Creating Date Objects**

```cpp
// Current system date
clsDate date1;

// From string (YYYY/MM/DD format)
clsDate date2("2024/12/25");

// From numbers
clsDate date3(2024, 12, 25);

// From day number in year
clsDate date4(100, 2024); // Day 100 of 2024

```

2. **Getting Date Information**

```cpp
clsDate date("2024/12/25");

// Get day, month, year
short day = date.Day;     // 25
short month = date.Month; // 12
short year = date.Year;   // 2024

// Get day and month names
string dayName = date.DayName();     // "Wed"
string monthName = date.MonthName(); // "Dec"

// Check leap year
bool isLeap = date.IsLeapYear();

// Convert to string
string dateStr = date.DateToString(); // "2024/12/25"
```

3. **Date Calculations**

```cpp
clsDate date("2024/12/25");

// Adding time
date.addDays(10);
date.IncreaseDateByOneWeek();
date.IncreaseDateByXMonth(2);
date.IncreaseDateByOneYear();

// Subtracting time
date.DecreaseDateByXDays(5);
date.DecreaseDateByOneMonth();

// Difference between two dates
clsDate date1("2024/12/25");
clsDate date2("2025/01/01");
short diff = date1.GetDifferenceInDays(date2); // 7 days
4. Calendar Printing
```

```cpp
// Print specific month calendar
clsDate::PrintMonthCalender(2024, 12);

// Print entire year calendar
clsDate::PrintyearCalender(2024);

// Use existing object
clsDate date(2024, 12, 25);
date.PrintMonthCalender();
```

5. **Date Analysis**

```cpp
clsDate date("2024/12/25");

// Check day types
bool isWeekend = date.IsWeekEnd();
bool isBusinessDay = date.IsBusinessDay();
bool isEndOfWeek = date.IsEndOfWeek();

// Calculate remaining time
short daysToMonthEnd = date.DaysUntilEndMonth();
short daysToYearEnd = date.DaysUntilEndYear();
```

6. **Date Comparisons**

```cpp
clsDate date1("2024/12/25");
clsDate date2("2025/01/01");

if (date1.DateBeforDate2(date2)) {
    cout << "date1 is before date2";
}

clsDate::enDateCompare result = date1.compareDate(date2);
// Possible results: before, equal, after
```

## 🔧 **Available Methods**

### Constructors

- clsDate() - Current system date

- clsDate(string) - From "YYYY/MM/DD" string

- clsDate(year, month, day) - From numeric values

- clsDate(dayNumber, year) - From day number in year

- Static Methods (Class-level)
- GetSystemDate() - Get current date

- IsLeapYear(year) - Check if year is leap

- DaysInMonth(year, month) - Get days in month

- PrintMonthCalender(year, month) - Print month calendar

- PrintyearCalender(year) - Print year calendar

- GetDifferenceInDays(date1, date2) - Calculate days between dates

### Instance Methods

- DateToString() - Convert to string

- IsWeekEnd() - Check if weekend

- IsBusinessDay() - Check if business day

- addDays(days) - Add days to date

- IncreaseDateByXMonth(months) - Add months

- DecreaseDateByXYear(years) - Subtract years

- compareDate(otherDate) - Compare with another date

## ⚠️ Important Notes

- All dates use YYYY/MM/DD format

- Week starts on Sunday (0 = Sunday)

- Uppercase methods (static) can be called without object

- Non-static methods require an object instance

- Requires clsString.h with Split() function

- Best compatibility with MSVC due to \_\_declspec(property)

This library is suitable for learning projects and simple applications requiring date management.
