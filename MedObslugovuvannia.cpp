#include "MedObslugovuvannia.h"
MedObslugovuvannia::MedObslugovuvannia()
{
    clinicName = clinicAddress = patientSurname =
        policyNumber = examDate = doctorSurname =
        doctorPosition = diagnosis = "undefined";
}
MedObslugovuvannia::MedObslugovuvannia(
    string clinicName, string clinicAddress,
    string patientSurname, string policyNumber,
    string examDate, string doctorSurname,
    string doctorPosition, string diagnosis)
{
    this->clinicName = clinicName;
    this->clinicAddress = clinicAddress;
    this->patientSurname = patientSurname;
    this->policyNumber = policyNumber;
    this->examDate = examDate;
    this->doctorSurname = doctorSurname;
    this->doctorPosition = doctorPosition;
    this->diagnosis = diagnosis;
}
MedObslugovuvannia::~MedObslugovuvannia() {}
void MedObslugovuvannia::showInfo() const
{
    cout << "Поліклініка: " << clinicName << endl;
    cout << "Адреса: " << clinicAddress << endl;
    cout << "Пацієнт: " << patientSurname << endl;
    cout << "Поліс: " << policyNumber << endl;
    cout << "Дата огляду: " << examDate << endl;
    cout << "Лікар: " << doctorSurname << endl;
    cout << "Посада: " << doctorPosition << endl;
    cout << "Діагноз: " << diagnosis << endl;
}