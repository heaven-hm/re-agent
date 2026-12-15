/*
 * Project I.G.I. (2000) - decompiled function 004150E0
 *
 * Name      : IntroScreen_Create
 * Module    : introscreen
 * Signature : uint32_t IntroScreen_Create(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "introscreen.h"

uint32_t IntroScreen_Create(int32_t arg1, uint32_t *arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t uVal3;

  iVal2 = Resource_Exists(string_LANGUAGE_movies_res_005394d8);
  if (iVal2 == 0) {
    *(uint32_t *)(arg1 + 0x30) = 0;
  }
  else {
    uVal3 = Resource_Load(string_LANGUAGE_movies_res_005394d8,0);
    *(uint32_t *)(arg1 + 0x30) = uVal3;
  }
  iVal2 = Profile_GetActive();
  if (iVal2 != 0) {
    Display_SetPreferredDevice(iVal2 + 0x11f,iVal2 + 0x1f);
  }
  *(uint32_t *)(arg1 + 0x24) = 0;
  *(uint32_t *)(arg1 + 0x20) = *arg2;
  *(uint8_t *)(arg1 + 0x34) = *(uint8_t *)(arg2 + 2);
  uPtr1 = (uint32_t *)arg2[1];
  *(uint32_t **)(arg1 + 0x28) = uPtr1;
  uVal3 = *uPtr1;
  *(uint32_t *)(arg1 + 0x24) = 1;
  uVal3 = Movie_Open(uVal3,IntroScreen_LoadSubtitles,0);
  *(uint32_t *)(arg1 + 0x2c) = uVal3;
  return;
}
