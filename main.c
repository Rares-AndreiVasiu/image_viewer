#include <stdio.h>
#include <stdlib.h>

#include <SDL2/SDL.h>

int main()
{
  printf("Hello\n");

  SDL_Window *window = SDL_CreateWindow("Main",
                              SDL_WINDOWPOS_CENTERED,
                              SDL_WINDOWPOS_CENTERED,
                              600,
                              400,
                              0);

}
