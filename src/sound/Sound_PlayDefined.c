/*
 * Project I.G.I. (2000) - decompiled function 004E7200
 *
 * Name      : Sound_PlayDefined
 * Module    : sound
 * Signature : uint32_t Sound_PlayDefined(char * name, uint32_t flags, uint32_t * params)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_PlayDefined(char * name, uint32_t flags, uint32_t * params)
{
  int32_t intValue1;
  int16_t shortValue2;
  uint32_t findEvent;
  uint32_t hBucket;
  uint32_t hName;
  int32_t intValue6;
  int32_t intValue7;
  uint32_t * uintPtr8;
  char * localVar_60;
  int32_t localVar_5c;
  uint32_t stackBytes_58 [22];

  if (((globalData_00a5e60a == '\0') && ((*(uint32_t *)igi_ptr((uintptr_t)globalData_00a5e610)) != 0)) && (*name != '\0')) {
    localVar_60 = name;
    localVar_5c = 0;
    intValue7 = 0;
    if (0 < (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a5e610))) {
      intValue6 = 8;
      do {
        intValue1 = *(int32_t *)(uintptr_t)(int64_t)((intValue6 + (int32_t)globalData_00a5e610));
        findEvent = Sound_GetFindEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[(findEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
                  (intValue1,&localVar_60);
        intValue7 = intValue7 + 1;
        intValue6 = intValue6 + 4;
      } while (intValue7 < (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a5e610)));
      if (((localVar_5c != 0) &&
          (shortValue2 = SoundDefGroup_GetType(), *(int16_t *)(localVar_5c + 0x1c) != shortValue2)) &&
         ((shortValue2 = SoundDefGraph_GetType(), *(int16_t *)(localVar_5c + 0x1c) != shortValue2 &&
          (shortValue2 = SoundDefTriggerOnce_GetType(), *(int16_t *)(localVar_5c + 0x1c) != shortValue2)))) {
        intValue7 = localVar_5c + 0xff;
        hBucket = Sound_HashBucket((char *)(uintptr_t)(intValue7));
        hName = Sound_HashName(intValue7);
        if (params == (uint32_t *)0x0) {
          SoundParams_Init((SoundParams *)(uintptr_t)(stackBytes_58));
        }
        else {
          uintPtr8 = stackBytes_58;
          for (intValue7 = 8; intValue7 != 0; intValue7 = intValue7 + -1) {
            *uintPtr8 = *params;
            params = params + 1;
            uintPtr8 = uintPtr8 + 1;
          }
        }
        intValue7 = globalData_00a5e5f8;
        globalData_00a5e5f8 = globalData_00a5e5f8 + 1;
        SoundInst_Request((int)(intValue7), (int)(hBucket), (int)(hName), (uint32_t)(flags | 1), (const SoundParams *)(uintptr_t)(stackBytes_58));
      }
    }
  }
  return 0;
}
