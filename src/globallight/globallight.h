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

uint32_t GlobalLight_Apply();
uint32_t GlobalLight_Close();
uint32_t GlobalLight_Create();
uint32_t GlobalLight_Delete();
uint32_t GlobalLight_GetParams();
uint32_t GlobalLight_Open();
uint32_t GlobalLight_ParamsChanged();
uint32_t GlobalLight_SetTime();

#ifdef __cplusplus
}
#endif

#endif
