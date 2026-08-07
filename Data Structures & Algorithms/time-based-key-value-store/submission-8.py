class TimeMap:

    def __init__(self):
        self.dictionary = {}

    def set(self, key: str, value: str, timestamp: int) -> None:
        if key in self.dictionary: 
            self.dictionary[key].append((timestamp, value))
        else:
            self.dictionary[key] = [(timestamp, value)]
        print(self.dictionary)

    def get(self, key: str, timestamp: int) -> str:
        
        #search for a value where x <= target, x + 1 > target
        if key not in self.dictionary:
            return ""
        else:
            array = self.dictionary[key]
            left = 0
            right = len(array) - 1

        while left <= right: 
            middle = (left + right)//2
            print(array[left][0], array[right][0])
            print(array[middle][0])
            if not middle + 1 < len(array):
                if array[middle][0] <= timestamp:
                    return array[middle][1]
                else:
                    return ""
            if array[middle + 1][0] > timestamp >= array[middle][0]:
                return array[middle][1]
            elif array[middle][0] > timestamp:
                right = middle - 1
            else:
                left = middle + 1
        return ""
