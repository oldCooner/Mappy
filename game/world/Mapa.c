#include "Mapa.h"

SDL_FRect arrBaseRects[ PLATFORMA_COLUMNA_TOTAL * PLATFORMA_FILAS_TOTAL ]; //arr[ ( y * PLATFORMA_COLUMNA_TOTAL ) + x ] == arr[y][x]
SDL_FRect *arrSaltos;

uint64_t iAnchoMapa;
uint8_t iSaltosTotal;


int Mapa_Inicializar( uint64_t iAnchoPantalla, uint64_t iAlturaPantalla )
{
    //variables
    float fInicioSectoreB, fInicioSectoreC, fInicioSectore1, fInicioSectore2, fInicioSectore3, fInicioSectore4;
    float fMitadAnchoDeUnSalto, fMitadAlturaDeUnaPlatforma;

    fMitadAnchoDeUnSalto = ( ANCHO_DE_SALTO * 0.5f );
    fMitadAlturaDeUnaPlatforma = ( ALTURA_DE_PLATFORM * 0.5f );

    // Calcular el ancho del mapa
    iAnchoMapa = iAnchoPantalla * 2; //solo quiero ver la mitad del mapa

    // null saltos
    arrSaltos = NULL;
    iSaltosTotal = 0;

    //Divide el mapa en sectores. 
    // A-B son las Columnas
    // 0-3 son las filas

    fInicioSectoreB = ( iAnchoMapa * 0.33f );
    fInicioSectoreC = ( iAnchoMapa * 0.66f );

    fInicioSectore1 = ( iAlturaPantalla * 0.20f );
    fInicioSectore2 = ( iAlturaPantalla * 0.40f );
    fInicioSectore3 = ( iAlturaPantalla * 0.60f );
    fInicioSectore4 = ( iAlturaPantalla * 0.80f );

    //Platforma[0] == [0,0]
    arrBaseRects[0].x = 0;
    arrBaseRects[0].w = fInicioSectoreB - fMitadAnchoDeUnSalto; // Platforma0 termina al inicio de SectoreB menos un mitad del salto

    arrBaseRects[0].y = fInicioSectore1 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[0].h = ALTURA_DE_PLATFORM;

    //Platforma[1] == [0,1]
    arrBaseRects[1].x = fInicioSectoreB + fMitadAnchoDeUnSalto;
    arrBaseRects[1].w = fInicioSectoreC - fMitadAnchoDeUnSalto;

    arrBaseRects[1].y = fInicioSectore1 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[1].h = ALTURA_DE_PLATFORM;

    //Platform[2] == [0,2]
    arrBaseRects[2].x = fInicioSectoreC + fMitadAnchoDeUnSalto;
    arrBaseRects[2].w = iAnchoMapa - fMitadAnchoDeUnSalto;

    arrBaseRects[2].y = fInicioSectore1 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[2].h = ALTURA_DE_PLATFORM;

    //Platforma[3] == [1,0]
    arrBaseRects[3].x = 0;
    arrBaseRects[3].w = fInicioSectoreB - fMitadAnchoDeUnSalto; // Platforma0 termina al inicio de SectoreB menos un mitad del salto

    arrBaseRects[3].y = fInicioSectore2 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[3].h = ALTURA_DE_PLATFORM;

    //Platforma[4] == [1,1]
    arrBaseRects[4].x = fInicioSectoreB + fMitadAnchoDeUnSalto;
    arrBaseRects[4].w = fInicioSectoreC - fMitadAnchoDeUnSalto;

    arrBaseRects[4].y = fInicioSectore2 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[4].h = ALTURA_DE_PLATFORM;

    //Platform[5] == [1,2]
    arrBaseRects[5].x = fInicioSectoreC + fMitadAnchoDeUnSalto;
    arrBaseRects[5].w = iAnchoMapa - fMitadAnchoDeUnSalto;

    arrBaseRects[5].y = fInicioSectore2 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[5].h = ALTURA_DE_PLATFORM;

    //Platforma[6] == [2,0]
    arrBaseRects[6].x = 0;
    arrBaseRects[6].w = fInicioSectoreB - fMitadAnchoDeUnSalto; // Platforma0 termina al inicio de SectoreB menos un mitad del salto

    arrBaseRects[6].y = fInicioSectore3 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[6].h = ALTURA_DE_PLATFORM;

    //Platforma[7] == [2,1]
    arrBaseRects[7].x = fInicioSectoreB + fMitadAnchoDeUnSalto;
    arrBaseRects[7].w = fInicioSectoreC - fMitadAnchoDeUnSalto;

    arrBaseRects[7].y = fInicioSectore3 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[7].h = ALTURA_DE_PLATFORM;

    //Platform[8] == [2,2]
    arrBaseRects[8].x = fInicioSectoreC + fMitadAnchoDeUnSalto;
    arrBaseRects[8].w = iAnchoMapa - fMitadAnchoDeUnSalto;

    arrBaseRects[8].y = fInicioSectore3 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[8].h = ALTURA_DE_PLATFORM;

    //Platforma[9] == [3,0]
    arrBaseRects[9].x = 0;
    arrBaseRects[9].w = fInicioSectoreB - fMitadAnchoDeUnSalto; // Platforma0 termina al inicio de SectoreB menos un mitad del salto

    arrBaseRects[9].y = fInicioSectore4 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[9].h = ALTURA_DE_PLATFORM;

    //Platforma[10] == [3,1]
    arrBaseRects[10].x = fInicioSectoreB + fMitadAnchoDeUnSalto;
    arrBaseRects[10].w = fInicioSectoreC - fMitadAnchoDeUnSalto;

    arrBaseRects[10].y = fInicioSectore4 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[10].h = ALTURA_DE_PLATFORM;

    //Platform[11] == [3,2]
    arrBaseRects[11].x = fInicioSectoreC + fMitadAnchoDeUnSalto;
    arrBaseRects[11].w = iAnchoMapa - fMitadAnchoDeUnSalto;

    arrBaseRects[11].y = fInicioSectore4 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[11].h = ALTURA_DE_PLATFORM;

    //Platforma[12] == [4,0]
    arrBaseRects[12].x = 0;
    arrBaseRects[12].w = fInicioSectoreB - fMitadAnchoDeUnSalto; // Platforma0 termina al inicio de SectoreB menos un mitad del salto

    arrBaseRects[12].y = iAlturaPantalla - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[12].h = ALTURA_DE_PLATFORM;

    //Platforma[13] == [4,1]
    arrBaseRects[13].x = fInicioSectoreB + fMitadAnchoDeUnSalto;
    arrBaseRects[13].w = fInicioSectoreC - fMitadAnchoDeUnSalto;

    arrBaseRects[13].y = iAlturaPantalla - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[13].h = ALTURA_DE_PLATFORM;

    //Platform[14] == [4,2]
    arrBaseRects[14].x = fInicioSectoreC + fMitadAnchoDeUnSalto;
    arrBaseRects[14].w = iAnchoMapa - fMitadAnchoDeUnSalto;

    arrBaseRects[14].y = iAlturaPantalla - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[14].h = ALTURA_DE_PLATFORM;

    return 1;
}

