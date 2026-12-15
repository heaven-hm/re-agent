/*
 * Project I.G.I. (2000) - decompiled function 00495C10
 *
 * Name      : Mixer_SetVolume
 * Module    : misc
 * Signature : uint32_t Mixer_SetVolume(HMIXEROBJ arg1, int32_t arg2, int32_t arg3, uint32_t arg4, uint32_t arg5)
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

uint32_t Mixer_SetVolume(HMIXEROBJ arg1, int32_t arg2, int32_t arg3, uint32_t arg4, uint32_t arg5)
{
  uint32_t local_20;
  uint32_t local_1c;
  tMIXERCONTROLDETAILS local_18;

  local_18.paDetails = &local_20;
  local_18.cbStruct = 0x18;
  local_18.cbDetails = 4;
  local_18.dwControlID = *(DWORD *)(arg3 + 4);
  local_18.u.hwndOwner = *(HWND *)(arg3 + 0x10);
  local_18.cChannels = *(uint32_t *)(arg2 + 0x1c);
  if (local_18.cChannels != 0) {
    local_20 = arg4;
  }
  if (1 < local_18.cChannels) {
    local_1c = arg5;
  }
  mixerSetControlDetails(arg1,&local_18,0x80000000);
  return;
}
