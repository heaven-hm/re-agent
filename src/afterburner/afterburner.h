/*
 * Project I.G.I. (2000) - afterburner module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_AFTERBURNER_AFTERBURNER_H
#define IGI_AFTERBURNER_AFTERBURNER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Afterburner_Close();
uint32_t Afterburner_Create();
uint32_t Afterburner_Draw();
uint32_t Afterburner_DrawPrim();
uint32_t Afterburner_Init();
uint32_t Afterburner_Move();
uint32_t Afterburner_Run();

#ifdef __cplusplus
}
#endif

#endif
