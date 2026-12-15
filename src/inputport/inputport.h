/*
 * Project I.G.I. (2000) - inputport module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_INPUTPORT_INPUTPORT_H
#define IGI_INPUTPORT_INPUTPORT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t InputPort_Init();
uint32_t InputPort_InputHandler();
uint32_t InputPort_LoadParameters();
uint32_t InputPort_New();
uint32_t InputPort_ResetUnused();
uint32_t InputPort_Setup();
uint32_t InputPort_Shutdown();

#ifdef __cplusplus
}
#endif

#endif
