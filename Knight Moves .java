import java.io.*;
import java.util.*;

public class Main{
    static int[][] direcciones={{2,1},{2,-1},{-2,1},{-2,-1},{1,2},{1,-2},{-1,2},{-1,-2}};

    public static int funcion(int x,int y,int xf,int yf){
        Set<String> conjunto=new HashSet<>();
        Deque<int[]> cola=new ArrayDeque<>();
        cola.add(new int[]{0,x,y});
        while(!cola.isEmpty()){
            int[] frente=cola.poll();
            int a=frente[1], b=frente[2];
            String clave=a+","+b;
            if(!conjunto.contains(clave)){
                conjunto.add(clave);
                if(a==xf&&b==yf) {
                    return frente[0];
                }
                for(int[] d:direcciones){
                    int na=a+d[0], nb=b+d[1];
                    if(na>=0&&na<8&&nb>=0&&nb<8){
                        String clave2=na+","+nb;
                        if(!conjunto.contains(clave2)){
                            cola.add(new int[]{frente[0]+1,na,nb});
                        }
                    }
                }
            }
        }
        return -1;
    }

    public static void main(String args[]) throws IOException{
        BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
        String linea;
        while((linea=br.readLine())!=null){
            String[] pos=linea.split(" ");
            int col1=pos[0].charAt(0)-'a';
            int fila1=pos[0].charAt(1)-'1';
            int col2=pos[1].charAt(0)-'a';
            int fila2=pos[1].charAt(1)-'1';
            int respuesta=funcion(fila1,col1,fila2,col2);
            System.out.println("To get from "+pos[0]+" to "+pos[1]+" takes "+respuesta+" knight moves.");
        }
    }
}
