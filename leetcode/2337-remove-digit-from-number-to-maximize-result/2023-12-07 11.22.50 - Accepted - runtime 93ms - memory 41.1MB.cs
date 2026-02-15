public class Solution {
    public string RemoveDigit(string number, char digit) {
        var numberArray =  number.ToCharArray();
        var pos  = -1;
        var prevPos = -1;
        List<string> solutions = new List<string>();
        for(int i=0;i<number.Length;i++)
        {
            if(numberArray[i].CompareTo(digit) == 0)
            {
                pos = i;
                var firstPortion = number.Substring(0,pos);
                var secondPortion = number.Substring(pos+1,number.Length - pos -1);
                solutions.Add(firstPortion + secondPortion);
                prevPos = pos;
            }
        }
        solutions.Sort();
        return solutions.Last();
    }
}