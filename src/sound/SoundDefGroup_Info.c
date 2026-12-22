/*
 * Project I.G.I. (2000) - decompiled function 004EB620
 *
 * Name      : SoundDefGroup_Info
 * Module    : sound
 * Signature : void SoundDefGroup_Info(SoundDefGroup * soundDefGroup, SoundInfo * soundInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefGroup_Info(SoundDefGroup * soundDefGroup, SoundInfo * soundInfo)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(soundDefGroup));
  int32_t * info = (int32_t *)igi_ptr((uintptr_t)(soundInfo));
  int32_t intValue1;
  uint32_t infoEvent;

  intValue1 = *(int32_t *)(group + 0x14);
  infoEvent = Sound_GetInfoEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(infoEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(infoEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
              (intValue1,info);
  }
  if (*info == 0) {
    *info = group + 0x48;
  }
  return;

}
