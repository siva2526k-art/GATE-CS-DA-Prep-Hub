"""DSA Lesson 1 (Python): Dynamic Arrays, Two Pointers, and Sliding Window."""


def move_zeroes(nums: list[int]) -> list[int]:
    """Move all zeroes to the end in-place while preserving order: O(n) time, O(1) space."""
    write = 0
    for read in range(len(nums)):
        if nums[read] != 0:
            nums[write], nums[read] = nums[read], nums[write]
            write += 1
    return nums


def max_sum_subarray_k(nums: list[int], k: int) -> int:
    """Fixed-size sliding window maximum sum: O(n) time, O(1) space."""
    if k <= 0 or k > len(nums):
        raise ValueError("Invalid window size k")
    window_sum = sum(nums[:k])
    best = window_sum
    for right in range(k, len(nums)):
        window_sum += nums[right] - nums[right - k]
        if window_sum > best:
            best = window_sum
    return best


def two_sum_sorted(nums: list[int], target: int) -> tuple[int, int]:
    """Two-pointer search on a sorted list: O(n) time, O(1) space."""
    left, right = 0, len(nums) - 1
    while left < right:
        curr = nums[left] + nums[right]
        if curr == target:
            return (left, right)
        if curr < target:
            left += 1
        else:
            right -= 1
    return (-1, -1)


if __name__ == "__main__":
    arr = [0, 1, 0, 3, 12]
    assert move_zeroes(arr) == [1, 3, 12, 0, 0]
    assert max_sum_subarray_k([2, 1, 5, 1, 3, 2], 3) == 9  # [5, 1, 3]
    assert two_sum_sorted([2, 7, 11, 15], 9) == (0, 1)
    print("All DSA Lesson 1 Python assertions passed!")
