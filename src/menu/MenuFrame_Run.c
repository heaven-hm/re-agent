/*
 * Project I.G.I. (2000) - decompiled function 00422A50
 *
 * Name      : MenuFrame_Run
 * Module    : menu
 * Signature : uint32_t MenuFrame_Run(int32_t modelFile)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuFrame_Run(int32_t modelFile)
{
  int32_t * ptrVal1;
  char charValue2;
  uint32_t type;
  uint32_t type2;
  uint16_t extraOutVar;

  if (*(char *)(modelFile + 0x4c) != '\0') {
    MenuWindow_HitTest(modelFile,*(uint32_t *)(modelFile + 0x20),*(uint32_t *)(modelFile + 0x24),
                       *(uint32_t *)(modelFile + 0x28),*(uint32_t *)(modelFile + 0x2c),0,0);
    if ((*(char *)(modelFile + 0x49) != '\0') && (*(char *)(modelFile + 0x48) == '\0')) {
      MenuManager_FocusItem(*(uint32_t *)(modelFile + 0x44),modelFile);
    }
    ptrVal1 = *(int32_t **)(modelFile + 8);
    if (*ptrVal1 != 0) {
      while (ptrVal1 != (int32_t *)0x0) {
        type = MenuWindow_GetType();
        charValue2 = TaskType_IsA(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((int16_t)ptrVal1[7]) & 0xFFFFULL))),type);
        if (charValue2 != '\0') {
          ptrVal1[0x14] = *(int32_t *)(modelFile + 0x50);
          *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal1 + 0x4d)) = *(uint8_t *)(modelFile + 0x4d);
        }
        ptrVal1 = (int32_t *)*ptrVal1;
        if ((ptrVal1 == (int32_t *)0x0) || (*ptrVal1 == 0)) break;
      }
    }
  }
  *(uint32_t *)(modelFile + 0x50) = 0;
  type2 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type2 & 0xffff) * 4))(modelFile);
  return 0;
}
