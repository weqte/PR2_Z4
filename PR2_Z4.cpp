#include <iostream>
#include <string>
#include <vector>
using namespace std;

class i{
    string m_name;
    char m_male;
    int m_high;

    public:
        void setDate(string name, char male, int high);
        void print();
        void printa();
};

int main() {
    cout<<"Введите кол-во людей: "<<endl;
    int b;
    cin>>b;
    vector<i> people(b);
    
    for(int j = 0; j < b; j++){
        cout << "\nЧеловек " << (j + 1) << ":" << endl;
        people[j].printa();
    }
    
    cout << "\nВсе люди:" << endl;
    for(int j = 0; j < b; j++){
        people[j].print();
    }
    return 0;
}

void i::print(){
        cout << "Информация о человеке: " << m_name << "/" << m_male << "/" << m_high<<endl;
        }


void i::printa(){
            cout<<"Введите имя: "<<endl;
            cin>>m_name;
            cout<<"Введите пол(m/w): "<<endl;
            cin>>m_male;
            cout<<"Введите рост(см): "<<endl;
            cin>>m_high;
        }

void i::setDate(string name, char male, int high){
        m_name = name;
        m_male = male;
        m_high = high;
        }