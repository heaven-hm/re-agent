/*
 * Project I.G.I. (2000) - keys module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_KEYS_KEYS_H
#define IGI_KEYS_KEYS_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Keys_Clear();
bool Keys_GetCount();
uint32_t Keys_Install();
uint32_t Keys_Pop();
uint32_t Keys_Push();
uint32_t Keys_Uninstall();
uint32_t Keys_WndProc();

#ifdef __cplusplus
}
#endif

#endif
