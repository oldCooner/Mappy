#ifndef CABECERA_MAPA_
#define CABECERA_MAPA_

#include <SDL3/SDL.h>
#include <stdint.h>
#include <stdlib.h>

#include "Constants.h"


#define PLATFORMA_COLUMNA_TOTAL 3 // cuantos columnas de platformas existen
#define PLATFORMA_FILAS_TOTAL 4 // cuantos filas de platformas existen

/*
    - Por cada nivel, las plataformas no cambian, solo los saltos
*/

extern SDL_FRect arrBaseRects[ PLATFORMA_COLUMNA_TOTAL * PLATFORMA_FILAS_TOTAL ];
extern SDL_FRect *arrSaltos;

extern uint64_t iAnchoMapa;
extern uint8_t iSaltosTotal;

int Mapa_Actualizar( enum eNivel eNivelActual );
int Mapa_Inicializar( uint64_t iAnchoPantalla, uint64_t iAlturaPantalla );

void Mapa_Dibujar( SDL_Renderer *pGameRenderer );

#endif