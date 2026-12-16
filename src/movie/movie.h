/*
 * Project I.G.I. (2000) - movie module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_MOVIE_MOVIE_H
#define IGI_MOVIE_MOVIE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Movie_AddSubtitle(Movie * m, MovieSubtitleDef * arg2);
uint32_t Movie_BlitFrame();
void Movie_Close(Movie * m);
char Movie_Draw(Movie * m);
char Movie_InitVideo(Movie * m);
uint32_t Movie_IsPlaying();
void Movie_LayoutSubtitle(Movie * m, MovieSubtitle * arg2);
bool Movie_LoadSubtitles();
uint32_t * Movie_Open();
char Movie_OpenFile(Movie * m, const char * arg2);
char Movie_OpenSound(Movie * m, const char * arg2);
uint32_t Movie_ReadFrame();
void Movie_SetFont(Movie * m, int arg2, const char * arg3);
void Movie_Shutdown(void);
char Movie_Update(Movie * m);
uint32_t Movie_WinProcCB();

#ifdef __cplusplus
}
#endif

#endif
