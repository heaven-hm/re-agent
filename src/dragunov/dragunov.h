/*
 * Project I.G.I. (2000) - dragunov module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_DRAGUNOV_DRAGUNOV_H
#define IGI_DRAGUNOV_DRAGUNOV_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Dragunov_Close(void);
void Dragunov_Config(uint32_t parameter1,uint32_t *parameter2);
void Dragunov_Create(int32_t parameter1,uint32_t parameter2);
void Dragunov_Open(void);
void Dragunov_Render(int32_t parameter1,uint32_t parameter2);
void Dragunov_Use(int32_t parameter1,int32_t parameter2);

#ifdef __cplusplus
}
#endif

#endif
