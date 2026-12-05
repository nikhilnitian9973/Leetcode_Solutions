class Solution:
    def resultingString(self, s: str) -> str:
        st = []
        n = len(s)
        def cons(a, b):
            if sorted([a,b]) == ['a','z']: return True
            return abs(ord(a) - ord(b))==1
        for i in s:
            if len(st)==0:
                st.append(i)
            elif cons(st[-1], i):
                st.pop()
            else:
                st.append(i)
        return ''.join(st)