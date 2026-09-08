class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        freq = {}

        for x in nums:
            if x not in freq:
                freq[x] = 0

            freq[x] += 1

        sorted_nums = sorted(freq, key=freq.get, reverse=True)

        return sorted_nums[:k]