import "fmt"

func minimumSum(n int, k int) int {
    ans := 0
    avoidValues := make(map[int]bool)

    start := 1
    for n > 0{
        if !avoidValues[start]{
            println(start)
            ans+=start
            if k-start > 0{
                avoidValues[k-start] = true
            }
            n--
        }
        
        start++
    }

    return ans
}