#include <iostream>

using namespace std;

int main()
{
    int sales[7],total;
    cout<<"enter 7 days sales:"<<endl;
    for (int i=0;i<7;i++)
    {   cout<<"Day"<<i+1<<":"<<"taka ";
        cin>>sales[i];

        total=total+sales[i];
    }
    cout<<"total salse:"<<"taka "<<total<<endl;
    float avg =(float)total/7;
    cout<<"avarage sales:"<<"taka "<<avg<<endl;
    if (avg>2000)
    {
        cout<<"sales are going well"<<endl;
    }
    else
    {
        cout<<"sales are below expectation"<<endl;
    }
    int count;
    for (int i=0;i<7;i++)
    {
        if (sales[i]<avg)
            {count++;}
    }
    cout<<"days of below avarage sales:"<<count<<endl;
    double big=sales[0];

    for (int i=0;i<7;i++)
    {
        if (sales[i]<big)
            {cout<<"highest sales:"<<big<<endl;}
            else
            {
              cout<<"highest sales:"<<sales[i]<<endl;
            }
            break;
    }
return 0;
}
