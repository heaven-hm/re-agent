/*
 * Project I.G.I. (2000) - decompiled function 0041C9D0
 *
 * Name      : AsciiBox_Reload
 * Module    : menu
 * Signature : uint32_t AsciiBox_Reload(int32_t arg1)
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

uint32_t AsciiBox_Reload(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;

  if (*(int32_t *)(arg1 + 0xdc) != 0) {
    Mem_PushMode(1);
    Mem_Free(*(uint32_t *)(arg1 + 0xdc));
    *(uint32_t *)(arg1 + 0xdc) = 0;
    Mem_PopMode();
  }
  *(uint32_t *)(arg1 + 0xdc) = 0;
  *(uint32_t *)(arg1 + 0xe4) = 0;
  if (((*(int32_t *)(arg1 + 0x44) != 0) && (*(int32_t *)(arg1 + 0xd4) != 0)) &&
     (iVal2 = QFile_ReadWrite(arg1 + 0x94,&globalData_0053b604), iVal2 != 0)) {
    iVal3 = File_GetSize(iVal2);
    Mem_PushMode(1);
    uVal4 = Mem_Alloc(iVal3 + 2,4);
    *(uint32_t *)(arg1 + 0xdc) = uVal4;
    Mem_PopMode();
    File_Read(iVal2,*(int32_t *)(arg1 + 0xdc) + 1,iVal3);
    File_Close(iVal2);
    *(uint8_t *)(*(int32_t *)(arg1 + 0xdc) + 1 + iVal3) = 0;
    **(uint8_t **)(arg1 + 0xdc) = 0;
    uVal4 = AsciiBox_Wrap(*(uint32_t *)(arg1 + 0xd8),*(uint32_t *)(arg1 + 0xd4),
                          *(int32_t *)(arg1 + 0xdc) + 1,*(int32_t *)(arg1 + 0x28) + -0x1c);
    *(uint32_t *)(arg1 + 0xe4) = uVal4;
  }
  *(uint32_t *)(arg1 + 0xe8) = 0;
  *(int32_t *)(arg1 + 0xe0) = *(int32_t *)(arg1 + 0xdc) + 1;
  uPtr6 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal2 = MenuWindow_GetUpdateTextEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])(uPtr6);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr6 != (uint32_t *)0x0);
  }
  return;
}
