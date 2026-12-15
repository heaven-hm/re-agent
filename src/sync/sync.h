/*
 * Project I.G.I. (2000) - sync module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_SYNC_SYNC_H
#define IGI_SYNC_SYNC_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Sync_Create(int32_t parameter1);
void Sync_Delete(void);
void Sync_Draw(int32_t *parameter1);
uint8_t Sync_GetEvent0(void);
uint8_t Sync_GetEvent1(void);
void Sync_Init(void);
void Sync_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
