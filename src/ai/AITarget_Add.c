/*
 * Project I.G.I. (2000) - decompiled function 00451080
 *
 * Name      : AITarget_Add
 * Module    : ai
 * Signature : uint32_t * AITarget_Add(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t * AITarget_Add(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  char * cPtr6;
  uint32_t * uPtr7;

  uPtr3 = (uint32_t *)*globalData_0058a9d8;
  uPtr5 = globalData_0058a9d8;
  do {
    uPtr7 = uPtr3;
    if (uPtr7 == (uint32_t *)0x0) {
label_004510d0:
      iVal1 = 0;
      cPtr6 = &globalData_0057d840;
      do {
        if (*cPtr6 == '\0') {
          iVal2 = iVal1 * 0x130;
          uPtr7 = (uint32_t *)(&globalData_0057d838 + iVal2);
          uVal4 = TaskRef_Add(arg2);
          (&globalData_0057d844)[iVal1 * 0x4c] = uVal4;
          *(uint32_t *)(iVal2 + 0x57d960) = 1;
          (&globalData_0057d840)[iVal2] = 1;
          *(uint32_t *)(iVal2 + 0x57d964) = 0;
          uVal4 = *(uint32_t *)(arg1 + 0x14);
          *(uint32_t *)(iVal2 + 0x57d8c8) = 0xffffffff;
          *(uint32_t *)(iVal2 + 0x57d848) = uVal4;
          uPtr5 = (uint32_t *)DynCubeObj_GetPosition(arg2);
          uPtr3 = (uint32_t *)(iVal2 + 0x57d948);
          for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
            *uPtr3 = *uPtr5;
            uPtr5 = uPtr5 + 1;
            uPtr3 = uPtr3 + 1;
          }
          *(uint32_t *)(iVal2 + 0x57d83c) = 0;
          *uPtr7 = 0;
          List_AddTail(&globalData_0058a9d8,uPtr7);
          return uPtr7;
        }
        cPtr6 = cPtr6 + 0x130;
        iVal1 = iVal1 + 1;
      } while ((int32_t)cPtr6 < 0x57e1c0);
      return (uint32_t *)0x0;
    }
    if (((*(char *)(uPtr5 + 2) != '\0') && (arg2 != 0)) && (*(int32_t *)uPtr5[3] == arg2)) {
      iVal1 = Human_GetIndex(*(int32_t *)uPtr5[3]);
      iVal2 = Human_GetIndex(arg2);
      if (iVal1 == iVal2) {
        if (uPtr5 != (uint32_t *)0x0) {
          uVal4 = *(uint32_t *)(arg1 + 0x14);
          uPtr5[uPtr5[0x4a] + 0x24] = 0xffffffff;
          uPtr5[uPtr5[0x4a] + 4] = uVal4;
          uPtr5[0x4a] = uPtr5[0x4a] + 1;
          uPtr3 = (uint32_t *)DynCubeObj_GetPosition(arg2);
          uPtr7 = uPtr5 + 0x44;
          for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
            *uPtr7 = *uPtr3;
            uPtr3 = uPtr3 + 1;
            uPtr7 = uPtr7 + 1;
          }
          return uPtr5;
        }
        goto label_004510d0;
      }
    }
    uPtr3 = (uint32_t *)*uPtr7;
    uPtr5 = uPtr7;
  } while( true );
}
