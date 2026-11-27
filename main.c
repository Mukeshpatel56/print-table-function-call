
/*function call print multiple table*/
# include<stdio.h>
void tentable(int i){
    printf("%d\n",10*i);
    return;
}

void ninetable(int i){
    printf("%d\t",9*i);
    tentable(i);
    return;
}
void aitetable(int i){
    printf("%d\t",8*i);
    ninetable(i);
    return;
}
void savantable(int i){
    printf("%d\t",7*i);
    aitetable(i);
    return;
}
void sixetables(int i){
    printf("%d\t",6*i);
    savantable(i);
    return;
}
void fivetable(int i){
    printf("%d\t",5*i);
    sixetables(i);
    return;

}
void foretable(int i){
    printf("%d\t",4*i);
    fivetable(i);
    return;
}
void threetable(int i){
    printf("%d\t",i*3);
    foretable(i);
    return;
}
void twotable(int i){
    printf("%d\t",i*2);
    threetable(i);
    return;
}
void onetable(int i){
    printf("%d\t",i*1);
    twotable(i);
    return;
}
int main(){
    for(int i=1;i<=10;i++)
   onetable(i);
return 0;
}