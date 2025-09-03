#include<iostream>
#include<string>
using namespace std;

class Car{
        private:
            string model;
            int year;
        public:
            string brand;
            string owner;

            Car(string b, string m, int y, string o):brand(b), model(m), year(y), owner(o)
{

}
        void output()
        {
            cout<<"brand: "<<brand<<endl;
            cout<<"model: "<<model<<endl;
            cout<<"year: "<<year<<endl;
            cout<<"owner: "<<owner<<endl;
        }
         void input()
        {
            cout<<"brand: "<<endl;
            cin>>brand;
            cout<<"model: "<<endl;
            cin>>model;
            cout<<"year: "<<endl;
            cin>>year;
            cout<<"owner: "<<endl;
            cin>>owner;
        }
};

int main()
{
    Car myCar("toyota","corolla",2021,"mubin");
        myCar.input();

    myCar.output();
    return 0;
}
