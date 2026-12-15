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

uint32_t Movie_AddSubtitle();
uint32_t Movie_BlitFrame();
uint32_t Movie_Close();
uint32_t Movie_Draw();
uint32_t Movie_InitVideo();
uint32_t Movie_IsPlaying();
uint32_t Movie_LayoutSubtitle();
bool Movie_LoadSubtitles();
uint32_t * Movie_Open();
uint32_t Movie_OpenFile();
uint32_t Movie_OpenSound();
uint32_t Movie_ReadFrame();
uint32_t Movie_SetFont();
uint32_t Movie_Shutdown();
int32_t Movie_Update();
uint32_t Movie_WinProcCB();

#ifdef __cplusplus
}
#endif

#endif
