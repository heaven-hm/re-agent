/*
 * Project I.G.I. (2000) - ambientarea module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_AMBIENTAREA_AMBIENTAREA_H
#define IGI_AMBIENTAREA_AMBIENTAREA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void AmbientArea_Close(void);
void AmbientArea_Create(int32_t parameter1);
void AmbientArea_Delete(int32_t parameter1);
void AmbientArea_GetParams(uint32_t parameter1,uint32_t *parameter2);
void AmbientArea_Init(void);
uint32_t AmbientArea_New(uint32_t parameter1);
void AmbientArea_Process(int32_t parameter1);
void AmbientArea_Run(int32_t parameter1);
void AmbientArea_Set(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t *parameter4, char *parameter5);

#ifdef __cplusplus
}
#endif

#endif
