#include <iostream>

using namespace std;

int main()
{   //initializing varibles for all temperatures.
    int temperature1, temperature2, temperature3;
    int difference;

    cout<< "enter the first temperature reading :"<<endl;//to allow input of the first temperature reading
    cin>>temperature1;//to recall first tempreture reading

    cout<< "enter the second temperature reading :"<<endl;//to allow input of the second temperature
    cin>>temperature2;//to recal the second temperature reading
     //to calculate the diiference for temperature 1 and 2
    difference = temperature1 - temperature2;//to get the differe betyween thew second and first6 temperature reading bhy means of calculations

    //using if conditional statements to output the state of temperature
    if (difference < 50){
        cout<< "Reduce the fryer heat before taking the third reading :"<<endl;
    }

    else if (difference > 10){
        cout<< "Increase the fryer heat before the third reading :"<<endl;
    }

    //to  allow a user to input a third temperature reading 
    cout<< "enter the third temperature reading :"<<endl;
    cin>>temperature3;

    if (temperature3 >= 150 && temperature3<= 190){
        cout<< "You may start frying the Magwinyas :"<<endl;
    }
    else{
        cout<< "Oil is not ready for frying : "<<endl;







        cout<< "\n-------------------------------------"<<endl;
    }



    return 0;
}
