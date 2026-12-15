/*
 * Project I.G.I. (2000) - introscreen module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_INTROSCREEN_INTROSCREEN_H
#define IGI_INTROSCREEN_INTROSCREEN_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void IntroScreen_Create(int32_t parameter1,uint32_t *parameter2);
void IntroScreen_Delete(int32_t parameter1);
void IntroScreen_Init(void);
uint32_t IntroScreen_LoadSubtitles(uint32_t parameter1,uint32_t parameter2);
void IntroScreen_New(uint32_t parameter1,int32_t parameter2,uint8_t parameter3);
void IntroScreen_Run(int32_t parameter1);
void IntroScreen_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
