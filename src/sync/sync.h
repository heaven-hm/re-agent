/*
 * Project I.G.I. (2000) - sync module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_SYNC_SYNC_H
#define IGI_SYNC_SYNC_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Sync_Create(Sync * s);
uint32_t Sync_Delete();
void Sync_Draw(Sync * s);
uint8_t Sync_GetEvent0();
uint8_t Sync_GetEvent1();
void Sync_Init(void);
void Sync_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
