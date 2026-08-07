class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:

        string_map = {}
        for index, value in enumerate(strs): 
            value = ''.join(sorted(value))
            if value in string_map:
                string_map[value].append(index)
            else:
                string_map[value] = [index]
        
        string_array = [[] for _ in range(len(string_map))]
        counter = 0
        for key in string_map.keys():
            for index in string_map[key]:
                string_array[counter].append(strs[index])
            counter += 1
        
        return(string_array)


