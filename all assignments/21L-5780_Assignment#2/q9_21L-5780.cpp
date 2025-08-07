#include <iostream>
 using namespace std;
 //function to validate age
bool validation(int dp,int mp,int yp,int db ,int mb ,int yb );
 //function to calculate age
void calAge(int db ,int  mb ,int  yb ,int dp , int mp ,int yp);
// here, db=birth_date;;mb=birth_month;;yb=birth_year
// dp== present date ;; mp== present month ;; yp== present year


                 //************************************************************************//
		        
                                     //MAIN FUNCTION

int main()
{
	int db = 0,dp = 0,mb = 0,mp = 0,yb = 0,yp = 0;
	char dummy;
	cout << "Enter date of birth (dd-mm-yyyy) ";
	cin >> db >> dummy >> mb >> dummy >> yb ;
	cout << "Enter current date (dd-mm-yyyy) ";
	cin >> dp >> dummy >> mp >> dummy >> yp ;
if (validation( dp, mp , yp , db ,mb , yb)==0)
	{
		cout << "INVALID ENTRY"<<endl;
		main();
	}
else
	calAge( db ,  mb ,  yb , dp , mp ,yp);
	return 0 ;
}
         
                                //************************************************************************//
		        	                                 	 //validation function body
 bool validation(int dp,int mp,int yp,int db ,int mb ,int yb )
  {
   bool flag;
   if ((yb<0)||(yp<yb)||(mp>12)||(yp<0)||(mb>12)||(dp>31)||(db>31) ||(mp<0)||(mb<0)||(dp<0)||(db<0))
       flag = 0;
    else if((mb==2)&&(db>28))
       flag =0;
    else if ((mp==2)&&(dp>29))
      flag = 0;
    else if(((mb==4)||(mb==6)||(mb==9)||(mb==11))&&(db>30))
       flag = 0;
    else if(((mp==4)||(mp==6)||(mp==9)||(mp==11))&&(dp>30))
       flag = 0;
    else if ((yp==yb)&&(mb>mp))
       flag =0 ;
    else if(dp<db && mp==mb && yp==yb)
	   flag =0;
	else if(dp==db && mp==mb && yp==yb)
	   flag =0;
	
	else
     flag=1;
return flag;
 
	} 
	
				//************************************************************************//
		                                  //age calculator function body
void calAge(int db ,int  mb ,int  yb ,int dp , int mp ,int yp)

 {
 	if (dp < db)
	{
		if((mp==1)||(mp==2)||(mp==4)||(mp==6)||(mp==8)||(mp==9)||(mp==11))
		{
			dp = dp + 31;
			mp--;
		}
		else if ((mp==5)||(mp==7)||(mp==10)||(mp==12))
		{
			dp = dp + 30;
			mp--;
		}
		else if (mp==3)
		{
			dp = dp + 28;
			mp--;
		}
	}
	if (mp < mb)
	{
		mp = mp + 12;
		yp--;
	}
	cout << "your total age is "<< yp - yb << " years "<< mp - mb << " months and " << dp - db << " days ";
 }

