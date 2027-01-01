#ifndef CONSTANTS_HEADER_
#define CONSTANTS_HEADER_

/***************
 *** VIDEO DEFINITIONS ***
           ***************/
#define MAX_FRAME_RATE 60 //max frame rate
#define MILLISECONDS_PER_FRAME ( 1000 / MAX_FRAME_RATE )
#define ENABLE_V_SYNC 0 // 1 or 0 to enable VSync

/********
 *** NIVELES ***
        ********/
enum eNivel {
    NIVEL_UNO
};

/***************
 *** MAPA DEFINICIONES ***
           ***************/
#define ALTURA_DE_PLATFORM 5
#define ANCHO_DE_SALTO 200
#define ALTURA_DE_SALTO 1

#endif