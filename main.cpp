#include <iostream>

#include "csv_worker.h"

int main()
{
    csv_worker csv_w;
    hum_data hum_d;
    cout << "Hello World!\n";
    cout << "Write human data: \n ID, Name, Age, Height, Weight: \n";
    cin >> hum_d.id >> hum_d.name >> hum_d.age >> hum_d.height >> hum_d.weight;


    csv_w.loadData(hum_d);
}

