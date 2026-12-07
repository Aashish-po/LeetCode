class Solution:
    def minimumBuckets(self, street: str) -> int:

        if "HHH" in "".join(("H", street, "H")):
            return -1
        return street.count("H") - street.count("H.H")
