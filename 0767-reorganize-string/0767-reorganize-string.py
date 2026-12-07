import heapq
from collections import Counter

class Solution:
    def reorganizeString(self, s: str) -> str:

        mp = Counter(s)
        pq = []
        res = ""

        # Max heap create karo
        for char, freq in mp.items():
            heapq.heappush(pq, (-freq, char))

        seat = 0

        while pq:

            freq, char = heapq.heappop(pq)
            freq = -freq

            if len(res) == 0 or res[seat - 1] != char:

                res += char
                freq -= 1
                seat += 1

                if freq > 0:
                    heapq.heappush(pq, (-freq, char))

            else:

                if not pq:
                    return ""

                freq2, char2 = heapq.heappop(pq)
                freq2 = -freq2

                res += char2
                seat += 1
                freq2 -= 1

                if freq2 > 0:
                    heapq.heappush(pq, (-freq2, char2))

                heapq.heappush(pq, (-freq, char))

        return res   