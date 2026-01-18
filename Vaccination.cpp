#include "Vaccination.h"
Vaccination::Vaccination() : MedObslugovuvannia()
{
    vaccineName = "undefined";
    vaccinationDate = "undefined";
    validityPeriod = "undefined";
}
Vaccination::Vaccination(
    string clinicName, string clinicAddress,
    string patientSurname, string policyNumber,
    string examDate, string doctorSurname,
    string doctorPosition, string diagnosis,
    string vaccineName,
    string vaccinationDate,
    string validityPeriod)
    : MedObslugovuvannia(
        clinicName, clinicAddress,
        patientSurname, policyNumber,
        examDate, doctorSurname,
        doctorPosition, diagnosis)
{
    this->vaccineName = vaccineName;
    this->vaccinationDate = vaccinationDate;
    this->validityPeriod = validityPeriod;
}
void Vaccination::showInfo() const
{
    cout << "\nÂÀÊÖÈÍÀÖ²ß\n";
    MedObslugovuvannia::showInfo();
    cout << "Íàçâà âàêöèíè: " << vaccineName << endl;
    cout << "Äàòà âàêöèíàö³¿: " << vaccinationDate << endl;
    cout << "Ïåð³îä ä³¿: " << validityPeriod << endl;
}