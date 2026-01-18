#include "ChildExamination.h"
ChildExamination::ChildExamination() : MedObslugovuvannia()
{
    birthCertificate = "undefined";
    gender = "undefined";
    age = 0;
}
ChildExamination::ChildExamination(
    string clinicName, string clinicAddress,
    string patientSurname, string policyNumber,
    string examDate, string doctorSurname,
    string doctorPosition, string diagnosis,
    string birthCertificate,
    string gender, int age)
    : MedObslugovuvannia(
        clinicName, clinicAddress,
        patientSurname, policyNumber,
        examDate, doctorSurname,
        doctorPosition, diagnosis)
{
    this->birthCertificate = birthCertificate;
    this->gender = gender;
    this->age = age;
}
void ChildExamination::showInfo() const
{
    cout << "\nÌÅÄÈ×ÍÅ ÎÁÑÒÅÆÅÍÍß Ä²ÒÅÉ ² Ï²ÄË²ÒÊ²Â\n";
    MedObslugovuvannia::showInfo();
    cout << "Ñâ³äîöòâî ïðî íàðîäæåííÿ: " << birthCertificate << endl;
    cout << "Ñòàòü: " << gender << endl;
    cout << "Â³ê äèòèíè: " << age << endl;
}