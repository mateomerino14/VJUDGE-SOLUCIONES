import java.io.*;
import java.util.*;

public class Main6
{
   public static void dfs(int actual,ArrayList<ArrayList<Integer>> lista,boolean [] visitados){
       if(visitados[actual]==true){
           return ;
       }
       visitados[actual]=true;
       for(int vecino:lista.get(actual)){
           dfs(vecino,lista,visitados);
       }
       return ;
   }
    
   public static void main(String [] args) throws IOException {
       BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
       String primeraLinea=br.readLine();
       String [] arreglo=primeraLinea.split(" ");
       int cantidadCiudades=Integer.parseInt(arreglo[0]);
       int cantidadCarreteras=Integer.parseInt(arreglo[1]);
       ArrayList<ArrayList<Integer>> lista=new ArrayList<ArrayList<Integer>>(cantidadCiudades+1);
       for(int i=0;i<=cantidadCiudades;i++){
           lista.add(new ArrayList<>());
       }
       for(int i=0;i<cantidadCarreteras;i++){
           String linea=br.readLine();
           String [] arreglo2 = linea.split(" ");
           int a = Integer.parseInt(arreglo2[0]);
           int b = Integer.parseInt(arreglo2[1]);
           lista.get(a).add(b);
           lista.get(b).add(a);
       }
       ArrayList<Integer> respuesta=new ArrayList<Integer>();
       boolean [] visitados= new boolean [cantidadCiudades+1];
       for(int v=1;v<=cantidadCiudades;v++){
           if(visitados[v]==false){
              dfs(v,lista,visitados);
              respuesta.add(v);
           }
       }
       System.out.println(respuesta.size()-1);
       for(int pos=1;pos<respuesta.size();pos++){
           System.out.println(respuesta.get(pos-1)+" "+respuesta.get(pos));
       }
   }
}
