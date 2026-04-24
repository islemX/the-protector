prog: Main.o ennemi.o minimap.o hero.o
	gcc Main.o ennemi.o minimap.o hero.o -lSDL -lSDL_image -lSDL_ttf -o prog

Main.o: Main.c
	gcc -c Main.c -lSDL -lSDL_image -lSDL_ttf -w

ennemi.o: ennemi.c
	gcc -c ennemi.c -lSDL -lSDL_image -lSDL_ttf -w

minimap.o: minimap.c
	gcc -c minimap.c -lSDL -lSDL_image -lSDL_ttf -w

hero.o: hero.c
	gcc -c hero.c -lSDL -lSDL_image -lSDL_ttf -w
