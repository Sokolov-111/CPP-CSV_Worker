#pragma once

#include <fstream>
#include <cstdlib>
#include <iostream> 

using namespace std;

struct hum_data
{
	// ID записи
	int id;
	// Возраст
	int age;
	// Рост
	int height;
	// Вес
	int weight;
	// Имя
	string name;
};

class csv_worker
{
public:
	csv_worker();
	// Записать данные в файл
	bool loadData(hum_data hd);

private:
	// Обьект класса fstream для работы с файлами
	fstream csv_f;
};

