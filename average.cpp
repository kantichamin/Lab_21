#include<iostream>

using namespace std;

int main(int argc,char* argv[]){
    double a,sum = 0,Average;
    if(argc == 1) cout << "Please input numbers to find average.\n";
    else{
        for(int i=1; i<argc; i++){
            a = atoi(argv[i]);
            sum += a;
        }
        Average = sum/(argc-1);
        cout << "---------------------------------\n";
        cout << "Average of " << argc - 1 << " numbers = " << Average << "\n";
        cout << "---------------------------------\n";
    }
    return 0;
}