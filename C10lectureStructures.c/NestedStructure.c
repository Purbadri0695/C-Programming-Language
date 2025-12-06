#include<stdio.h>
#include<string.h>
int main(){
    typedef struct pokemon{
    int hp;
    int speed;
    int attack;
    char tier;
    char name[15];
}pokemon;
typedef struct LegendaryPokemon{
    pokemon normal;
    char ability[10];
}LegendaryPokemon;

LegendaryPokemon mewtwo;
strcpy(mewtwo.ability,"Pressure");
mewtwo.normal.hp = 150;
mewtwo.normal.attack = 180;
strcpy(mewtwo.normal.name,"Mewtwo");
mewtwo.normal.speed = 180;
mewtwo.normal.tier = 'A';

printf("Name: %s\n",mewtwo.normal.name);
printf("Attack: %d\n",mewtwo.normal.attack);
printf("Speed: %d\n",mewtwo.normal.speed);
printf("Tier: %c\n",mewtwo.normal.tier);
printf("Special Ability: %s\n",mewtwo.ability);
return 0;
}