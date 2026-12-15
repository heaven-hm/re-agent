/*
 * Project I.G.I. (2000) - screen module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_SCREEN_SCREEN_H
#define IGI_SCREEN_SCREEN_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Screen_GetDrawEvent(void);
uint32_t Screen_GetFrame(void);
uint16_t Screen_GetType(void);
void Screen_Init(void);
void Screen_New(uint32_t parameter1);
uint32_t Screen_RequestMode(uint32_t *parameter1,uint8_t parameter2);
void Screen_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
