func twoSum(numbers []int, target int) []int {
    var r int = 0;
    var l int = len(numbers) - 1;

    for r < l {
        var sum int = numbers[r] + numbers[l];
        if (sum == target) {
            return []int{r + 1, l + 1};
        } else if (sum < target) {
            r++;
        } else {
            l--;
        }
    }
    return []int{-1, -1};
}