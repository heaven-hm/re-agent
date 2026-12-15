/*
 * Project I.G.I. (2000) - keys module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_KEYS_KEYS_H
#define IGI_KEYS_KEYS_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Keys_Clear(void);
bool Keys_GetCount(void);
void Keys_Install(void);
uint32_t Keys_Pop(void);
void Keys_Push(uint32_t parameter1);
void Keys_Uninstall(void);
uint32_t Keys_WndProc(uint32_t parameter1,int32_t parameter2,int32_t parameter3);

#ifdef __cplusplus
}
#endif

#endif
