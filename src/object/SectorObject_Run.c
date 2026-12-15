/*
 * Project I.G.I. (2000) - decompiled function 004DE4E0
 *
 * Name      : SectorObject_Run
 * Module    : object
 * Signature : void SectorObject_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;

  unsignedPointer5 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer5 != 0) && (unsignedPointer5 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer5;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4))(unsignedPointer5);
      }
      unsignedPointer5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer5 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(parameter1 + 0xe8) != 0) &&
     (unsignedPointer5 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8), *unsignedPointer5 != 0)) {
    while (unsignedPointer5 != (uint32_t *)0x0) {
      pointerValue1 = (int32_t *)*unsignedPointer5;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4))(unsignedPointer5);
      }
      integerValue3 = globalData_00afa7e0 * 4;
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer5 = *(uint32_t **)(&globalData_00afa6dc + integerValue3);
    }
  }
  if ((*(int32_t *)(parameter1 + 0x6c) != 0) && (*(int32_t *)(parameter1 + 0x148) != 0)) {
    pointerValue1 = *(int32_t **)(*(int32_t *)(parameter1 + 0x148) + 8);
    integerValue3 = globalData_00afa7e0;
    if (*pointerValue1 != 0) {
      while (pointerValue1 != (int32_t *)0x0) {
        unsignedPointer5 = (uint32_t *)pointerValue1[2];
        if (*unsignedPointer5 != 0) {
          while (unsignedPointer5 != (uint32_t *)0x0) {
            pointerValue2 = (int32_t *)*unsignedPointer5;
            if (pointerValue2 == (int32_t *)0x0) {
              unsignedValue4 = 0;
            }
            else {
              unsignedValue4 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
            }
            (&globalData_00afa6e0)[integerValue3] = unsignedValue4;
            globalData_00afa7e0 = integerValue3 + 1;
            if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4) != (CodePointer *)0x0) {
              (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4))(unsignedPointer5);
            }
            integerValue3 = globalData_00afa7e0 + -1;
            unsignedPointer5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
            globalData_00afa7e0 = integerValue3;
          }
        }
        if ((pointerValue1[0x3a] != 0) && (unsignedPointer5 = *(uint32_t **)(pointerValue1[0x3a] + 8), *unsignedPointer5 != 0)) {
          while (unsignedPointer5 != (uint32_t *)0x0) {
            pointerValue2 = (int32_t *)*unsignedPointer5;
            if (pointerValue2 == (int32_t *)0x0) {
              unsignedValue4 = 0;
            }
            else {
              unsignedValue4 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
            }
            (&globalData_00afa6e0)[integerValue3] = unsignedValue4;
            globalData_00afa7e0 = integerValue3 + 1;
            if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4) != (CodePointer *)0x0) {
              (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4))(unsignedPointer5);
            }
            integerValue3 = globalData_00afa7e0 + -1;
            unsignedPointer5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
            globalData_00afa7e0 = integerValue3;
          }
        }
        pointerValue1 = (int32_t *)*pointerValue1;
        if (pointerValue1 == (int32_t *)0x0) {
          return;
        }
        if (*pointerValue1 == 0) {
          return;
        }
      }
    }
  }
  return;
}
