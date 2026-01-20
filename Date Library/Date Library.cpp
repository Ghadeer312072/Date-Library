#include <iostream>
#include "clsDate.h"
using namespace std;

int main()
{
    clsDate DateNow;

    cout << "Current Date: " << DateNow.DateToString() << endl;

    cout << "Number of days in current year: " << DateNow.NumberOfDaysInYear() << endl;

    cout << "Number of hours in current year: " << DateNow.NumberOfHoursInYear() << endl;

    cout << "Number of minutes in current year: " << DateNow.NumberOfminutesInYear() << endl;

    cout << "Number of seconds in current year: " << DateNow.NumberOfSecandInYear() << endl;

    cout << "Days in current month: " << DateNow.DaysInMonth() << endl;

    cout << "Number of hours in current month: " << DateNow.NumberOfHoursInMonth() << endl;

    cout << "Number of minutes in current month: " << DateNow.NumberOfMinutesInMonth() << endl;

    cout << "Number of seconds in current month: " << DateNow.NumberOfSecandOfMonth() << endl;

    cout << "Day order in week (0=Sun, 6=Sat): " << DateNow.DayOrderInWeek() << endl;

    cout << "Day name: " << DateNow.DayName() << endl;

    cout << "Month name: " << DateNow.MonthName() << endl;

    cout << "Days from beginning of year: " << DateNow.DaysFromYearBegin() << endl;

    DateNow.addDays(120);
    cout << "Date after adding 120 days: " << DateNow.DateToString() << endl;

    DateNow.addOneDay();
    cout << "Date after adding one day: " << DateNow.DateToString() << endl;

    clsDate date1("2026/5/22");
    cout << "Is current date before 2026/5/22? " << DateNow.DateBeforDate2(date1) << endl;

    clsDate date2("2025/1/31");
    clsDate date3(2026, 1, 1);

    cout << "Date2: " << date2.DateToString() << endl;

    cout << "Is Date2 equal to current date? " << date2.DateEqualDate2(DateNow) << endl;

    cout << "Difference in days between date2 and date3: " << date2.GetDifferenceInDays(date3) << endl;

    date3.IncreaseDateByXDays(0);
    cout << "Date3 after adding 0 days: " << date3.DateToString() << endl;

    date3.IncreaseDateByOneWeek();
    cout << "Date3 after adding one week: " << date3.DateToString() << endl;

    date3.IncreaseDateByXWeeks(2);
    cout << "Date3 after adding 2 weeks: " << date3.DateToString() << endl;

    date3.IncreaseDateByOneMonth();
    cout << "Date3 after adding one month: " << date3.DateToString() << endl;

    date3.IncreaseDateByXMonth(3);
    cout << "Date3 after adding 3 months: " << date3.DateToString() << endl;

    date3.IncreaseDateByOneYear();
    cout << "Date3 after adding one year: " << date3.DateToString() << endl;

    date3.IncreaseDateByXYear(3);
    cout << "Date3 after adding 3 years: " << date3.DateToString() << endl;

    date3.DecreaseDateByXDays(0);
    cout << "Date3 after subtracting 0 days: " << date3.DateToString() << endl;

    date3.DecreaseDateByOneWeek();
    cout << "Date3 after subtracting one week: " << date3.DateToString() << endl;

    date3.DecreaseDateByXWeeks(2);
    cout << "Date3 after subtracting 2 weeks: " << date3.DateToString() << endl;

    date3.DecreaseDateByOneMonth();
    cout << "Date3 after subtracting one month: " << date3.DateToString() << endl;

    date3.DecreaseDateByXMonth(3);
    cout << "Date3 after subtracting 3 months: " << date3.DateToString() << endl;

    date3.DecreaseDateByOneYear();
    cout << "Date3 after subtracting one year: " << date3.DateToString() << endl;

    date3.DecreaseDateByXYear(3);
    cout << "Date3 after subtracting 3 years: " << date3.DateToString() << endl;

    clsDate date;
    cout << "Is today end of week? " << date.IsEndOfWeek() << endl;

    cout << "Is today weekend? " << date.IsWeekEnd() << endl;

    cout << "Is today business day? " << date.IsBusinessDay() << endl;

    cout << "Days until end of week: " << date.DaysUntilEndWeek() << endl;

    cout << "Days until end of month: " << date.DaysUntilEndMonth() << endl;

    cout << "Days until end of year: " << date.DaysUntilEndYear() << endl;

    cout << "Actual vacation days between today and date2: " << date.ActualVacationsDays(date2) << endl;

    cout << "Actual business days between today and date2: " << date.ActualBusinessDayDays(date2) << endl;

    cout << "Date after 3 vacation days from today: " << date.DateVacationEnd(3).DateToString() << endl;

    cout << "Compare today with date2 (before=-1, equal=0, after=1): " << date.compareDate(date2) << endl;

    return 0;
}