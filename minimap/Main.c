#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include "hero.c"
#include "ennemie.c"
#include "background.c"

int main()
{
    SDL_Surface *ecran = NULL;
    SDL_Event event;
    SDL_Rect position;
    int continuer = 1;

    SDL_Init(SDL_INIT_VIDEO);

    ecran = SDL_SetVideoMode(800, 600, 32, SDL_HWSURFACE | SDL_DOUBLEBUF);

    if (ecran == NULL)
    {
        fprintf(stderr, "Impossible de charger le mode vidéo: %s\n", SDL_GetError());
        return EXIT_FAILURE;
    }

    position.x = 0;
    position.y = 0;

    initBack(&b);
    initPerso(&p);
    initEnnemi(&e);

    while (continuer)
    {
        SDL_PollEvent(&event);
        switch (event.type)
        {
        case SDL_QUIT:
            continuer = 0;
            break;
        }

        SDL_BlitSurface(b.imageFond, &b.scroll, ecran, &position);
        SDL_BlitSurface(p.hero, NULL, ecran, &p.poshero);
        SDL_BlitSurface(e.ennemi, NULL, ecran, &e.posEnnemi);

        SDL_Flip(ecran);
    }

    SDL_FreeSurface(ecran);
    SDL_Quit();

    return EXIT_SUCCESS;
}

