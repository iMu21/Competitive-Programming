/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

public class Solution : GuessGame {
    public int GuessNumber(int n) {
        int minn = 1;
        int higgh=n;
        int mid = 0;
        while(minn<=higgh){
            mid = minn+((higgh-minn+1)/2);
            int res = guess(mid);
            Console.Write(minn);
            Console.Write(" ");
            Console.Write(mid);
            Console.Write(" ");
            Console.WriteLine(higgh);
            if(higgh==2 && minn == 1){
                if(guess(2)==0){
                    mid = 2;
                }
                else{
                    mid=1;
                }
                break;
            }
            else if(res == -1){
                higgh=mid-1;
            }
            else if(res == 1){
                minn = mid+1;
            }
            else{
                break;
            }
            n--;
        }

        return mid;
    }
}