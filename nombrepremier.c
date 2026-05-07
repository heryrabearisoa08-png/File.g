#include<stdio.h>
#include<stdlib.h>
char str[100][100];
int premier(int nb);
void affichenbp();
void affichenbp3(char *t);
void convert5tov(char t[][100]);
void files();
void verif();
void inverseinverse(char t[][100]);
void inverseinverse(char t[][100])
{
    int i=0;
    int j=0;
    int z;
    int vartemp;
    int nbrcarac=0;
    int compteur=0;
    int tabcompte[100];
    char tempvar;
    FILE *nbpinverse;
    nbpinverse=fopen("nbpinverse.txt","w");
    FILE *nbp;
    nbp=fopen("nbp","r+");
    if(nbp==NULL)
    {
        printf("Erreur d'ouverture.");
        exit(0);
    }
    while(!feof(nbp))
    {
        fscanf(nbp,"%s", str[i]);
        i++;
    }
    i=0;
    j=0;
   for(i=0;i<=50;i++) 
    {
        j=0;
        while(str[i][j]!='\0')
        {
            compteur++;
            j++;
        }
        tabcompte[i]=compteur;
        compteur=0;
    }
    i=0;
    j=0;
    for(i=0;i<50;i++)
    {
        vartemp=tabcompte[i];
        j=0;
        z=vartemp-1;
        while(j<(vartemp/2))
        {
            tempvar=str[i][j];
            str[i][j]=str[i][z];
            str[i][z]=tempvar;
            j++;
            z--;
        }
    }
    i=50;
    for(i=49;i>=0;i--) 
    {
        fprintf(nbpinverse," %s \n",str[i]);
    }
    for(i=0;i<50;i++)
    {
        nbrcarac=nbrcarac+tabcompte[i];
    }
    printf("NOMBRE DE CARACTERE:%d", nbrcarac);
    fclose(nbp);
    fclose(nbpinverse);
}
void convert5tov(char t[][100])
{

    int i=0;
    int j=0;
    int compteur=0;
    FILE *nbp5tov;
    nbp5tov=fopen("nbp5tov.txt","w");
    FILE *nbp;
    nbp=fopen("nbp","r");
    if(nbp==NULL)
    {
        printf("Erreur d'ouverture.");
        exit(0);
    }
     if(nbp5tov==NULL)
    {
        printf("Erreur d'ouverture.");
        exit(0);
    }
    while(!feof(nbp))
    {
        fscanf(nbp,"%s", t[i]);
        i++;
    }
    i=0;
    j=0;
    for(i=0;i<=50;i++) 
    {
        j=0;
        while(t[i][j]!='\0')
        {
            if(t[i][j]=='5')
            {
                t[i][j]='v';
                compteur++;
            }
            j++;
        }
    }
    i=0;
    for(i=0;i<=50;i++) 
    {
        fprintf(nbp5tov,"%s\n",t[i]);
    }
    printf("IL A EU %d MODIFICATION DE 5 EN V.\n",compteur);
    fclose(nbp5tov);
    fclose(nbp);
}
void affichenbp3(char *t)//le parametre no blem(mila asiana an,ilay char *t)
{
    int i=1;
    FILE *nbp3;
    nbp3=fopen("nbp3.txt","w");
    FILE *nbp;
    nbp=fopen("nbp","r");
    if(nbp==NULL)
    {
        printf("Erreur d'ouverture.");
        exit(0);
    }
     if(nbp3==NULL)
    {
        printf("Erreur d'ouverture.");
        exit(0);
    }
    while(!feof(nbp))
    {
        fscanf(nbp,"%s", t);
        if((i%3)==0 && i <50)
        {
            fprintf(nbp3,"%s\n",t);
        }
        i++;
    }
   fclose(nbp);
   fclose(nbp3);
}
void verif()
{
    FILE *nbp;
    nbp=fopen("nbp","w");
    if(nbp==NULL)
    {
        printf("Erreur d'ouverture.");
        exit(0);
    }
}
void files()
{
    int i=0;
    int z=0;
    FILE *nbp;
    nbp=fopen("nbp","w");
    if(nbp==NULL)
    {
        printf("Erreur d'ouverture.");
        exit(0);
    }
    while(i<300)
    {
        if(premier(i))
        {
           fprintf(nbp," %d \n", i);
            z++;
        }
        if(z==50)
        {
            break;
        }
        i++;
    }
    fclose(nbp);
}
void affichenbp()
{
    int i=2;
    int z=1;
    while(i<300)
    {
        if(premier(i))
        {
            printf(" %d ", i);
            z++;
        }
        if(z==50)
        {
            break;
        }
        i++;
    }
}
int premier(int nb)
{
    int i=0;
    if (nb < 2)
        return (0);
    for(i=2;i<nb;i++)
    {
        if(nb%i==0)
        {
            return(0);
        }
    }
    return (1);
}
int main(void)
{
    verif();
    files();
    affichenbp3( *str);
    convert5tov(str);
    inverseinverse(str);
}