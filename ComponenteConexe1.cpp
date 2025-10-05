#include <fstream>
#include <iostream>
using namespace std;
ifstream f("componenteconexe1.in");
ofstream g("componenteconexe1.out");
bool a[102][102],viz[102];
int Q[102],p,u,m,n,x,y,comp,vf,nr,cc[101][101];
void compConexe()
{
    vf=1;
    p=u=comp=nr=0;
    do{
        nr=0;
        cc[++comp][++nr]=vf;
        viz[vf]=true;
        Q[++u]=vf;
        while(p!=u)
        {
            vf=Q[++p];
            for(int i=1;i<=n;i++)
                if(viz[i]==false && a[i][vf]==true)
                {
                    cc[comp][++nr]=i;
                    viz[i]=true;
                    Q[++u]=i;
                }
        }
        for(vf=1;vf<=n;vf++)
            if(viz[vf]==false)
                break; 
    }while(vf<=n);
}
int main(int argc, char **argv)
{
    f>>n;
    while(f>>x>>y)
        a[x][y]=a[y][x]=1;
    for(int i=1;i<=n;i++)
        for(int j=i+1;i<=n;i++)
            if(a[i][j]==1)
                m++;
    compConexe();
    // for(int i=1;i<=comp;i++,cout<<endl)
    //     for(int j=1;j<=n;j++)
    //         cout<<cc[i][j]<<" ";
    g<<comp-1<<endl;
    for(int i=2;i<=comp;i++)
        g<<cc[1][1]<<' '<<cc[i][1]<<endl;
}
