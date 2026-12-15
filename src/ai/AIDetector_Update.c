/*
 * Project I.G.I. (2000) - decompiled function 00489750
 *
 * Name      : AIDetector_Update
 * Module    : ai
 * Signature : uint32_t AIDetector_Update(int32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIDetector_Update(int32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4)
{
  char cVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t local_30;
  uint32_t local_28 [2];
  uint8_t stackArr_20 [24];
  int32_t stackI_8;
  uint32_t stackU_4;

  iVal5 = arg1;
  iVal2 = *globalData_005c8ac0;
  uVal6 = Flow_GetFrames();
  uVal6 = uVal6 & 0x80000003;
  if ((int32_t)uVal6 < 0) {
    uVal6 = (uVal6 - 1 | 0xfffffffc) + 1;
  }
  if ((*(uint32_t *)(arg1 + 0xc) == uVal6) && (arg1 = 0, 0 < iVal2)) {
    local_30 = 8;
    iVal4 = iVal5;
    do {
      iVal7 = iVal4 + 0x30;
      iVal3 = *(int32_t *)(local_30 + (int32_t)globalData_005c8ac0);
      if (iVal3 == arg3) {
        cVal1 = *(char *)(iVal4 + 0x5a);
joined_r0x0048989e:
        if (cVal1 != '\0') {
          AIDetector_RemoveSlot(iVal7);
        }
      }
      else {
        uVal6 = AIDetection_GetEvent1();
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)])
                  (iVal3,local_28);
        if (((char)((uint32_t)stackU_4 >> 8) == '\0') || ((local_28[0] & *(uint32_t *)(iVal5 + 0x14)) == 0))
        {
label_00489890:
          cVal1 = *(char *)(iVal4 + 0x5a);
          goto joined_r0x0048989e;
        }
        uVal6 = *(uint32_t *)(iVal5 + 0x10);
        if (stackI_8 != arg4) {
          if ((uVal6 & 0xc) != 0) {
            if ((char)stackU_4 == '\0') {
              uVal6 = uVal6 & 8;
            }
            else {
              uVal6 = uVal6 & 4;
            }
            if (uVal6 != 0) {
              iVal8 = iVal5 + 0x18;
              goto label_0048983b;
            }
          }
          goto label_00489890;
        }
        if ((uVal6 & 3) == 0) goto label_00489890;
        if ((char)stackU_4 == '\0') {
          if ((uVal6 & 2) != 0) {
            iVal8 = iVal5 + 0x24;
            goto label_0048983b;
          }
          goto label_00489890;
        }
        if ((uVal6 & 1) == 0) goto label_00489890;
        iVal8 = iVal5 + 0x24;
label_0048983b:
        if (*(char *)(iVal4 + 0x5a) == '\0') {
          AIDetector_AddSlot(iVal5,iVal8,iVal3,arg1);
        }
        else if (**(int32_t **)(iVal4 + 0x38) != iVal3) {
          AIDetector_RemoveSlot(iVal7);
          AIDetector_AddSlot(iVal5,iVal8,iVal3,arg1);
        }
        AIDetector_UpdateSlot(iVal5,iVal7,stackArr_20,arg2,arg3);
      }
      arg1 = arg1 + 1;
      local_30 = local_30 + 4;
      iVal4 = iVal7;
    } while (arg1 < iVal2);
  }
  return;
}
