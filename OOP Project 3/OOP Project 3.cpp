#include <iostream>
#include <string>
#include <vector>;
#include "clsString.h"
#include "clsDate.h"
using namespace std;
int main()
{

    clsDate Date1;
    Date1.Print();
    clsDate Date2(200, 2026);
    Date2.Print();
    Date1.Add1Year();
    Date1.Print();
    Date1.PrintYearClender();
   cout<<clsDate::CheckDate1AfterDate2(Date1,Date2);

    

   
   
}
