#include <stdio.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include <string.h>
#include "background.h"
#include "hero.h"
#include "ennemi.h"

void initBack(Background *b)
{
  	b->imgBack1 = IMG_Load("level.png");
  	b->posBack1.x = 0;
  	b->posBack1.y = 0;
  	b->posBack1.w=12098;
   	b->posBack1.h=1007;
  	b->scroll.x = 0;
  	b->scroll.y = 220;
  	b->scroll.w = 12098;
 	b->scroll.h = 1007;
  	b->imageM = IMG_Load("bgmasque.jpg");
}
void initBack1(Background *b)
{
	b->imgBack1 = IMG_Load("levelmultijoueur.png");
  	b->posBack1.x = 0;
  	b->posBack1.y = 0;
   	b->posBack1.w=4721;
   	b->posBack1.h=393;
 	b->scroll.x = 0;
  	b->scroll.y = 0;
 	b->scroll.w = 4721;
 	b->scroll.h = 393;
  	b->imageM = IMG_Load("bgmasquemultijoueur.jpg");
}

void initBack2(Background *b)
{
	b->imgBack1 = IMG_Load("levelmultijoueur.png");
  	b->posBack1.x = 0;
  	b->posBack1.y = 393;
  	b->posBack1.w=4721;
   	b->posBack1.h=393;
  	b->scroll.x = 0;
  	b->scroll.y = 0;
  	b->scroll.w = 4721;
  	b->scroll.h = 393;
  	b->imageM = IMG_Load("bgmasquemultijoueur.jpg");
}
void afficherBack(Background b, SDL_Surface *ecran)
{
  	SDL_BlitSurface(b.imgBack1, &(b.scroll), ecran, NULL);
}
void afficherBack1(Background b, SDL_Surface *ecran)
{
  	b.posBack1.x=0;
  	b.posBack1.y=393;
  	SDL_BlitSurface(b.imgBack1, &(b.scroll), ecran,&b.posBack1);
}
void scrollingBack(Background *b, perso p, Input I)
{
  if (p.direction == 0) //droite
  {
    	b->scroll.x += p.X;
    	b->posBack1.x += p.X;
    	 if (b->scroll.x >= 10699)
      	  b->scroll.x = 10699;

  }
  	 else if (p.direction == 1) //gauche
  {
    	  b->scroll.x -= p.X;
    	  b->posBack1.x -= p.X;
    	 if (b->scroll.x <= 0)
     	  b->scroll.x = 0;
    
  }

}
//jump benesesbe lil background
void jumpin(perso *p, Input *I,Background *b,int multijoueur)
{

    if ((I->jump == 1 || (p->Y) != 0) && ((p->Y) < p->jumpheight) && (p->Y2) == 0)
    {
     
        p->poshero.y -= p->jumpspeed - (p->Y);
        
      
        (p->Y)++;
        if(multijoueur==0)
        {
         b->scroll.y -= 3;
         if(b->scroll.y >= 220)
    b->scroll.y = 220;
        }
       
    }
    else
    {
      
        (p->Y) = 0;
        (p->Y2) = 1;
    }
}
void gravity(perso *p, Input *I,Background *b,int multijoueur,Ennemi e)
{
    if ((p->Y2) == 1)
    {
 		printf("hero pos %d",p->poshero.y);//commentaire fil console mov el perso
 		printf("camera position %d",b->scroll.y);//commentaire fil console mov el camera

        	if (p->poshero.y < p->gravity)
        {
 		if(multijoueur==0)
        {
         
      			 b->scroll.y += 5;
        	if(b->scroll.y >= 220)
       			 b->scroll.y = 220;
       			 e.posEnnemi.y+=p->Y;
        }

            p->poshero.y += p->jumpspeed;

        }
        else
            (p->Y2) = 0;
        I->jump = 0;
    }
}
