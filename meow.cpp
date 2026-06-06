#include<iostream>
using namespace std;
class constructor{
    private:
        int x,y,z;
    public:
        constructor(int a=0,int b=0,int c=0):x(a),y(b),z(c){
        if(a==0&&b==0&&c==0){
            cout<<"Default constructor is called.\n Values are:"<<x<<y<<z;
        }
        else{
            cout<<"Parameterized constructor is called.\n Values are:"<<x<<y<<z;
        }
        }
};
int main(){
    int a,b,c;
    cout<<"Enter any three numbers:\n";
    cin>>a>>b>>c;
    constructor c1;
    constructor c2(2,4,8);
    return 0;



}