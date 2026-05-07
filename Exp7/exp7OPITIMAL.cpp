#include<iostream>
using namespace std;

bool isPresent(int frame[], int frames, int page){
    for(int i = 0; i < frames; i++){
        if(frame[i] == page)
        {   
            return true;               
        }         
    }                               
    return false;
}

void Optimal(int pages[], int n, int frames){           //beat pagge replace karna (future fekh kar)
    int frame[10];           //RAM
    int faults = 0;         //page faults

    for(int i = 0; i < frames; i++)
        frame[i] = -1;                          //initilize

    for(int i = 0; i < n; i++){                    //har page process kr rega
        if(!isPresent(frame, frames, pages[i])){        //check present ya nhi = agar page nhi hain toh = page fault
            int index = -1;       //konsa page replace hoga
            int farthest = i;      //future mein sabse dur use hone wala page


            for(int j = 0; j < frames; j++){        //hhar frame ka page future mein kabb aayega check karenge
                int k;
                for(k = i + 1; k < n; k++){         //ye doondata hain ki =  current frame wala  page future kab aayega 
                    if(frame[j] == pages[k])
                        break;
                }
                                     //k = futuure index jaha page milega
                if(k == n){
                    index = j;        //ye page future mein kabhi bhi nhi milega (best for replace)
                    break;
                }

                if(k > farthest){       //sabsse der se future mein aayaga (wahi replace hoga)
                    farthest = k;
                    index = j;
                }
            }

            if(index == -1)                 //fallback (rare case) = agar main logic se answer nhi mila toh - ek safe default value set use karo       
                index = 0;                   

            frame[index] = pages[i];
            faults++;
        }
    }

    cout << "Optimal Page Faults = " << faults << endl;
}

int main(){     
    int pages[] = {7,0,1,2,0,3,0,4};
    int n = 8;
    int frames = 3;

    Optimal(pages, n, frames);

    return 0;
}