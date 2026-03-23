#include <iostream>
using namespace std;

// FCFS 
struct Process
{
    int pid;
    int at;
    int bt;
    int wt;
    int tat;
};

void selectionSort(Process p[], int n)
{
    for(int i = 0; i < n-1; i++)
    {
        int min = i;

        for(int j = i+1; j < n; j++)
        {
            if(p[j].at < p[min].at)
                min = j;
        }
		if(min!=i){
		
        	// swap processes
        	Process temp = p[i];
        	p[i] = p[min];
        	p[min] = temp;
		}
    }
}

void calculateTime(Process p[], int n)
{
    p[0].wt = 0;

    for(int i = 1; i < n; i++)
    {
        p[i].wt = p[i-1].wt + p[i-1].bt;
    }

    for(int i = 0; i < n; i++)
    {
        p[i].tat = p[i].wt + p[i].bt;
    }
}

void displayProcesses(Process p[], int n)
{
    cout << "\nPID\tAT\tBT\tWT\tTAT\n";

    for(int i = 0; i < n; i++)
    {
        cout << p[i].pid << "\t"
             << p[i].at << "\t"
             << p[i].bt << "\t"
             << p[i].wt << "\t"
             << p[i].tat << endl;
    }
}

int main()
{
    int n;

    cout << "Enter number of processes: ";
    cin >> n;

    Process p[n];

    for(int i = 0; i < n; i++)
    {
        p[i].pid = i + 1;

        cout << "\nEnter Arrival Time for P" << p[i].pid << ": ";
        cin >> p[i].at;

        cout << "Enter Burst Time for P" << p[i].pid << ": ";
        cin >> p[i].bt;
    }

    selectionSort(p, n);
    calculateTime(p, n);
    displayProcesses(p, n);

    return 0;
}

