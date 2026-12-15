/*
 * Project I.G.I. (2000) - decompiled function 004E7200
 *
 * Name      : Sound_PlayDefined
 * Module    : sound
 * Signature : uint32_t Sound_PlayDefined(char *arg1, uint32_t arg2, uint32_t *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_PlayDefined(char *arg1, uint32_t arg2, uint32_t *arg3)
{
  int32_t iVal1;
  int16_t sVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t * uPtr8;
  char * local_60;
  int32_t local_5c;
  uint32_t stackArr_58 [22];

  if (((globalData_00a5e60a == '\0') && (*globalData_00a5e610 != 0)) && (*arg1 != '\0')) {
    local_60 = arg1;
    local_5c = 0;
    iVal7 = 0;
    if (0 < *globalData_00a5e610) {
      iVal6 = 8;
      do {
        iVal1 = *(int32_t *)(uintptr_t)(int64_t)((iVal6 + (int32_t)globalData_00a5e610));
        uVal3 = Sound_GetFindEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
                  (iVal1,&local_60);
        iVal7 = iVal7 + 1;
        iVal6 = iVal6 + 4;
      } while (iVal7 < *globalData_00a5e610);
      if (((local_5c != 0) &&
          (sVal2 = SoundDefGroup_GetType(), *(int16_t *)(local_5c + 0x1c) != sVal2)) &&
         ((sVal2 = SoundDefGraph_GetType(), *(int16_t *)(local_5c + 0x1c) != sVal2 &&
          (sVal2 = SoundDefTriggerOnce_GetType(), *(int16_t *)(local_5c + 0x1c) != sVal2)))) {
        iVal7 = local_5c + 0xff;
        uVal4 = Sound_HashBucket(iVal7);
        uVal5 = Sound_HashName(iVal7);
        if (arg3 == (uint32_t *)0x0) {
          SoundParams_Init(stackArr_58);
        }
        else {
          uPtr8 = stackArr_58;
          for (iVal7 = 8; iVal7 != 0; iVal7 = iVal7 + -1) {
            *uPtr8 = *arg3;
            arg3 = arg3 + 1;
            uPtr8 = uPtr8 + 1;
          }
        }
        iVal7 = globalData_00a5e5f8;
        globalData_00a5e5f8 = globalData_00a5e5f8 + 1;
        SoundInst_Request(iVal7,uVal4,uVal5,arg2 | 1,stackArr_58);
      }
    }
  }
  return;
}
