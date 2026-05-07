#include<bits/stdc++.h>
using namespace std;

int main(){
    int n=4;
    int at[4]={0,1,2,3};         //inputs
    int bt[4]={5,3,8,6};

    int ct[4],tat[4],wt[4];           //variable arrays 
    bool completed[4]={false};           //ye tracking array hain = har process ke liye check karta hain

    int time =0;          //ye current CPU time hain , jaise jaise processes execute honge = time badta hain
    int count=0;        //ye count karta hain kitne process execute huye

    while(count<n){       //jab tk sabi processes complete nhi ho jate tab tk chalega
        int minibt=999;          //abhi tk ka smallest BT store karega
        int idx=-1;        //us processs ka index

        for(int i=0;i<n;i++){       //har process ko check kr rahe hai
            if(at[i]<=time && completed[i]==false){         
                
                  if(bt[i]<minibt){      // compare process ka BT aur abhi tk ka sabse smallest BT
                    minibt=bt[i];
                    idx=i;
                  }
            } 
        }

        if(idx!=-1){                              //hume koi valid process mil gaya hai (jo avalibe nhi hai aur smallest bhi hai    )
            time=time+bt[idx];
            ct[idx]=time;
            tat[idx]=ct[idx]-at[idx];
            wt[idx]=tat[idx]-bt[idx];

            completed[idx]=true;           //ab ye process dobara consider nhi hoga
            count++;                //ek process compete ho gya

        }else{                 //koi process availabe nhi haiin   TOH
            time++;           //bas time ko aage badao

        }

    }

    cout<<"\n PT \t AT \t BT \t CT \t TAT \t WT\n";

    for(int i=0;i<n;i++)
    {
    cout<<"p"<<i+1<<"\t"
        <<at[i]<<"\t"
        <<bt[i]<<"\t"
        <<ct[i]<<"\t"
        <<tat[i]<<"\t"
        <<wt[i]<<endl;
    }


    return 0;
}