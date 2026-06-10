#include<iostream>
class base{
    protected:
        int m_id;
    public:
        base(int id):m_id(id){
            std::cout<<"parameterized base \n";
        }
        base(): m_id(0){
            std::cout<<"default base\n";
        }
        int getid()const{return m_id;}

    
};
class derived:public base{
    protected:
        double m_cost;
    public:
        derived():m_cost(0){
            std::cout<<"default derived\n";
        }
        derived(double cost):m_cost(cost){
            std::cout<<"parameterized derived\n";
        }   
        derived(int id,double cost):base(id),m_cost(cost){
            std::cout<<"2 parameterized derived\n";
        }
        double getcost()const{
            return m_cost;
        }
    };
int main(){
    std::cout<<"constructing base\n";
    base cbase;
    std::cout<<"constructing derived \n";
    derived cderved;
    std::cout<<"constructing derived(2)\n";
    derived cderived2(2);
    std::cout<<"constructing derived(10,2)\n";
    derived cderived3(10,2);
    return 0;
}