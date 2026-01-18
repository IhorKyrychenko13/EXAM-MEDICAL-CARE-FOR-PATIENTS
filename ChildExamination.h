#pragma once
#include "MedObslugovuvannia.h"
class ChildExamination : public MedObslugovuvannia
{
    string birthCertificate;
    string gender;
    int age;
public:
    ChildExamination();
    ChildExamination(string clinicName, string clinicAddress,
        string patientSurname, string policyNumber,
        string examDate, string doctorSurname,
        string doctorPosition, string diagnosis,
        string birthCertificate,
        string gender, int age);
    void showInfo() const override;
};