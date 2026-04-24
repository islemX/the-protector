#ifndef BACKGROUND_H_INCLUDED
#define BACKGROUND_H_INCLUDED

#include <stdio.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <stdlib.h>
#include "hero.h"
#include "ennemi.h"

typedef struct
{
    SDL_Surface *imgBack1;
    SDL_Rect posBack1;
    SDL_Rect scroll;
    SDL_Surface *imageM;
} Background;

void initBack(Background *b);
void afficherBack(Background b, SDL_Surface *ecran);
void afficherBack1(Background b, SDL_Surface *ecran);
void scrollingBack(Background *b, perso p, Input I);
void jumpin(perso *p, Input *I, Background *b, int multijoueur);
void gravity(perso *p, Input *I, Background *b, int multijoueur, Ennemi e);

void initBack1(Background *b);
void initBack2(Background *b);

#endif

