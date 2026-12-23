/*
 * Project I.G.I. (2000) - decompiled function 004150E0
 *
 * Name      : IntroScreen_Create
 * Module    : introscreen
 * Signature : void IntroScreen_Create(IntroScreen * introScreen, IntroArgs * introArgs)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "introscreen.h"

void IntroScreen_Create(IntroScreen * introScreen, IntroArgs * introArgs)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(introScreen));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(introArgs));
  uint32_t * movie_list;
  int32_t active;
  uint32_t open;

  active = Resource_Exists((const char *)(uintptr_t)(string_LANGUAGE_movies_res_005394d8));
  if (active == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0x30)))) = 0;
  }
  else {
    open = Resource_Load(string_LANGUAGE_movies_res_005394d8,0);
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0x30)))) = open;
  }
  active = Profile_GetActive();
  if (active != 0) {
    Display_SetPreferredDevice((const char *)(uintptr_t)(active + 0x11f), (const char *)(uintptr_t)(active + 0x1f));
  }
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x20)))) = *valueA;
  *((uint8_t *)igi_ptr((uintptr_t)((text + 0x34)))) = *((uint8_t *)igi_ptr((uintptr_t)((valueA + 2))));
  movie_list = ((uint32_t *)igi_ptr((uintptr_t)(valueA[1])));
  *((uint32_t **)igi_ptr((uintptr_t)((text + 0x28)))) = movie_list;
  open = *movie_list;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x24)))) = 1;
  open = Movie_Open(open,IntroScreen_LoadSubtitles,0);
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x2c)))) = open;
  return;

}
