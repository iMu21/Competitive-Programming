import "fmt"

func minOperations(nums []int) int {
    var arr [1000002]int

    for _,val := range nums{
        arr[val]+=1
    }

    var ans int = 0;

    for index := range 1000001{
        if arr[index] == 1{
            return -1
        }

        ans+=((arr[index]+2)/3)
    }

    return ans
}