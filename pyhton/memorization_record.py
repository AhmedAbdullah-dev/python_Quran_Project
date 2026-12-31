from log_entry import LogEntry
from datetime import date


class MemorizationRecord(LogEntry):

    def __init__(self, entryId: str, date: date,
                 surah: str, fromVerse: int,
                 toVerse: int, masteryScore: float,
                 recordType: str):

        super().__init__(entryId, date)

        self.__surah = surah
        self.__recordType = recordType

        self.setVerses(fromVerse, toVerse)
        self.setMasteryScore(masteryScore)

    def setVerses(self, fromV: int, toV: int):
        if fromV < 1 or toV < fromV:
            raise ValueError("Invalid verse range")

        self.__fromVerse = fromV
        self.__toVerse = toV

    def setMasteryScore(self, score: float):
        if not 0 <= score <= 100:
            raise ValueError("Invalid mastery score")

        self.__masteryScore = score

    def getSummary(self) -> str:
        return (
            f"ID: {self._entryId}, "
            f"Date: {self._date}, "
            f"Type: {self.__recordType}, "
            f"Surah: {self.__surah}, "
            f"Verses: {self.__fromVerse}-{self.__toVerse}, "
            f"Score: {self.__masteryScore}"
        )