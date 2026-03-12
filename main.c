#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

#include <SDL2/SDL.h>

int main()
{
  printf("Hello\n");
  
  SDL_Init(SDL_INIT_EVERYTHING);

  SDL_Window *window = NULL;

  window = SDL_CreateWindow("Main",
            SDL_WINDOWPOS_CENTERED,
            SDL_WINDOWPOS_CENTERED,
            600,
            400,
            0);

  if (NULL == window)
  {
    perror(SDL_GetError());
  }

  SDL_Delay(3000);

  SDL_Quit();
}
