#include "memorization_record.h"
#include <stdexcept>
#include <sstream>

memorizationRecord::memorizationRecord(
    string entryId, string date,
    string surah, int fromVerse,
    int toVerse, float masteryScore,
    string recordType
) : logentry(entryId, date) {

    this->surah = surah;
    this->recordType = recordType;

    setVerses(fromVerse, toVerse);
    setMasteryScore(masteryScore);
}

void memorizationRecord::setVerses(int fromV, int toV) {

    if (fromV < 1 || toV < fromV) {
        throw invalid_argument("Invalid verse range");
    }

    this->fromVerse = fromV;
    this->toVerse = toV;
}

void memorizationRecord::setMasteryScore(float score) {

    if (!(score >= 0 && score <= 100)) {
        throw invalid_argument("Invalid mastery score");
    }

    this->masteryScore = score;
}

string memorizationRecord::getSummary() {

    ostringstream summary;

    summary << "ID: " << entryId
            << ", Date: " << date
            << ", Type: " << recordType
            << ", Surah: " << surah
            << ", Verses: " << fromVerse
            << "-" << toVerse
            << ", Score: " << masteryScore;

    return summary.str();
}