/*
 * Project I.G.I. (2000) - introscreen module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_INTROSCREEN_INTROSCREEN_H
#define IGI_INTROSCREEN_INTROSCREEN_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t IntroScreen_Create();
uint32_t IntroScreen_Delete();
uint32_t IntroScreen_Init();
uint32_t IntroScreen_LoadSubtitles();
uint32_t IntroScreen_New();
uint32_t IntroScreen_Run();
uint32_t IntroScreen_Shutdown();

#ifdef __cplusplus
}
#endif

#endif
