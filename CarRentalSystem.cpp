
#include<iostream>
using namespace std;
class Car
{
public:
	string customerName;
	string mobileNo;
	int hours;
	int reserve[5]={0,0,0,0,0};
	float totalbill;
	string name[5]={"SWIFT","ALTO","INNOVA","DUSTER","i10"};
	float price[5]={200,100,500,300,150};
	int seats[5]={4,4,6,6,4};

	void display()
	{
		cout<<"\nCustomer Name::"<<customerName;
		cout<<"\nCustomer Mobile No.::"<<mobileNo;
		cout<<"\nHours for which car is rented::"<<hours;
		cout<<"\nTotal Fare::"<<totalbill;
	}

	void calculateFare(int carno)
	{
		switch(carno)
		{
		case 1:
				cout<<" Car 1::"<<endl;
				cout<<"\nCar Name::"<<name[0];
				cout<<"\nCar Seats::"<<seats[0];
				cout<<"\nCar Price::"<<price[0];
				reserve[0]=1;
				totalbill=price[0]*hours;
				display();
				break;
		case 2:
				cout<<" Car 2::"<<endl;
				cout<<"\nCar Name::"<<name[1];
				cout<<"\nCar Seats::"<<seats[1];
				cout<<"\nCar Price::"<<price[1];
				reserve[1]=1;
				totalbill=price[1]*hours;
				display();
				break;
		case 3:
				cout<<" Car 3::"<<endl;
				cout<<"\nCar Name::"<<name[2];
				cout<<"\nCar Seats::"<<seats[2];
				cout<<"\nCar Price::"<<price[2];
				reserve[2]=1;
				totalbill=price[2]*hours;
				display();
				break;
		case 4:
				cout<<" Car 4::"<<endl;
				cout<<"\nCar Name::"<<name[3];
				cout<<"\nCar Seats::"<<seats[3];
				cout<<"\nCar Price::"<<price[3];
				reserve[3]=1;
				totalbill=price[3]*hours;
				display();
				break;
		case 5:
				cout<<" Car 5::"<<endl;
				cout<<"\nCar Name::"<<name[4];
				cout<<"\nCar Seats::"<<seats[4];
				cout<<"\nCar Price::"<<price[4];
				reserve[4]=1;
				totalbill=price[4]*hours;
				display();
				break;
		}
	}

	void accept()
	{
		cout<<"\n----CAR RENTAL SERVICES----";
		cout<<"\n----DETAILS----";
		cout<<"\nENTER CUSTOMER NAME::";
		cin>>customerName;
		cout<<"\nENTER MOBILE No.::";
		cin>>mobileNo;
		validateMobileNo(mobileNo);
		cout<<"\nEnter hours for which you want to rent car::";
		cin>>hours;
	}

	void validateMobileNo(string mobile)
	{
		int len=mobile.size();
		if(len==10)
			mobileNo=mobile;
		else
		{
			cout<<"\nEnter Valid Number";
			cin>>mobileNo;
		}
	}
};
class Admin
{
public:
	friend class Car;
	Car c;
	void displayCarDetails()
	{
		cout<<"NAME\tSEATS\tPRICE";
		for(int i=0;i<5;i++)
		{
			cout<<"\n\n"<<c.name[i]<<"\t"<<c.seats[i]<<"\t"<<c.price[i];
		}
	}

	void updateCarFare()
	{
		int choice;
		do
		{
			cout<<"\nSelect Car of which details are to be updated::";
			cout<<"\n1.PRESS 1 TO HIRE SWIFT.";
			cout<<"\n2.PRESS 2 TO HIRE ALTO.";
			cout<<"\n3.PRESS 3 TO HIRE INNOVA";
			cout<<"\n4.PRESS 4 TO HIRE DUSTER";
			cout<<"\n5.PRESS 5 TO HIRE i10";
			cout<<"\n6.Exit";
			cin>>choice;
			switch(choice)
			{
			case 1:
					cout<<"\nEnter new Fare::";
					cin>>c.price[0];
					displayCarDetails();
					break;
			case 2:
					cout<<"\nEnter new Fare::";
					cin>>c.price[1];
					displayCarDetails();
					break;
			case 3:
					cout<<"\nEnter new Fare::";
					cin>>c.price[2];
					displayCarDetails();
					break;
			case 4:
					cout<<"\nEnter new Fare::";
					cin>>c.price[3];
					displayCarDetails();
					break;
			case 5:
					cout<<"\nEnter new Fare::";
					cin>>c.price[4];
					displayCarDetails();
					break;
			case 6:
					cout<<"Back to Main Menu";
					break;
			default:	cout<<"Invalid Choice";
					break;
			}
		}while(choice!=6);
	}
};

