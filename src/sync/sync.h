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

uint32_t Sync_Create();
uint32_t Sync_Delete();
uint32_t Sync_Draw();
uint8_t Sync_GetEvent0();
uint8_t Sync_GetEvent1();
uint32_t Sync_Init();
uint32_t Sync_Shutdown();

#ifdef __cplusplus
}
#endif

#endif
