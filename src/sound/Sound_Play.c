/*
 * Project I.G.I. (2000) - decompiled function 004E6B00
 *
 * Name      : Sound_Play
 * Module    : sound
 * Signature : uint32_t Sound_Play(uint32_t owner, char * name)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_Play(uint32_t owner, char * name)
{
  int32_t intValue1;
  uint32_t findEvent;
  uint32_t uintValue3;
  uint16_t extraOutVar;
  int32_t intValue4;
  int32_t * ptrVal5;
  int32_t intValue6;
  char * localVar_10;
  int32_t * localVar_c;
  int32_t * piStack_8;
  uint8_t stackUint_4;

  if (((globalData_00a5e60a == '\0') && ((*(uint32_t *)igi_ptr((uintptr_t)globalData_00a5e610)) != 0)) && (*name != '\0')) {
    localVar_10 = name;
    localVar_c = (int32_t *)0x0;
    intValue6 = 0;
    if (0 < (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a5e610))) {
      intValue4 = 8;
      do {
        intValue1 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)globalData_00a5e610 + intValue4));
        findEvent = Sound_GetFindEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[(findEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
                  (intValue1,&localVar_10);
        intValue6 = intValue6 + 1;
        intValue4 = intValue4 + 4;
      } while (intValue6 < (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a5e610)));
      if (localVar_c != (int32_t *)0x0) {
        piStack_8 = localVar_c;
        stackUint_4 = 0;
        uintValue3 = Task_New(owner,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((int16_t)localVar_c[7]) & 0xFFFFULL))),&piStack_8);
        ptrVal5 = (int32_t *)localVar_c[2];
        if ((*ptrVal5 != 0) && (ptrVal5 != (int32_t *)0x0)) {
          while( true ) {
            piStack_8 = ptrVal5;
            Task_New(uintValue3,(int16_t)ptrVal5[7],&piStack_8);
            ptrVal5 = (int32_t *)*ptrVal5;
            if (ptrVal5 == (int32_t *)0x0) break;
            if (*ptrVal5 == 0) {
              return uintValue3;
            }
            if (ptrVal5 == (int32_t *)0x0) {
              return uintValue3;
            }
          }
        }
        return uintValue3;
      }
    }
  }
  return 0;
}
