#ifndef MINIMAP_H_INCLUDED
#define MINIMAP_H_INCLUDED

#include <SDL/SDL.h>

typedef struct {
    SDL_Surface *minimap;
    SDL_Rect posminimap;
    SDL_Surface *point;
    SDL_Rect pospoint;
} minimap;

typedef struct {
    int c;
    int l;
} Casee;

typedef struct {
    // Define the structure for init
} init;

void initmap(minimap *m);
void afficherminimap(minimap m, SDL_Surface *screen);
void initi(init *a);
void afficherfond(SDL_Surface *ecran, init a);
Casee afficher_jeton(SDL_Surface *screen, init a, SDL_Event event, int t[6][7]);
Casee IA(int t[6][7]);
void afficher_jaune(SDL_Surface *screen, init a, Casee c);
void afficherpuis1(init a);
void afficherpuis2(init a);
void afficherpuis3(init a);
void afficherpuis4(init a);
void afficherpuis5(init a);
void afficherpuis6(init a);

#endif // MINIMAP_H_INCLUDED

