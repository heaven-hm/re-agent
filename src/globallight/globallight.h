/*
 * Project I.G.I. (2000) - globallight module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_GLOBALLIGHT_GLOBALLIGHT_H
#define IGI_GLOBALLIGHT_GLOBALLIGHT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void GlobalLight_Apply(int32_t parameter1);
void GlobalLight_Close(void);
void GlobalLight_Create(int32_t parameter1);
void GlobalLight_Delete(void);
void GlobalLight_GetParams(uint32_t parameter1,uint32_t *parameter2);
void GlobalLight_Open(void);
void GlobalLight_ParamsChanged(int32_t parameter1);
void GlobalLight_SetTime(float parameter1);

#ifdef __cplusplus
}
#endif

#endif
