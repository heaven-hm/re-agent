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

void IntroScreen_Create(IntroScreen * s, IntroArgs * a);
void IntroScreen_Delete(IntroScreen * s);
void IntroScreen_Init(void);
char IntroScreen_LoadSubtitles(void * arg1, const char * arg2);
uint32_t IntroScreen_New();
void IntroScreen_Run(IntroScreen * s);
void IntroScreen_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
