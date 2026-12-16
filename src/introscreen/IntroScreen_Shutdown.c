/*
 * Project I.G.I. (2000) - decompiled function 00415480
 *
 * Name      : IntroScreen_Shutdown
 * Module    : introscreen
 * Signature : void IntroScreen_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "introscreen.h"

void IntroScreen_Shutdown(void)
{
  uint16_t extraOutVar;

  SoundFree((const char *)(uintptr_t)(string_LOCAL_screens_intro_005394b4));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057b198) & 0xFFFFULL)))));
  Alias_Remove((const char *)(uintptr_t)(string_INTROSCREEN_005394a4));
  return;

}
