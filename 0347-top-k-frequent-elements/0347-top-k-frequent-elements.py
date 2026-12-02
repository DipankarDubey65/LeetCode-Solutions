import heapq
from collections import defaultdict

class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        mp = defaultdict(int)
        ans = []

        # Step 1: Count frequency
        for num in nums:
            mp[num] += 1

        # Step 2: Min heap
        pq = []

        # Step 3: First k elements heap me push karo
        mid = iter(mp.items())

        for _ in range(k):
            try:
                num, freq = next(mid)
                heapq.heappush(pq, (freq, num))
            except StopIteration:
                break

        # Step 4: Remaining elements check karo
        for num, freq in mid:
            st = pq[0]

            if freq > st[0]:
                heapq.heappop(pq)
                heapq.heappush(pq, (freq, num))

        # Step 5: Heap se answer nikalo
        while pq:
            freq, num = heapq.heappop(pq)
            ans.append(num)

        return ans    