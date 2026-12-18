/*
 * Project I.G.I. (2000) - globallight module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_GLOBALLIGHT_GLOBALLIGHT_H
#define IGI_GLOBALLIGHT_GLOBALLIGHT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void GlobalLight_Apply(GlobalLight * globalLight);
void GlobalLight_Close(void);
void GlobalLight_Create(GlobalLight * globalLight);
uint32_t GlobalLight_Delete();
void GlobalLight_GetParams(void * dataPtr, void ** dataPtr2);
void GlobalLight_Open(void);
void GlobalLight_ParamsChanged(GlobalLight * globalLight);
void GlobalLight_SetTime(float floatValue);
#ifdef __cplusplus
}
#endif

#endif