int main()
{
    Admin a;
    Car c;
	int ch1,ch2,ch3,ch4,ch5;
	do
	{
		cout<<"\n-----CAR RENTAL SERVICES-----";
		cout<<"\n1.ADMIN.";
        cout<<"\n2.USER.";
		cout<<"\n3.EXIT";
		cout<<"\nEnter your choice:";
        cin>>ch1;
		switch(ch1)
		{
        	case 1:
                //for admin
                 do
                 {
                	 cout<<"\n-----CAR RENTAL SERVICES-----";
                	 cout<<"\n1.VIEW AVAILABLE CARS.";
                	 cout<<"\n2.UPDATE FARE DETAILS.";
                	 cout<<"\n3.EXIT";
                	 cout<<"\nEnter your choice:";
                	 cin>>ch2;
                	 switch(ch2)
                	 {
                	 	 case 1:
                	 		 	 a.displayCarDetails();
                	 		 	 break;

                	 	 case 2:
                	 		 	 a.updateCarFare();
                	 		 	 break;

                	 	 case 3: cout<<"\nBack to main menu.";
                	 		 	 break;

                	 	 default:
                	 		 	 cout<<"----Invalid choice----";
                	 		 	 break;
                	 }
                 }while(ch2!=3);
                 break;

            case 2:	//User Menu
            		do
            		{
            			cout<<"\n-----CAR RENTAL SERVICES-----";
            			cout<<"\n1.HIRE CAR.";
            			cout<<"\n2.DISPLAY AVAILABLE CAR AND FARE DETAILS.";
            			cout<<"\n2.EXIT";
            			cout<<"\nEnter your choice:";
            			cin>>ch3;
            			switch(ch3)
            			{
            				case 1:
            						do
            						{
            							cout<<"\n-----AVAILABLE CARS-----";
            							cout<<"\n1.PRESS 1 TO HIRE SWIFT.";
            							cout<<"\n2.PRESS 2 TO HIRE ALTO.";
            							cout<<"\n3.PRESS 3 TO HIRE INNOVA";
            							cout<<"\n4.PRESS 4 TO HIRE DUSTER";
            							cout<<"\n5.PRESS 5 TO HIRE I10";
            							cout<<"\n6.EXIT";
            							cout<<"\nEnter your choice:";
            							cin>>ch4;
            							switch(ch4)
            							{
            								case 1:
            										if(c.reserve[0]==0)
            										{
            											c.accept();
            											c.calculateFare(1);
            										}
            										else
            										{
            											cout<<"Car is reserved.";
            										}
            										break;

            								case 2:
            										if(c.reserve[1]==0)
            									    {
            											c.accept();
            									    	c.calculateFare(1);
            									    }
            									    else
            									    {
            									         cout<<"Car is reserved.";
            									    }
            										break;

            								case 3:
            										if(c.reserve[2]==0)
            									    {
            									    	c.accept();
            									    	c.calculateFare(1);
            									    }
            									    else
            									    {
            									    	cout<<"Car is reserved.";
            									    }
            										break;
            								case 4:
            										if(c.reserve[3]==0)
            									    {
            									    	c.accept();
            									    	c.calculateFare(3);
            									    }
            									    else
            									    {
            									    	cout<<"Car is reserved.";
            									    }
            										break;

            								case 5:
            										if(c.reserve[4]==0)
            									    {
            									    	c.accept();
            									    	c.calculateFare(4);
            									    }
            									    else
            									    {
            									    	cout<<"Car is reserved.";
            									    }
            										break;

            								case 6:	cout<<"\nBack to User Menu.";
            										break;

            								default:
            									cout<<"----Invalid choice----";
            										break;
            							}
            						}while(ch4!=6);
            						break;

            				case 2:
            					a.displayCarDetails();
            					break;
            					break;

            				case 3: cout<<"\nThankyou!";
            					break;
            			}
            	}while(ch3!=3);
            	break;


			}while(ch2!=3);
		}while(ch1!=3);
	return 0;
}
/*
 *
-----CAR RENTAL SERVICES-----
1.ADMIN.
2.USER.
3.EXIT
Enter your choice:1

-----CAR RENTAL SERVICES-----
1.VIEW AVAILABLE CARS.
2.UPDATE FARE DETAILS.
3.EXIT
Enter your choice:1
NAME	SEATS	PRICE
SWIFT	4	200
ALTO	4	100
INNOVA	6	500
DUSTER	6	300
i10	4	150
-----CAR RENTAL SERVICES-----
1.VIEW AVAILABLE CARS.
2.UPDATE FARE DETAILS.
3.EXIT
Enter your choice:2
Select Car of which details are to be updated::

1.PRESS 1 TO HIRE SWIFT.
2.PRESS 2 TO HIRE ALTO.
3.PRESS 3 TO HIRE INNOVA
4.PRESS 4 TO HIRE DUSTER
5.PRESS 5 TO HIRE I10
6.Exit3

Enter new Fare::450
NAME	SEATS	PRICE
SWIFT	4	200
ALTO	4	100
INNOVA	6	450
DUSTER	6	300
i10	4	150Select Car of which details are to be updated::

1.PRESS 1 TO HIRE SWIFT.
2.PRESS 2 TO HIRE ALTO.
3.PRESS 3 TO HIRE INNOVA
4.PRESS 4 TO HIRE DUSTER
5.PRESS 5 TO HIRE I10
6.Exit6
Back to Main Menu
-----CAR RENTAL SERVICES-----
1.VIEW AVAILABLE CARS.
2.UPDATE FARE DETAILS.
3.EXIT
Enter your choice:3

Back to main menu.
-----CAR RENTAL SERVICES-----
1.ADMIN.
2.USER.
3.EXIT
Enter your choice:2

-----CAR RENTAL SERVICES-----
1.HIRE CAR.
2.DISPLAY AVAILABLE CAR AND FARE DETAILS.
2.EXIT
Enter your choice:1

-----AVAILABLE CARS-----
1.PRESS 1 TO HIRE SWIFT.
2.PRESS 2 TO HIRE ALTO.
3.PRESS 3 TO HIRE INNOVA
4.PRESS 4 TO HIRE DUSTER
5.PRESS 5 TO HIRE I10
6.EXIT
Enter your choice:4
Car is reserved.
-----AVAILABLE CARS-----
1.PRESS 1 TO HIRE SWIFT.
2.PRESS 2 TO HIRE ALTO.
3.PRESS 3 TO HIRE INNOVA
4.PRESS 4 TO HIRE DUSTER
5.PRESS 5 TO HIRE I10
6.EXIT
Enter your choice:1

----CAR RENTAL SERVICES----
----DETAILS----
ENTER CUSTOMER NAME::Prajakta

ENTER MOBILE No.::986789586

Enter Valid Number 9545254441

Enter hours for which you want to rent car::2
 Car 1::

Car Name::SWIFT
Car Seats::4
Car Price::200
Customer Name::Prajakta
Customer Mobile No.::9545254441
Hours for which car is rented::2
Total Fare::400
-----AVAILABLE CARS-----
1.PRESS 1 TO HIRE SWIFT.
2.PRESS 2 TO HIRE ALTO.
3.PRESS 3 TO HIRE INNOVA
4.PRESS 4 TO HIRE DUSTER
5.PRESS 5 TO HIRE I10
6.EXIT
Enter your choice:1
Car is reserved.
-----AVAILABLE CARS-----
1.PRESS 1 TO HIRE SWIFT.
2.PRESS 2 TO HIRE ALTO.
3.PRESS 3 TO HIRE INNOVA
4.PRESS 4 TO HIRE DUSTER
5.PRESS 5 TO HIRE I10
6.EXIT
Enter your choice:6

Back to User Menu.
-----CAR RENTAL SERVICES-----
1.HIRE CAR.
2.DISPLAY AVAILABLE CAR AND FARE DETAILS.
2.EXIT
Enter your choice:2
NAME	SEATS	PRICE
SWIFT	4	200
ALTO	4	100
INNOVA	6	450
DUSTER	6	300
i10	4	150
-----CAR RENTAL SERVICES-----
1.HIRE CAR.
2.DISPLAY AVAILABLE CAR AND FARE DETAILS.
2.EXIT
Enter your choice:3

Thankyou!
-----CAR RENTAL SERVICES-----
1.ADMIN.
2.USER.
3.EXIT
Enter your choice:3
 * */
