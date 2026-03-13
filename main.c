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

    exit(0);
  }


  SDL_Surface *surface = SDL_GetWindowSurface(window);
  
  if (NULL == surface)
  {
    perror(SDL_GetError());

    exit(0);
  }

  SDL_FillRect(surface, NULL, 0x00FF0000);

  int result = SDL_UpdateWindowSurface(window);

  if (0 != result)
  {
    perror(SDL_GetError());

    exit(0);
  }
  SDL_Delay(3000);

  SDL_Quit();
}
