#pragma once
#include <string>
using namespace std;

class logentry {

protected:
    string entryId;
    string date;

public:
    logentry(string entryId, string date);

    virtual string getSummary() = 0;

    virtual ~logentry() = default;
};