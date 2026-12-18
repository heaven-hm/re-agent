/*
 * Project I.G.I. (2000) - decompiled function 00451080
 *
 * Name      : AITarget_Add
 * Module    : ai
 * Signature : AITarget * AITarget_Add(HumanAI * humanAI, Task * task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

AITarget * AITarget_Add(HumanAI * humanAI, Task * task)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t target = (int32_t)igi_guest_addr((const void *)(task));
  int32_t index;
  int32_t index2;
  uint32_t * position;
  uint32_t uintValue4;
  uint32_t * position2;
  char * charPtr6;
  uint32_t * uintPtr7;

  position = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_0058a9d8));
  position2 = globalData_0058a9d8;
  do {
    uintPtr7 = position;
    if (uintPtr7 == (uint32_t *)0x0) {
label_004510d0:
      index = 0;
      charPtr6 = &globalData_0057d840;
      do {
        if (*charPtr6 == '\0') {
          index2 = index * 0x130;
          uintPtr7 = (uint32_t *)(&globalData_0057d838 + index2);
          uintValue4 = TaskRef_Add((Task *)(uintptr_t)(target));
          (&globalData_0057d844)[index * 0x4c] = uintValue4;
          *(uint32_t *)(index2 + 0x57d960) = 1;
          (&globalData_0057d840)[index2] = 1;
          *(uint32_t *)(index2 + 0x57d964) = 0;
          uintValue4 = *(uint32_t *)(aiState + 0x14);
          *(uint32_t *)(index2 + 0x57d8c8) = 0xffffffff;
          *(uint32_t *)(index2 + 0x57d848) = uintValue4;
          position2 = (uint32_t *)DynCubeObj_GetPosition(target);
          position = (uint32_t *)(index2 + 0x57d948);
          for (index = 6; index != 0; index = index + -1) {
            *position = *position2;
            position2 = position2 + 1;
            position = position + 1;
          }
          *(uint32_t *)(index2 + 0x57d83c) = 0;
          *uintPtr7 = 0;
          List_AddTail((List *)(uintptr_t)(&globalData_0058a9d8), (Node *)(uintptr_t)(uintPtr7));
          return (AITarget *)(uintPtr7);
        }
        charPtr6 = charPtr6 + 0x130;
        index = index + 1;
      } while ((int32_t)charPtr6 < 0x57e1c0);
      return (AITarget *)((uint32_t *)0x0);
    }
    if (((*(char *)(position2 + 2) != '\0') && (target != 0)) && (*(int32_t *)position2[3] == target)) {
      index = Human_GetIndex((Human *)(uintptr_t)(*(int32_t *)position2[3]));
      index2 = Human_GetIndex((Human *)(uintptr_t)(target));
      if (index == index2) {
        if (position2 != (uint32_t *)0x0) {
          uintValue4 = *(uint32_t *)(aiState + 0x14);
          position2[position2[0x4a] + 0x24] = 0xffffffff;
          position2[position2[0x4a] + 4] = uintValue4;
          position2[0x4a] = position2[0x4a] + 1;
          position = (uint32_t *)DynCubeObj_GetPosition(target);
          uintPtr7 = position2 + 0x44;
          for (index = 6; index != 0; index = index + -1) {
            *uintPtr7 = *position;
            position = position + 1;
            uintPtr7 = uintPtr7 + 1;
          }
          return (AITarget *)(position2);
        }
        goto label_004510d0;
      }
    }
    position = (uint32_t *)*uintPtr7;
    position2 = uintPtr7;
  } while( true );

}
