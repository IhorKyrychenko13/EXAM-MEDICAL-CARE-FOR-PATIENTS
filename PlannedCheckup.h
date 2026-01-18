#pragma once
#include "MedObslugovuvannia.h"
class PlannedCheckup : public MedObslugovuvannia
{
    string type; 
    int year;
    string validityPeriod;
    string result;
public:
    PlannedCheckup();
    PlannedCheckup(string clinicName, string clinicAddress,
        string patientSurname, string policyNumber,
        string examDate, string doctorSurname,
        string doctorPosition, string diagnosis,
        string type, int year,
        string validityPeriod, string result);
    void showInfo() const override;
};