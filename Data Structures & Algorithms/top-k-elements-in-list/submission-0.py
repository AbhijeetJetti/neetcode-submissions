class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        mp={}
        for x in nums:
            mp[x]=mp.get(x,0)+1
        arr=sorted(mp,key=lambda x:mp[x],reverse=True)
        return arr[:k]