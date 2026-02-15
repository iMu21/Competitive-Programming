import "fmt"
func titleToNumber(columnTitle string) int {
    var mul int = 1
    var ans int = 0
    for i := len(columnTitle) - 1; 0<=i; i-- {
        ans += (int(columnTitle[i])-64)*mul;
        mul*=26;
    }

    return ans;
}