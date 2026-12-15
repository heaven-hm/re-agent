/*
 * Project I.G.I. (2000) - decompiled function 00495C10
 *
 * Name      : Mixer_SetVolume
 * Module    : misc
 * Signature : uint32_t Mixer_SetVolume(HMIXEROBJ hmx, int32_t line, int32_t ctrl, uint32_t left, uint32_t right)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Mixer_SetVolume(HMIXEROBJ hmx, int32_t line, int32_t ctrl, uint32_t left, uint32_t right)
{
  uint32_t localVar_20;
  uint32_t localVar_1c;
  tMIXERCONTROLDETAILS localVar_18;

  localVar_18.paDetails = &localVar_20;
  localVar_18.cbStruct = 0x18;
  localVar_18.cbDetails = 4;
  localVar_18.dwControlID = *(DWORD *)(ctrl + 4);
  localVar_18.u.hwndOwner = *(HWND *)(ctrl + 0x10);
  localVar_18.cChannels = *(uint32_t *)(line + 0x1c);
  if (localVar_18.cChannels != 0) {
    localVar_20 = left;
  }
  if (1 < localVar_18.cChannels) {
    localVar_1c = right;
  }
  mixerSetControlDetails(hmx,&localVar_18,0x80000000);
  return 0;
}
