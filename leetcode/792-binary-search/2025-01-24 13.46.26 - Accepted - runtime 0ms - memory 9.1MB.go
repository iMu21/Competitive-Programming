func search(nums []int, target int) int {
	for index, val := range nums {
        if val == target{
            return index
        }
	}

    return -1
}