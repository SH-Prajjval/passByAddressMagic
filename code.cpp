#include<iostream>
#include<chrono>
using namespace std;
using namespace chrono;

struct Test{
    int arr[65536];
};

void passByValue(struct Test PBV){
    //do nothingggggggg
}

void passByAddress(struct Test *PBA){
    //do nothingggggggg
}

int main()
{
    struct Test T;
    
    auto startPBV=high_resolution_clock::now();
    passByValue(T);
    auto endPBV=high_resolution_clock::now();
    auto durationPBV=duration_cast<nanoseconds>(endPBV - startPBV);
    
    
    auto startPBA=high_resolution_clock::now();
    passByAddress(&T);
    auto endPBA=high_resolution_clock::now();
    auto durationPBA=duration_cast<nanoseconds>(endPBA - startPBA);
    
    cout<<"Pass by Value Time: "<<durationPBV.count()<<" ns\n";
    cout<<"Pass by Address Time: "<<durationPBA.count()<<" ns";
    
    return 0;
}