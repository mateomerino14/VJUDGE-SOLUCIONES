import java.io.InputStreamReader;
import java.io.BufferedReader;
import java.util.*;

public class PrimerEjercicio
{
   public static void main(String [] args) throws java.io.IOException {
       BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
       while(true){
           String n=br.readLine();
           int tamano=Integer.parseInt(n);
           if(tamano==-1){
               break;
           }
           int [][] matriz=new int [tamano][tamano];
           for(int i=0;i<tamano;i++){
               String linea=br.readLine();
               String [] arreglo = linea.split(" ");
               for(int j=0;j<tamano;j++){
                   matriz[i][j]=Integer.parseInt(arreglo[j]);
               }
           }
           ArrayList<Integer> candidatos= new ArrayList<Integer>();
           for(int i=0;i<tamano;i++){
               boolean bandera=false;
               for(int j=0;j<tamano;j++){
                   for(int k=j+1;k<tamano;k++){
                       if(matriz[i][j]==1 && matriz[i][k]==1){
                           if(matriz[j][k]==1){
                               bandera=true;
                               break;
                           }
                       }
                   }
                   if(bandera==true){
                       break;
                   }
               }
               if(bandera==false){
                   candidatos.add(i);
               }
           }
           Collections.sort(candidatos);
           for(int valor:candidatos){
               System.out.println(valor+" ");
           }
       }
   }
}
