/*
 * Project I.G.I. (2000) - decompiled function 00495C10
 *
 * Name      : Mixer_SetVolume
 * Module    : misc
 * Signature : void Mixer_SetVolume(HMIXEROBJ parameter1,int32_t parameter2,int32_t parameter3,uint32_t parameter4,uint32_t parameter5 )
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Mixer_SetVolume(HMIXEROBJ parameter1,int32_t parameter2,int32_t parameter3,uint32_t parameter4,uint32_t parameter5 )
{
  uint32_t localValue_20;
  uint32_t localValue_1c;
  tMIXERCONTROLDETAILS localValue_18;

  localValue_18.paDetails = &localValue_20;
  localValue_18.cbStruct = 0x18;
  localValue_18.cbDetails = 4;
  localValue_18.dwControlID = *(DWORD *)(parameter3 + 4);
  localValue_18.u.hwndOwner = *(HWND *)(parameter3 + 0x10);
  localValue_18.cChannels = *(uint32_t *)(parameter2 + 0x1c);
  if (localValue_18.cChannels != 0) {
    localValue_20 = parameter4;
  }
  if (1 < localValue_18.cChannels) {
    localValue_1c = parameter5;
  }
  mixerSetControlDetails(parameter1,&localValue_18,0x80000000);
  return;
}
