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

void Movie_AddSubtitle(int32_t arg1,char *arg2);
void Movie_BlitFrame(void);
uint32_t Movie_Draw(int32_t *arg1);
uint32_t Movie_IsPlaying(void);
void Movie_LayoutSubtitle(int32_t arg1,int32_t *arg2);
bool Movie_LoadSubtitles(int32_t arg1,uint32_t arg2,CodePointer *arg3);
uint32_t * Movie_Open(uint32_t arg1,int32_t arg2,uint32_t arg3);
uint32_t Movie_OpenFile(int32_t arg1,uint32_t arg2);
uint32_t Movie_OpenSound(int32_t arg1,uint32_t arg2);
uint32_t Movie_ReadFrame(int32_t arg1,uint32_t arg2);
void Movie_SetFont(int32_t arg1,int32_t arg2,int32_t arg3);
void Movie_Shutdown(void);
int32_t Movie_Update(uint32_t *arg1);
uint32_t Movie_WinProcCB(uint32_t arg1,int32_t arg2,uint32_t arg3);

#ifdef __cplusplus
}
#endif

#endif
