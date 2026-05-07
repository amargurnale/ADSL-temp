#include<iostream>
using namespace std;

int main()
{
    int n;

    cout<<"Enter number of processes: ";             //user se process kitne hain puch raha hai
    cin>>n;

    int pid[n],at[n],bt[n],ct[n],tat[n],wt[n];                //arrays declare karna

    
    for(int i=0;i<n;i++)                                 //input lena
    {
        pid[i]=i+1;

        cout<<"Enter Arrival Time and Burst Time for P"<<i+1<<": ";
        cin>>at[i]>>bt[i];
    }

   //ye processes AT ke hisab se sort karta hain

    for(int i=0;i<n-1;i++)                                    //ek ek element ko pick karta hai = current process      
    {  
        for(int j=i+1;j<n;j++)                    //ye baki processess ko compare  kkarta hai
        {
            if(at[i] > at[j])             //current process baad mein aaya hai  ,aur next process pahile aaya hian = swap karenge
            {
                swap(at[i],at[j]);
                swap(bt[i],bt[j]);
                swap(pid[i],pid[j]);
            }
        }
    }
 
    int time=0;          //cpu ka current time  , start mein CPU free hota hain

  
    for(int i=0;i<n;i++)              //har process ek ek karke execute hoga (FCFS hai)
    {
        if(time<at[i])           //CPU idel check  = agar process aaya hi nhi toh  = CPU wait karega
        {
            time=at[i];
        }

        time=time+bt[i];      //ab process run hua = CPU time bad gaya

        ct[i]=time;

        tat[i]=ct[i]-at[i];

        wt[i]=tat[i]-bt[i];
    }

    
    cout<<"\nPID\tAT\tBT\tCT\tTAT\tWT\n";

    for(int i=0;i<n;i++)
    {
        cout<<pid[i]<<"\t"
            <<at[i]<<"\t"
            <<bt[i]<<"\t"
            <<ct[i]<<"\t"
            <<tat[i]<<"\t"
            <<wt[i]<<endl;
    }

    return 0;
}