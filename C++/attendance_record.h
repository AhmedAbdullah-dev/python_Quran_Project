#pragma once
#include "log_entry.h"

class attendanceRecord : public logentry
{
private:
    string status;
    string note;

public:
    attendanceRecord(string entryId, string date,
                     string status, string note = "");

    void setStatus(string status);

    string getSummary() override;
};