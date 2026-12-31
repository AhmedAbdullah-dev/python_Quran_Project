#pragma once
#include "log_entry.h"

class memorizationRecord : public logentry {

private:
    string surah;
    int fromVerse;
    int toVerse;
    float masteryScore;
    string recordType;

public:
    memorizationRecord(string entryId, string date,
                       string surah, int fromVerse,
                       int toVerse, float masteryScore,
                       string recordType);

    void setVerses(int fromV, int toV);

    void setMasteryScore(float score);

    string getSummary() override;
};