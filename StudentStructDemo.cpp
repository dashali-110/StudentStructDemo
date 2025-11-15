#include <iostream>
using namespace std;

struct StudentStructDemo
{
    string name;
    int age;
    double score;
};


int main()
{
    StudentStructDemo s1;

    cout<<"please enetr name:"<<endl;
    cin>>s1.name;

    cout<<"please enter age:"<<endl;
    cin>>s1.age;

    cout<<"please enetr score:"<<endl;
    cin>>s1.score;

    cout<<"\t Student Info :\t"<<endl;
    cout<<"name student:"<<s1.name<<endl;
    cout<<"age student :"<<s1.age<<endl;
    cout<<"score student:"<<s1.score<<endl;

    return 0;
}