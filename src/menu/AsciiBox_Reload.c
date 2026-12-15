/*
 * Project I.G.I. (2000) - decompiled function 0041C9D0
 *
 * Name      : AsciiBox_Reload
 * Module    : menu
 * Signature : void AsciiBox_Reload(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void AsciiBox_Reload(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;

  if (*(int32_t *)(parameter1 + 0xdc) != 0) {
    Qhash_Init(1);
    Mem_Free(*(uint32_t *)(parameter1 + 0xdc));
    *(uint32_t *)(parameter1 + 0xdc) = 0;
    Qhash_Reset();
  }
  *(uint32_t *)(parameter1 + 0xdc) = 0;
  *(uint32_t *)(parameter1 + 0xe4) = 0;
  if (((*(int32_t *)(parameter1 + 0x44) != 0) && (*(int32_t *)(parameter1 + 0xd4) != 0)) &&
     (integerValue2 = QFile_ReadWrite(parameter1 + 0x94,&globalData_0053b604), integerValue2 != 0)) {
    integerValue3 = File_GetSize(integerValue2);
    Qhash_Init(1);
    unsignedValue4 = Mem_Alloc(integerValue3 + 2,4);
    *(uint32_t *)(parameter1 + 0xdc) = unsignedValue4;
    Qhash_Reset();
    Resource_Unpack(integerValue2,*(int32_t *)(parameter1 + 0xdc) + 1,integerValue3);
    File_Close(integerValue2);
    *(uint8_t *)(*(int32_t *)(parameter1 + 0xdc) + 1 + integerValue3) = 0;
    **(uint8_t **)(parameter1 + 0xdc) = 0;
    unsignedValue4 = AsciiBox_Wrap(*(uint32_t *)(parameter1 + 0xd8),*(uint32_t *)(parameter1 + 0xd4),
                          *(int32_t *)(parameter1 + 0xdc) + 1,*(int32_t *)(parameter1 + 0x28) + -0x1c);
    *(uint32_t *)(parameter1 + 0xe4) = unsignedValue4;
  }
  *(uint32_t *)(parameter1 + 0xe8) = 0;
  *(int32_t *)(parameter1 + 0xe0) = *(int32_t *)(parameter1 + 0xdc) + 1;
  unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer6;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      integerValue2 = MenuWindow_GetUpdateTextEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])(unsignedPointer6);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer6 != (uint32_t *)0x0);
  }
  return;
}
