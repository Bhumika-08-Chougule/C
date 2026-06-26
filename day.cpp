#include<iostream>
#include<string>
using namespace std;

struct Date
{
  int day; 
  int month ;
  int year;
};
typedef struct Date date;

 void init_Date( date * d)
{ 
    d->day = 01;
    d->month = 01;
    d->year = 1900;
}
  void accept_Date_From_Console( date * da)
{
  cout<<"Enter the day: "<<endl;
  cin>>da->day;
  cout<<"Enter the month: "<<endl;
  cin>>da->month;
  cout<<"Enter the year: " << endl;
  cin >> da->year ;
  
}
  void print_Date_On_Console(date * dp)
{ 
  cout << "Date is : " << dp->day << "/" << dp->month << "/" << dp->year << endl;
}
  bool isLeapYear( date * ya)
{
  if(ya->year % 4 == 0 && ya->year % 400 == 0 && ya->year %100 != 0)
  {
    return true;
  }
  return false;
}
int main()
{
  date d1;
  init_Date(&d1);
  accept_Date_From_Console(&d1);
  print_Date_On_Console(&d1);
  if(isLeapYear(&d1))
  {
    cout<<d1.year<<"is leap year"<<endl;
  }
  else
  {
    cout<<d1.year<<" is not leap year"<<endl; 
  } 

}
