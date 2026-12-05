import heapq
class Solution:
    def findMaximizedCapital(self, k: int, w: int, profits: list[int], capital: list[int]) -> int:
        projects = []
        n = len(profits)

        # Store (capital, profit)
        for i in range(n):
            projects.append((capital[i], profits[i]))

        projects.sort()

        # Max heap (using negative values)
        pq = []

        id = 0

        while k > 0:

            # Add all affordable projects
            while id < n and projects[id][0] <= w:
                heapq.heappush(pq, -projects[id][1])
                id += 1

            if not pq:
                return w

            # Get maximum profit
            w += -heapq.heappop(pq)

            k -= 1

        return w

        