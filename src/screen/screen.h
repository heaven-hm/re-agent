/*
 * Project I.G.I. (2000) - screen module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_SCREEN_SCREEN_H
#define IGI_SCREEN_SCREEN_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Screen_Draw(Task * task2);
uint32_t Screen_GetDrawEvent();
int Screen_GetFrame(void);
uint16_t Screen_GetType();
void Screen_Init(void);
Task * Screen_New(void * dataPtr);
uint32_t Screen_RequestMode(uint32_t * requested_mode, uint8_t mode_flags);
void Screen_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
