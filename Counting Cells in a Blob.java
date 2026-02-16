import java.io.*;
import java.util.*;

public class Main
{
   static int [][] direcciones={{-1,0},{1,0},{0,-1},{0,1},{1,1},{-1,-1},{1,-1},{-1,1}}; 
    
   public static int floodFill(int x,int y,char [][] matrizFinal,boolean [][] visitados, int filas,int columnas){
       if(x<0 || x>=filas || y<0 || y>=columnas || visitados[x][y]==true || matrizFinal[x][y]=='0'){
           return 0;
       }
       visitados[x][y]=true;
       int expansion=1;
       for(int [] dir:direcciones){
           expansion=expansion+floodFill(x+dir[0],y+dir[1],matrizFinal,visitados,filas,columnas);
       }
       return expansion;
   }
    
    
   public static void main(String [] args) throws IOException {
       BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
       String test=br.readLine();
       int t=Integer.parseInt(test);
       br.readLine();
       for(int i=0;i<t;i++){
           String linea;
           ArrayList<String> matriz=new ArrayList<String>();
           while((linea=br.readLine())!=null && !linea.isEmpty()){
               matriz.add(linea);
           }
           int filas=matriz.size();
           int columnas=matriz.get(0).length();
           char [][] matrizFinal=new char[filas][columnas];
           for(int f=0;f<filas;f++){
               for(int c=0;c<columnas;c++){
                   matrizFinal[f][c]=matriz.get(f).charAt(c);
               }
           }
           boolean [][] visitados= new boolean[filas][columnas];
           int maximaExpansion=0;
           for(int f=0;f<filas;f++){
               for(int c=0;c<columnas;c++){
                   if(matrizFinal[f][c]=='1' && visitados[f][c]==false){
                     maximaExpansion=Math.max(maximaExpansion,floodFill(f,c,matrizFinal,visitados,filas,columnas));
                   }
               }
           }
           System.out.println(maximaExpansion);
           if(i<t-1){
              System.out.println();
           }
       }
   }
}
