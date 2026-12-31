class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        mp={}
        for x in nums:
            mp[x]=mp.get(x,0)+1
        buckets=[[] for _ in range(len(nums)+1)]
        for num,freq in mp.items():
            buckets[freq].append(num)
        ans=[]
        for i in range(len(nums),0,-1):
            for num in buckets[i]:
                ans.append(num)
                if(len(ans)==k):
                    return ans
