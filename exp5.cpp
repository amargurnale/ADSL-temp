#include <iostream>
using namespace std;

int main()
{
    int n, m;

    // Input number of processes
    cout << "Enter number of processes: ";
    cin >> n;

    // Input number of resources
    cout << "Enter number of resources: ";
    cin >> m;

    int alloc[n][m];   // Allocation matrix
    int max[n][m];     // Maximum matrix
    int need[n][m];    // Need matrix
    int avail[m];      // Available resources

    // Input Allocation Matrix
    cout << "\nEnter Allocation Matrix:\n";
    
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> alloc[i][j];
        }
    }

    // Input Max Matrix
    cout << "\nEnter Max Matrix:\n";
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> max[i][j];
        }
    }

    // Input Available Resources
    cout << "\nEnter Available Resources:\n";
    for(int j = 0; j < m; j++)
    {
        cin >> avail[j];
    }

    // Calculate Need Matrix = Max - Allocation
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            need[i][j] = max[i][j] - alloc[i][j];
        }
    }

    bool finish[n];   // To check if process is completed

    // Initialize all processes as not finished
    for(int i = 0; i < n; i++)
    {
        finish[i] = false;
    }

    int safeSeq[n];   // To store safe sequence
    int work[m];      // Work array (copy of available)

    // Copy available resources to work
    for(int j = 0; j < m; j++)
    {
        work[j] = avail[j];
    }

    int count = 0;

    // Banker’s Algorithm Logic
    while(count < n)
    {
        bool found = false;

        // Check each process
        for(int i = 0; i < n; i++)
        {
            if(finish[i] == false)
            {
                bool possible = true;

                // Check if Need <= Work
                for(int j = 0; j < m; j++)
                {
                    if(need[i][j] > work[j])
                    {
                        possible = false;
                        break;
                    }
                }

                // If possible, execute process
                if(possible)
                {
                    // Add allocated resources to work
                    for(int j = 0; j < m; j++)
                    {
                        work[j] += alloc[i][j];
                    }

                    safeSeq[count] = i; // store process
                    count++;

                    finish[i] = true;
                    found = true;
                    
                }
            }
        }

        // If no process can be executed → unsafe
        if(found == false)
        {
            cout << "\nSystem is NOT in safe state\n";
            return 0;
        }
    }

    // If all processes finished → safe state
    cout << "\nSystem is in SAFE state\n";
    cout << "Safe Sequence: ";

    for(int i = 0; i < n; i++)
    {
        cout << "P" << safeSeq[i] << " ";
    }

    cout << endl;

    return 0;
}