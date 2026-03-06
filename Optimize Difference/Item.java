package problems;

public class Item implements Comparable<Item>{
    public int diff;
    public int[] interval;
    public Item(int[] interval, int diff){
        this.diff = diff;
        this.interval = interval;
    }    
    @Override
    public int compareTo(Item o) {
        return this.diff - o.diff ;
    }
}