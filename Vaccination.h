#pragma once
#include "MedObslugovuvannia.h"
class Vaccination : public MedObslugovuvannia
{
    string vaccineName;
    string vaccinationDate;
    string validityPeriod;
public:
    Vaccination();
    Vaccination(string clinicName, string clinicAddress,
        string patientSurname, string policyNumber,
        string examDate, string doctorSurname,
        string doctorPosition, string diagnosis,
        string vaccineName,
        string vaccinationDate,
        string validityPeriod);

    void showInfo() const override;
};