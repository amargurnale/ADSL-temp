#include<iostream>
using namespace std;

// Function to check whether page is already present
bool isPresent(int frame[], int frames, int page)
{
    for(int i = 0; i < frames; i++)
    {
        if(frame[i] == page)
        {
            return true;   // Page found → no fault
        }
    }
    return false;          // Page not found → fault
}

// FIFO Algorithm
void FIFO(int pages[], int n, int frames)
{
    int frame[10];
    int index = 0;                                  //variable declare kiya
    int faults = 0;

    // Initialize frames as empty
    for(int i = 0; i < frames; i++)                      //initilize kiya
    {
        frame[i] = -1;
    }

    // Traverse pages
    for(int i = 0; i < n; i++)                               //logic likha
    {
        if(!isPresent(frame, frames, pages[i]))
        {
            // Page fault → replace oldest page
            frame[index] = pages[i];

            // Circular movement of index
            index = (index + 1) % frames;

            faults++;
        }
    }

    cout << "FIFO Page Faults = " << faults << endl;
}

// Main function
int main()
{
    int pages[] = {7, 0, 1, 2, 0, 3, 0, 4};
    int n = 8;
    int frames = 3;

    FIFO(pages, n, frames);

    return 0;
}