/*
 * Project I.G.I. (2000) - decompiled function 004071E0
 *
 * Name      : WeaponConfig_Read
 * Module    : weapon
 * Signature : int32_t WeaponConfig_Read(uint32_t parent, char * path)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t WeaponConfig_Read(uint32_t parent, char * path)
{
  char charValue1;
  int32_t * ptrVal2;
  int32_t intValue3;
  uint32_t changedEvent;
  uint32_t uintValue5;
  char * charPtr6;
  uint32_t * uintPtr7;
  char * charPtr8;

  changedEvent = 0xffffffff;
  charPtr6 = path;
  do {
    charPtr8 = charPtr6;
    if (changedEvent == 0) break;
    changedEvent = changedEvent - 1;
    charPtr8 = charPtr6 + 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr8;
  } while (charValue1 != '\0');
  changedEvent = ~changedEvent;
  charPtr6 = charPtr8 + -changedEvent;
  charPtr8 = (char *)&globalData_005690f0;
  for (uintValue5 = changedEvent >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr8 = *(uint32_t *)charPtr6;
    charPtr6 = charPtr6 + 4;
    charPtr8 = charPtr8 + 4;
  }
  for (changedEvent = changedEvent & 3; changedEvent != 0; changedEvent = changedEvent - 1) {
    *charPtr8 = *charPtr6;
    charPtr6 = charPtr6 + 1;
    charPtr8 = charPtr8 + 1;
  }
  intValue3 = Task_RunScript(parent,path,0);
  if (((intValue3 != 0) && (uintPtr7 = *(uint32_t **)(intValue3 + 8), *uintPtr7 != 0)) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr7;
      if (ptrVal2 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])(uintPtr7,0);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  return intValue3;
}
