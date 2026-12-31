#include "attendance_record.h"
#include <stdexcept>

attendanceRecord::attendanceRecord(string entryId, string date,
                                   string status, string note)
    : logentry(entryId, date)
{
    setStatus(status);
    this->note = note;
}

void attendanceRecord::setStatus(string status)
{
    if (status != "Present" &&
        status != "Absent" &&
        status != "Late" &&
        status != "Excused")
    {
        throw invalid_argument("invalid attendance status");
    }

    this->status = status;
}

string attendanceRecord::getSummary()
{
    return "ID: " + entryId +
           ", Date: " + date +
           ", Status: " + status +
           ", Note: " + note;
}