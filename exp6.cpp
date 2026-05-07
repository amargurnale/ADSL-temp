#include<iostream>
using namespace std;

void firstfit(int block[],int m,int processSize[],int n){
    int alloc[n];
    for(int i=0;i<n;i++) alloc[i]=-1;

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(block[j]>=processSize[i]){
                alloc[i]=j;
                block[j]-=processSize[i];
                break;
            }
        }
    }
    cout<<"***********first fit*****************"<<endl;
    for(int i=0;i<n;i++){
        if(alloc[i]!=-1)
            cout<<"process "<<i+1<<"->block "<<alloc[i]<<endl;
        else    
            cout<<"process "<<i+1<<"->not allocated"<<endl;
    }
}


void bestfit(int block[],int m,int processSize[],int n){
    int alloc[n];
    for(int i=0;i<n;i++) alloc[i]=-1;

    for(int i=0;i<n;i++){
        int bestfit=-1;
        for(int j=0;j<m;j++){
            if(block[j]>=processSize[i]){
                if(bestfit==-1 || block[j]<block[bestfit]){
                    bestfit=j;
                }
            }
        }
        if(bestfit!=-1){
            alloc[i]=bestfit;
            block[bestfit]-=processSize[i];
        }
    }

    cout<<"***********Best fit*****************"<<endl;
    for(int i=0;i<n;i++){
        if(alloc[i]!=-1)
            cout<<"process "<<i+1<<"->block "<<alloc[i]<<endl;
        else    
            cout<<"process "<<i+1<<"->not allocated"<<endl;
    }
}

void worstfit(int block[],int m,int processSize[],int n){
    int alloc[n];
    for(int i=0;i<n;i++) alloc[i]=-1;

    for(int i=0;i<n;i++){
        int worstfit=-1;
        for(int j=0;j<m;j++){
            if(block[j]>=processSize[i]){
                if(worstfit==-1 || block[j]>block[worstfit]) worstfit=j;
            }
        }
        if(worstfit!=-1){
            alloc[i]=worstfit;
            block[worstfit]-=processSize[i];
        }
    }
    cout<<"***********worst fit*****************"<<endl;
    for(int i=0;i<n;i++){
        if(alloc[i]!=-1)
            cout<<"process "<<i+1<<"->block "<<alloc[i]<<endl;
        else    
            cout<<"process "<<i+1<<"->not allocated"<<endl;
    }
}

void nextfit(int block[], int m, int processSize[], int n){
    int alloc[n];
    for(int i=0;i<n;i++) alloc[i] = -1;

    int last = 0;  // last allocated position

    for(int i=0;i<n;i++){
        int count = 0;

        while(count < m){
            if(block[last] >= processSize[i]){
                alloc[i] = last;
                block[last] -= processSize[i];
                break;
            }

            last = (last + 1) % m; // circular movement
            count++;
        }
    }

    cout<<"***********Next fit*****************"<<endl;
    for(int i=0;i<n;i++){
        if(alloc[i] != -1)
            cout<<"process "<<i+1<<"->block "<<alloc[i]<<endl;
        else    
            cout<<"process "<<i+1<<"->not allocated"<<endl;
    }
}

int main(){
    int block[] = {100, 500, 200, 300, 600};
    int processSize[] = {212, 417, 112, 426};
    int m=5;
    int n=4;

	nextfit(block,m,processSize,n);

    return 0;
}	