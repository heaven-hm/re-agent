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

void Movie_AddSubtitle(Movie * movie, MovieSubtitleDef * movieSubtitleDef);
uint32_t Movie_BlitFrame();
void Movie_Close(Movie * movie);
char Movie_Draw(Movie * movie);
char Movie_InitVideo(Movie * movie);
uint32_t Movie_IsPlaying();
void Movie_LayoutSubtitle(Movie * movie, MovieSubtitle * movieSubtitle);
bool Movie_LoadSubtitles();
uint32_t * Movie_Open();
char Movie_OpenFile(Movie * movie, const char * text);
char Movie_OpenSound(Movie * movie, const char * text);
uint32_t Movie_ReadFrame();
void Movie_SetFont(Movie * movie, int intValue, const char * text);
void Movie_Shutdown(void);
char Movie_Update(Movie * movie);
uint32_t Movie_WinProcCB();

#ifdef __cplusplus
}
#endif

#endif
