#include<iostream>
using namespace std;

void LRU(int pages[], int n, int frames){
    int frame[10], time[10];
    int faults = 0, counter = 0;               //variables  

    for(int i = 0; i < frames; i++){
        frame[i] = -1;                             //intilization
        time[i] = 0;
    }

    for(int i = 0; i < n; i++){                //pages pe loop
        
        int found = 0;   //page nhi mila hain abhi                 

        for(int j = 0; j < frames; j++){       //check page alredady hain ya nhi
            if(frame[j] == pages[i]){
                counter++;                            //page already hain = no fault
                time[j] = counter;                       //bas time update karo
                found = 1; //page alredy memory main hain
                break;
            }
        }
  
        if(!found){                                  //agar page nhi mila
            int min = 0;
            for(int j = 1; j < frames; j++){            //LRU page find karna
                if(time[j] < time[min])
                    min = j;
            }
  
            frame[min] = pages[i];                      //replace karna , us position pe naya page daalo
            counter++;                                 //update time + fault
            time[min] = counter;
            faults++;                           //fault badao
        }
    }
    cout << "LRU Page Faults = " << faults << endl;
}

int main(){
    int pages[] = {7,0,1,2,0,3,0,4};
    int n = 8;
    int frames = 3;

    LRU(pages, n, frames);

    return 0;
}