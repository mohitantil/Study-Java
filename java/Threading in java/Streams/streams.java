package Streams;

import java.util.ArrayList;
import java.util.List;
import java.util.Random;

/*
 * Streams concept notes:
 * A stream processes a collection without changing the original list directly.
 * stream() runs operations in sequence, while parallelStream() may run them concurrently.
 * map() transforms each element and mapToLong() converts the result to primitive longs.
 * sum() is a terminal operation that calculates the final total.
 * currentTimeMillis() measures elapsed wall-clock time in milliseconds; divide by 1000 for seconds.
 */
public class streams {
    public static void main(String[]args){
        Long size = (long)10_000;
        List<Long> list = new ArrayList<Long>();

        Random random = new Random();

        for(int i = 1;i<size;i++){
            list.add( random.nextLong(100));
        }
        double startSeries = System.currentTimeMillis();
        long sum_series = list.stream()
                        .map(n-> {
                            try{
                                Thread.sleep(1);
                            }catch(Exception e){
                                e.getStackTrace();
                            } 
                            return n*4;
                        })
                        .mapToLong(n->n)
                        .sum();
        double endSeries = System.currentTimeMillis();
        double seriesTime = endSeries - startSeries;
        
        double startparallel = System.currentTimeMillis();
        long sum_parallel = list.parallelStream()
                        .map(n-> {
                            try{
                                Thread.sleep(1);
                            }catch(Exception e){
                                e.getStackTrace();
                            } 
                            return n*4;
                        })
                        .mapToLong(n->n)
                        .sum();
        double endparallel = System.currentTimeMillis();
        double parallelTime = endparallel-startparallel;

        System.out.println("Series sum : "+sum_series+"\nParallel sum : "+sum_parallel);
        System.out.println("Time series: "+seriesTime+"\nParallel time : "+parallelTime);

    }
}
