    #include <iostream>
    using namespace std;
    class arithmetic
    {
    public:
        bool check_progression(int *ptr2, int n)
        {
            int diff;
            diff=ptr2[1]-ptr2[0];
            for (int j = 1; j <n; j++)
            {
                if(ptr2[j]-ptr2[j-1]!=diff){
                    return false;
                }
                

            }
            return true;
            
        }
    };
    int main()
    {
        int n, i;
        cout << "enter how many array you want to make: " << "\n";
        cin >> n;
        if(n>2){
        int *ptr = new int[n];
        for (i = 0; i < n; i++)
        {
            cout << "enter the array no.: " << i + 1 << "\n";
            cin >> ptr[i];
        }
        for (i = 0; i < n; i++)
        {
            cout << "the array are: " << ptr[i]<< "\n";
        
        }
        arithmetic A1;
        bool a=A1.check_progression(ptr, n);
        if (a== true)
        {
            cout<<"the given array numbers are in arithmetic progression\n";

        }
        else{
            cout<<"the given array numbers are not in arithmetic progression.\n";
        }
        
    delete [] ptr;
        }
        else{
            cout<<"the no. of array should be greater than 2. So, please try again!, with number of array greater than 2.\n";
        }
        return 0;
    }