/*
 * Project I.G.I. (2000) - afterburner module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_AFTERBURNER_AFTERBURNER_H
#define IGI_AFTERBURNER_AFTERBURNER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Afterburner_Close(void);
void Afterburner_Create(int32_t parameter1,uint32_t *parameter2);
void Afterburner_Draw(int32_t parameter1);
void Afterburner_DrawPrim(int32_t parameter1);
void Afterburner_Init(void);
void Afterburner_Move(int32_t parameter1,uint32_t *parameter2);
void Afterburner_Run(float parameter1);

#ifdef __cplusplus
}
#endif

#endif
