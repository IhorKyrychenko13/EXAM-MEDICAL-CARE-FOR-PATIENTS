#pragma once
#include <iostream>
#include <string>
using namespace std;
class MedObslugovuvannia
{
protected:
    string clinicName;
    string clinicAddress;
    string patientSurname;
    string policyNumber;
    string examDate;
    string doctorSurname;
    string doctorPosition;
    string diagnosis;
public:
    MedObslugovuvannia();
    MedObslugovuvannia(string clinicName, string clinicAddress,
        string patientSurname, string policyNumber,
        string examDate, string doctorSurname,
        string doctorPosition, string diagnosis);
    virtual ~MedObslugovuvannia();
    virtual void showInfo() const;
};