import heapq
from collections import defaultdict

class Solution:
    def leastInterval(self, tasks: List[str], n: int) -> int:
        freq = defaultdict(int)
        free = defaultdict(int)

        for task in tasks:
            freq[task] += 1
            free[task] = 1

        # Max heap (Python uses min heap, so negative frequency)
        pq = []

        for child, count in freq.items():
            heapq.heappush(pq, (-count, child))

        seat = 1

        while pq:
            pulled = []

            while pq:
                fr, child = heapq.heappop(pq)
                fr = -fr

                if free[child] <= seat:
                    fr -= 1

                    if fr > 0:
                        heapq.heappush(pq, (-fr, child))
                        free[child] = seat + n + 1

                    break
                else:
                    pulled.append((-fr, child))

            for item in pulled:
                heapq.heappush(pq, item)

            seat += 1

        return seat - 1