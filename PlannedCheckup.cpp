#include "PlannedCheckup.h"
PlannedCheckup::PlannedCheckup() : MedObslugovuvannia()
{
    type = "undefined";
    year = 0;
    validityPeriod = "undefined";
    result = "undefined";
}
PlannedCheckup::PlannedCheckup(
    string clinicName, string clinicAddress,
    string patientSurname, string policyNumber,
    string examDate, string doctorSurname,
    string doctorPosition, string diagnosis,
    string type, int year,
    string validityPeriod, string result)
    : MedObslugovuvannia(
        clinicName, clinicAddress,
        patientSurname, policyNumber,
        examDate, doctorSurname,
        doctorPosition, diagnosis)
{
    this->type = type;
    this->year = year;
    this->validityPeriod = validityPeriod;
    this->result = result;
}
void PlannedCheckup::showInfo() const
{
    cout << "\nÏËÀÍÎÂÎ-ÏÎÏÅÐÅÄÆÓÂÀËÜÍÈÉ ÎÃËßÄ\n";
    MedObslugovuvannia::showInfo();
    cout << "Âèä: " << type << endl;
    cout << "Ð³ê ïðîâåäåííÿ: " << year << endl;
    cout << "Ïåð³îä ä³¿: " << validityPeriod << endl;
    cout << "Ðåçóëüòàò: " << result << endl;
}