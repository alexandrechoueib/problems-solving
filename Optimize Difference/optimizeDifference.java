package problems;

import java.util.*;
class Main {
    public static boolean listEqual(List<Integer> l1 , List<Integer> l2){
        if(l1.size() != l2.size()) return false;
        for(Integer i : l1){
            if(!l2.contains(i)){
                return false;
            }
        }
        return true;
    }

    public static boolean intervalContaineOneOfThoseValue(Item i , int a, int b){
        return i.interval[0] == a && i.interval[1] == b || i.interval[0] == b && i.interval[1] == a ;

    }

    public static List<Item> removeIntervalWithValue(List<Item> arr, int i1, int i2){
        List<Item> res = new ArrayList<>();
        for(Item item : arr){
            if(!intervalContaineOneOfThoseValue(item,i1,i2)){
                res.add(item);
            }
        }
        return res;
    }


    public static List<Integer> returnDifferenceArray(List<Integer> arr){
       ArrayList<Integer> sorted = new ArrayList<>();
       ArrayList<Integer> copy = new ArrayList<>(arr);
       List<Item> items = new ArrayList<>();
       for(int i = 0 ; i < copy.size() ; i++){
        int min = 9999999;
        for(int j = i+1; j < copy.size(); j++){
            int diff = Math.abs( copy.get(i) - copy.get(j) );
            if(diff <= min){
                min = diff;
                items.add(new Item(new int[]{ copy.get(i), copy.get(j) }, diff));
            }
        }
       }

       Collections.sort(items);

       for(int i=0; i < items.size() ; i++){
            int a = items.get(i).interval[0];
            int b = items.get(i).interval[1];
            int min = a < b ? a : b;
            int max = a > b ? a : b;
            if(!sorted.contains(min)){
                sorted.add(min);
            }
            if(!sorted.contains(max)){
                sorted.add(max);
            }
            items = removeIntervalWithValue(items,min,max);
       }

       return sorted;
    }

    public static List<Integer> minDifference(List<Integer> arr){
        List<Integer> res = new ArrayList<>();
        res = returnDifferenceArray(arr);

        return res;
    }

    public static void main(String[] args) {
       // (10,5), (10,15) , (1,5), (15,20)
       List<Integer> arr = List.of(10, 1, 5, 20, 15);
       List<Integer> arr2 = List.of(7, 7, 7, 7);
        
       List<Integer> res = minDifference(arr);
        List<Integer> res2 = minDifference(arr2);

       int size = res.size();
       int size2 = res2.size();

       System.out.println("*******");
       System.out.println(res);
       System.out.println(res.get(size - 1) - res.get(size - 2));

       System.out.println(res2);
       System.out.println(res2.get(size2 - 1) - res2.get(size2 - 2));

    }
}