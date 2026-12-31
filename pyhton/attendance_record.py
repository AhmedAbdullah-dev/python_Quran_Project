from log_entry import LogEntry
from datetime import date


class AttendanceRecord(LogEntry):

    def __init__(self, entryId: str, date: date,
                 status: str, note: str = ""):

        super().__init__(entryId, date)

        self.setStatus(status)
        self.__note = note

    def setStatus(self, status: str) -> None:

        if status not in ("Present", "Absent", "Late", "Excused"):
            raise ValueError("Invalid attendance status")

        self.__status = status

    def getSummary(self) -> str:

        return (
            f"ID: {self._entryId}, "
            f"Date: {self._date}, "
            f"Status: {self.__status}, "
            f"Note: {self.__note}"
        )