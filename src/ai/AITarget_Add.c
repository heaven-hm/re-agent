/*
 * Project I.G.I. (2000) - decompiled function 00451080
 *
 * Name      : AITarget_Add
 * Module    : ai
 * Signature : uint32_t * AITarget_Add(int32_t parameter1,int32_t parameter2)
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

uint32_t * AITarget_Add(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  char *codePointer6;
  uint32_t *unsignedPointer7;

  unsignedPointer3 = (uint32_t *)*globalData_0058a9d8;
  unsignedPointer5 = globalData_0058a9d8;
  do {
    unsignedPointer7 = unsignedPointer3;
    if (unsignedPointer7 == (uint32_t *)0x0) {
label_004510d0:
      integerValue1 = 0;
      codePointer6 = &globalData_0057d840;
      do {
        if (*codePointer6 == '\0') {
          integerValue2 = integerValue1 * 0x130;
          unsignedPointer7 = (uint32_t *)(&globalData_0057d838 + integerValue2);
          unsignedValue4 = TaskRef_Add(parameter2);
          (&globalData_0057d844)[integerValue1 * 0x4c] = unsignedValue4;
          *(uint32_t *)(integerValue2 + 0x57d960) = 1;
          (&globalData_0057d840)[integerValue2] = 1;
          *(uint32_t *)(integerValue2 + 0x57d964) = 0;
          unsignedValue4 = *(uint32_t *)(parameter1 + 0x14);
          *(uint32_t *)(integerValue2 + 0x57d8c8) = 0xffffffff;
          *(uint32_t *)(integerValue2 + 0x57d848) = unsignedValue4;
          unsignedPointer5 = (uint32_t *)DynCubeObj_GetPosition(parameter2);
          unsignedPointer3 = (uint32_t *)(integerValue2 + 0x57d948);
          for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
            *unsignedPointer3 = *unsignedPointer5;
            unsignedPointer5 = unsignedPointer5 + 1;
            unsignedPointer3 = unsignedPointer3 + 1;
          }
          *(uint32_t *)(integerValue2 + 0x57d83c) = 0;
          *unsignedPointer7 = 0;
          List_AddTail(&globalData_0058a9d8,unsignedPointer7);
          return unsignedPointer7;
        }
        codePointer6 = codePointer6 + 0x130;
        integerValue1 = integerValue1 + 1;
      } while ((int32_t)codePointer6 < 0x57e1c0);
      return (uint32_t *)0x0;
    }
    if (((*(char *)(unsignedPointer5 + 2) != '\0') && (parameter2 != 0)) && (*(int32_t *)unsignedPointer5[3] == parameter2)) {
      integerValue1 = Human_GetIndex(*(int32_t *)unsignedPointer5[3]);
      integerValue2 = Human_GetIndex(parameter2);
      if (integerValue1 == integerValue2) {
        if (unsignedPointer5 != (uint32_t *)0x0) {
          unsignedValue4 = *(uint32_t *)(parameter1 + 0x14);
          unsignedPointer5[unsignedPointer5[0x4a] + 0x24] = 0xffffffff;
          unsignedPointer5[unsignedPointer5[0x4a] + 4] = unsignedValue4;
          unsignedPointer5[0x4a] = unsignedPointer5[0x4a] + 1;
          unsignedPointer3 = (uint32_t *)DynCubeObj_GetPosition(parameter2);
          unsignedPointer7 = unsignedPointer5 + 0x44;
          for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
            *unsignedPointer7 = *unsignedPointer3;
            unsignedPointer3 = unsignedPointer3 + 1;
            unsignedPointer7 = unsignedPointer7 + 1;
          }
          return unsignedPointer5;
        }
        goto label_004510d0;
      }
    }
    unsignedPointer3 = (uint32_t *)*unsignedPointer7;
    unsignedPointer5 = unsignedPointer7;
  } while( true );
}
