public class Solution {
    public int MinimumCardPickup(int[] cards) {
        var position = new int[1000002];
        var from = -1;
        var to = -1;
        var maxDist = -1;
        
        for(int i=0; i<cards.Length ; i++){
            var pos = i+1;
            
            if(position[cards[i]] > 0 && (pos - position[cards[i]] + 1 < maxDist || maxDist == -1)){
                from = position[cards[i]];
                to = pos;
                maxDist = pos - position[cards[i]] +1 ;
            }
            
            position[cards[i]] = pos;
        }
        
        return maxDist;
    }
}