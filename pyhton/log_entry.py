from abc import ABC, abstractmethod
from datetime import date

class LogEntry(ABC):

    def __init__(self, entryId: str, date: date):
        self._entryId = entryId
        self._date = date

    @abstractmethod
    def getSummary(self) -> str:
        pass
