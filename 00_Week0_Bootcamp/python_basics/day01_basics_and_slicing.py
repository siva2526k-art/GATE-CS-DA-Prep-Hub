"""Week 0 Day 1: Python core types, division, slicing, and conditionals."""


def is_palindrome(text: str) -> bool:
    cleaned = "".join(ch.lower() for ch in text if ch.isalnum())
    return cleaned == cleaned[::-1]


def reverse_words(sentence: str) -> str:
    return " ".join(sentence.split()[::-1])


def is_leap_year(year: int) -> bool:
    return (year % 4 == 0 and year % 100 != 0) or (year % 400 == 0)


if __name__ == "__main__":
    # 1. Division & f-strings
    a, b = 7, 2
    print(f"7 / 2 = {a / b}, 7 // 2 = {a // b}, 7 ** 2 = {a ** b}")

    # 2. String slicing check
    s = "PYTHON"
    print("Slicing:", s[1:4], s[-1], s[::-1])

    # 3. Practice checks
    print("Palindrome ('Madam'):", is_palindrome("Madam"))
    print("Reverse words:", reverse_words("GATE CS and DA preparation"))
    print("Leap year 2028:", is_leap_year(2028))

    # 4. Chained comparison
    score = 85
    print("80 <= score <= 100:", 80 <= score <= 100)
