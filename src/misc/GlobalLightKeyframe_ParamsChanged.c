/*
 * Project I.G.I. (2000) - decompiled function 005282C0
 *
 * Name      : GlobalLightKeyframe_ParamsChanged
 * Module    : misc
 * Signature : void GlobalLightKeyframe_ParamsChanged(GlobalLightKeyframe * globalLightKeyframe)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void GlobalLightKeyframe_ParamsChanged(GlobalLightKeyframe * globalLightKeyframe)
{
  int32_t itemIndex = (int32_t)igi_guest_addr((const void *)(globalLightKeyframe));
  int32_t entryOffset;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t changedEvent;
  uint32_t * uintPtr5;
  int32_t * ptrVal6;

  intValue2 = itemIndex;
  if (*(char *)(itemIndex + 0x1a0) != '\0') {
    if (*(int32_t *)(itemIndex + 0xd0) == 0) {
      uintPtr5 = (uint32_t *)(itemIndex + 0x8c);
      intValue3 = 5;
      do {
        *uintPtr5 = 0xffffffff;
        uintPtr5 = uintPtr5 + 0x11;
        intValue3 = intValue3 + -1;
      } while (intValue3 != 0);
    }
    else {
      intValue3 = 0;
      ptrVal6 = (int32_t *)(itemIndex + 0x8c);
      do {
        entryOffset = intValue3 + -1;
        intValue3 = intValue3 + 1;
        *ptrVal6 = entryOffset;
        ptrVal6 = ptrVal6 + 0x11;
      } while (intValue3 < 5);
    }
    *(uint8_t *)(itemIndex + 0x1a0) = 0;
  }
  if (globalData_00a84380 == 0) {
    globalData_00a84380 = itemIndex;
  }
  _globalData_00a83ea0 = *(uint32_t *)(itemIndex + 0x44);
  *(uint32_t *)(itemIndex + 0x48) = _globalData_00a83ea0;
  if ((*(int32_t *)(itemIndex + 0x14) != 0) &&
     (*(int16_t *)(*(int32_t *)(itemIndex + 0x14) + 0x1c) == globalData_00a8408c)) {
    intValue3 = *(int32_t *)(itemIndex + 0x14);
    changedEvent = Param_GetChangedEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c)])
              (intValue3,itemIndex);
  }
  itemIndex = 5;
  do {
    uintPtr5 = (uint32_t *)(intValue2 + 0x4c);
    intValue3 = 5;
    do {
      entryOffset = uintPtr5[0x10];
      if ((-1 < entryOffset) && (entryOffset < 5)) {
        entryOffset = intValue2 + entryOffset * 0x44;
        *uintPtr5 = *(uint32_t *)(entryOffset + 0x4c);
        uintPtr5[1] = *(uint32_t *)(entryOffset + 0x50);
        uintPtr5[2] = *(uint32_t *)(entryOffset + 0x54);
        uintPtr5[3] = *(uint32_t *)(entryOffset + 0x58);
        uintPtr5[4] = *(uint32_t *)(entryOffset + 0x5c);
        uintPtr5[5] = *(uint32_t *)(entryOffset + 0x60);
        uintPtr5[6] = *(uint32_t *)(entryOffset + 100);
      }
      uintPtr5 = uintPtr5 + 0x11;
      intValue3 = intValue3 + -1;
    } while (intValue3 != 0);
    itemIndex = itemIndex + -1;
  } while (itemIndex != 0);
  if (globalData_00a84380 == intValue2) {
    globalData_00a84380 = 0;
  }
  return;

}
