#include <iostream>
#include <vector>
#include <memory>
#include <Windows.h>
#include "PlannedCheckup.h"
#include "Vaccination.h"
#include "ChildExamination.h"
using namespace std;
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    vector<shared_ptr<MedObslugovuvannia>> services;
    services.push_back(shared_ptr<MedObslugovuvannia>(
        new PlannedCheckup(
            "Міська поліклініка", "вул. Шевченка 10",
            "Іваненко", "AA123456",
            "01.03.2025", "Петренко",
            "Терапевт", "Здоровий",
            "Амбулаторний", 2025,
            "1 рік", "Без зауважень"
        )));
    services.push_back(shared_ptr<MedObslugovuvannia>(
        new Vaccination(
            "Міська поліклініка", "вул. Шевченка 10",
            "Іваненко", "AA123456",
            "05.03.2025", "Коваль",
            "Педіатр", "Здоровий",
            "БЦЖ", "05.03.2025",
            "5 років"
        )));
    services.push_back(shared_ptr<MedObslugovuvannia>(
        new ChildExamination(
            "Дитяча поліклініка", "вул. Шкільна 3",
            "Іваненко", "AA123456",
            "10.03.2025", "Мельник",
            "Педіатр", "Здоровий",
            "BC-778899", "Чоловіча", 7
        )));
    for (auto s : services)
        s->showInfo();
    return 0;
}