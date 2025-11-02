#include "csv_worker.h"

csv_worker::csv_worker() {
	csv_f.open("csv_data.csv", ios::out | ios::app);
}

bool csv_worker::loadData(hum_data hd) {
	csv_f << "\n" << hd.id << "," << hd.name << "," << hd.age << "," << hd.height << "," << hd.weight << ";";

	cout << "Data loaded succes !" << "\n" << hd.id << "\n" << hd.name << "\n" << hd.age << "\n" << hd.weight << "\n" << hd.height;
	csv_f.close();

	return 0;
}
