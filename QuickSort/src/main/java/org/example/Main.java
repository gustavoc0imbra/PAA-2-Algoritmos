package org.example;

import java.text.SimpleDateFormat;
import java.util.Arrays;
import java.util.Date;
import java.util.Random;
import java.util.logging.SimpleFormatter;

public class Main {
    public static void main(String[] args) {
        int[] array = generateNumbers(1000);

        //Arrays.stream(array).sorted().forEach(System.out::println);

        System.out.println("Array desordenado:");
        Arrays.stream(array).forEach(number -> System.out.print(number+", "));
        System.out.println("\n");
        System.out.println("Ordenando array: "+new SimpleDateFormat("HH:mm:ss:SS").format(new Date()));
        quickSort(array, 0, array.length - 1);
        System.out.println("\nTerminado ordenação array: "+new SimpleDateFormat("HH:mm:ss:SS").format(new Date())+"\n");

        System.out.println("Array ordernado:\n");
        Arrays.stream(array).forEach(number -> System.out.print(number+", "));
    }

    public static int[] generateNumbers(int max) {
        int[] array = new int[max];
        for(int i=0;i<max;i++){
            array[i] = new Random().nextInt(max);
        }

        return array;
    }

    public static void quickSort(int[] array, int i, int u) {
        int aux;

        if(i < u) {
            aux = partition(array, i, u);
            quickSort(array, i, aux - 1);
            quickSort(array, aux  + 1, u);
        }
    }

    private static int partition(int[] array, int p, int r) {
        int i, j, c, t;

        int pivot = array[p];

        i = p + 1;
        j = r;

        while(true) {
            while(i <= j && array[i] <= pivot) {
                i++;
            }

            while(pivot < array[j]) {
                j--;
            }

            if(i >= j) {
                break;
            }

            t = array[i];
            array[i] = array[j];
            array[j] = t;
            i++;
            j--;
        }

        array[p] = array[j];
        array[j] = pivot;

        return j;
    }
}