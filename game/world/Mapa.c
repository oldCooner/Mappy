#include "Mapa.h"

SDL_FRect arrBaseRects[ PLATFORMA_COLUMNA_TOTAL * PLATFORMA_FILAS_TOTAL ]; //arr[ ( y * PLATFORMA_COLUMNA_TOTAL ) + x ] == arr[y][x]
uint64_t iAnchoMapa;

int Mapa_Inicializar( uint64_t iAnchoPantalla, uint64_t iAlturaPantalla )
{
    //variables
    float fInicioSectoreA, fInicioSectoreB, fInicioSectoreC, fInicioSectore0, fInicioSectore1, fInicioSectore2, fInicioSectore3;
    float fMitadAnchoDeUnSalto, fMitadAlturaDeUnaPlatforma;

    fMitadAnchoDeUnSalto = ( ANCHO_DE_SALTO * 0.5f );
    fMitadAlturaDeUnaPlatforma = ( ALTURA_DE_PLATFORM * 0.5f );

    // Calcular el ancho del mapa
    iAnchoMapa = iAnchoPantalla * 2; //solo quiero ver la mitad del mapa

    //Divide el mapa en sectores. 
    // A-B son las Columnas
    // 0-3 son las filas

    fInicioSectoreA = 0;
    fInicioSectoreB = ( iAnchoMapa * 0.33f );
    fInicioSectoreC = ( iAnchoMapa * 0.66f );

    fInicioSectore0 = 0;
    fInicioSectore1 = ( iAlturaPantalla * 0.25f );
    fInicioSectore2 = ( iAlturaPantalla * 0.50f );
    fInicioSectore3 = ( iAlturaPantalla * 0.75f );

    //Platforma[0] == [0,0]
    arrBaseRects[0].x = 0;
    arrBaseRects[0].w = fInicioSectoreB - fMitadAnchoDeUnSalto; // Platforma0 termina al inicio de SectoreB menos un mitad del salto

    arrBaseRects[0].y = fInicioSectore1 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[0].h = fInicioSectore1 + fMitadAlturaDeUnaPlatforma;

    //Platforma[1] == [0,1]
    arrBaseRects[1].x = fInicioSectoreB + fMitadAnchoDeUnSalto;
    arrBaseRects[1].w = fInicioSectoreC - fMitadAnchoDeUnSalto;

    arrBaseRects[1].y = fInicioSectore1 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[1].h = fInicioSectore1 + fMitadAlturaDeUnaPlatforma;

    //Platform[2] == [0,2]
    arrBaseRects[2].x = fInicioSectoreC + fMitadAnchoDeUnSalto;
    arrBaseRects[2].w = iAnchoMapa - fMitadAnchoDeUnSalto;

    arrBaseRects[2].y = fInicioSectore1 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[2].h = fInicioSectore1 + fMitadAlturaDeUnaPlatforma;

    //Platforma[3] == [1,0]
    arrBaseRects[3].x = 0;
    arrBaseRects[3].w = fInicioSectoreB - fMitadAnchoDeUnSalto; // Platforma0 termina al inicio de SectoreB menos un mitad del salto

    arrBaseRects[3].y = fInicioSectore2 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[3].h = fInicioSectore2 + fMitadAlturaDeUnaPlatforma;

    //Platforma[4] == [1,1]
    arrBaseRects[4].x = fInicioSectoreB + fMitadAnchoDeUnSalto;
    arrBaseRects[4].w = fInicioSectoreC - fMitadAnchoDeUnSalto;

    arrBaseRects[4].y = fInicioSectore2 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[4].h = fInicioSectore2 + fMitadAlturaDeUnaPlatforma;

    //Platform[5] == [1,2]
    arrBaseRects[5].x = fInicioSectoreC + fMitadAnchoDeUnSalto;
    arrBaseRects[5].w = iAnchoMapa - fMitadAnchoDeUnSalto;

    arrBaseRects[5].y = fInicioSectore2 - fMitadAlturaDeUnaPlatforma;
    arrBaseRects[5].h = fInicioSectore2 + fMitadAlturaDeUnaPlatforma;
}