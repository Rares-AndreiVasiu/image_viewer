#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

#include "defines.h"

#include <SDL2/SDL.h>

typedef struct
{
  Uint8 red;

  Uint8 green;

  Uint8 blue;

} color_RGB;

int main()
{
 
  SDL_Init(SDL_INIT_EVERYTHING);

  SDL_Window *window = NULL;

  window = SDL_CreateWindow("Main",
            SDL_WINDOWPOS_CENTERED,
            SDL_WINDOWPOS_CENTERED,
            WIDTH,
            HEIGHT,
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

  color_RGB color;

  color.red = 0x00;
  color.green = 0xFF;
  color.blue = 0x00;
  
  Uint32 color_sdl =  SDL_MapRGB(surface->format, color.red, color.green, color.blue);

  for (int x = 0; x < WIDTH; ++x)
  {
    for(int y = 0; y < HEIGHT; ++y)  
    {
        const SDL_Rect pixel = (SDL_Rect){x, y, 1, 1};

        SDL_FillRect(surface, &pixel, color_sdl);
    }
  }

  int result = SDL_UpdateWindowSurface(window);
  
  if (0 != result)
  {
    perror(SDL_GetError());

    exit(0);
  }

  SDL_Delay(3000);

  SDL_Quit();
}