int Mapa_Actualizar( enum eNivel eNivelActual )
{
    // Primera: eliminar el array viejo
    if( iSaltosTotal != 0 )
    {
        free( arrSaltos );
    }


    if( eNivelActual == NIVEL_UNO )
    {
        iSaltosTotal = 3; // solo 3 por primera nivel
        arrSaltos = malloc( iSaltosTotal * sizeof( SDL_FRect ) );

        //arrSaltos[0] está entra platforma 12 y 13
        arrSaltos[0].x = arrBaseRects[13].x - ANCHO_DE_SALTO;
        arrSaltos[0].w = ANCHO_DE_SALTO;

        arrSaltos[0].y = arrBaseRects[13].y;
        arrSaltos[0].h = ALTURA_DE_SALTO;

        //arrSaltos[1] está entra platforma 13 y 14
        arrSaltos[1].x = arrBaseRects[14].x - ANCHO_DE_SALTO;
        arrSaltos[1].w = ANCHO_DE_SALTO;

        arrSaltos[1].y = arrBaseRects[14].y;
        arrSaltos[1].h = ALTURA_DE_SALTO;

        //arrSaltos[2] está entra platforma 14 y la derecha de la pantalla
        arrSaltos[2].x = arrBaseRects[14].x - arrBaseRects[14].w;
        arrSaltos[2].w = ANCHO_DE_SALTO;

        arrSaltos[2].y = arrBaseRects[14].y;
        arrSaltos[2].h = ALTURA_DE_SALTO;
    } else{
        return 0;
    }

    return 1;
}

void Mapa_Dibujar( SDL_Renderer *pGameRenderer )
{
    // las plataformas
    SDL_SetRenderDrawColor( pGameRenderer, 0xFF, 0xFF, 0xFF, 0xFF );
    SDL_RenderFillRects( pGameRenderer, arrBaseRects, ( PLATFORMA_COLUMNA_TOTAL * PLATFORMA_FILAS_TOTAL ) );

    // los saltos
    SDL_SetRenderDrawColor( pGameRenderer, 0x00, 0x00, 0xFF, 0xFF );
    SDL_RenderFillRects( pGameRenderer, arrSaltos, iSaltosTotal );
}