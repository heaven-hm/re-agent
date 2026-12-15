/*
 * Project I.G.I. (2000) - decompiled function 004AE3D3
 *
 * Name      : Unresolved_004AE3D3
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AE3D3(int32_t *arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AE3D3(int32_t *arg1, int32_t *arg2)
{
  int16_t sVal1;
  int32_t iVal2;
  uint16_t uVal3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  uint16_t uVal6;
  int32_t iVal7;
  uint16_t uVal8;
  uint16_t uVal9;
  uint8_t local_28;
  uint8_t stackU_27;
  uint16_t stackU_26;
  int16_t local_24;
  uint16_t stackU_22;
  uint16_t local_20;
  uint8_t stackU_1e;
  uint8_t stackB_1d;
  int32_t local_1c;
  int32_t local_18;
  int32_t local_14;
  uint16_t * local_10;
  uint16_t * local_c;
  int16_t * local_8;

  ptrVal5 = arg2;
  ptrVal4 = arg1;
  local_18 = 0;
  local_28 = 0;
  stackU_27 = 0;
  stackU_26 = 0;
  local_24 = 0;
  stackU_22 = 0;
  local_20 = 0;
  stackU_1e = 0;
  stackB_1d = 0;
  uVal6 = *(uint16_t *)((int32_t)arg1 + 10) & 0x7fff;
  uVal8 = *(uint16_t *)((int32_t)arg2 + 10) & 0x7fff;
  uVal9 = (*(uint16_t *)((int32_t)arg2 + 10) ^ *(uint16_t *)((int32_t)arg1 + 10)) & 0x8000;
  uVal3 = uVal8 + uVal6;
  if (((uVal6 < 0x7fff) && (uVal8 < 0x7fff)) && (uVal3 < 0xbffe)) {
    if (uVal3 < 0x3fc0) {
label_004ae476:
      arg1[2] = 0;
      arg1[1] = 0;
      *arg1 = 0;
      return;
    }
    if (((uVal6 != 0) || (uVal3 = uVal3 + 1, (arg1[2] & 0x7fffffffU) != 0)) ||
       ((uVal6 = 0, arg1[1] != 0 || (*arg1 != 0)))) {
      if (((uVal8 == 0) && (uVal3 = uVal3 + 1, (arg2[2] & 0x7fffffffU) == 0)) &&
         ((arg2[1] == 0 && (*arg2 == 0)))) goto label_004ae476;
      local_14 = 0;
      local_8 = &local_24;
      arg2 = (int32_t *)0x5;
      do {
        if (0 < (int32_t)arg2) {
          local_c = (uint16_t *)(local_14 * 2 + (int32_t)arg1);
          local_10 = (uint16_t *)(ptrVal5 + 2);
          local_1c = (int32_t)arg2;
          do {
            iVal7 = Unresolved_004ADA58(*(uint32_t *)(local_8 + -2),
                                        (uint32_t)*local_c * (uint32_t)*local_10,local_8 + -2);
            if (iVal7 != 0) {
              *local_8 = *local_8 + 1;
            }
            local_c = local_c + 1;
            local_10 = local_10 + -1;
            local_1c = local_1c + -1;
          } while (local_1c != 0);
        }
        local_8 = local_8 + 1;
        local_14 = local_14 + 1;
        arg2 = (int32_t *)((int32_t)arg2 + -1);
      } while (0 < (int32_t)arg2);
      igi_store_subpiece16((void *)&((__typeof__((const void *)&(arg1))){(const void *)&(arg1)}), 0, uVal3 + 0xc002);
      if ((int16_t)(uint16_t)arg1 < 1) {
label_004ae52a:
        igi_store_subpiece16((void *)&((__typeof__((const void *)&(arg1))){(const void *)&(arg1)}), 0, (uint16_t)arg1 - 1);
        if ((int16_t)(uint16_t)arg1 < 0) {
          iVal7 = -(int32_t)(int16_t)(uint16_t)arg1;
          igi_store_subpiece16((void *)&((__typeof__((const void *)&(arg1))){(const void *)&(arg1)}), 0, (uint16_t)arg1 + (int16_t)iVal7);
          do {
            if ((local_28 & 1) != 0) {
              local_18 = local_18 + 1;
            }
            Unresolved_004ADB05(&local_28);
            iVal7 = iVal7 + -1;
          } while (iVal7 != 0);
          if (local_18 != 0) {
            local_28 = local_28 | 1;
          }
        }
      }
      else {
        do {
          if ((stackB_1d & 0x80) != 0) break;
          Unresolved_004ADAD7(&local_28);
          igi_store_subpiece16((void *)&((__typeof__((const void *)&(arg1))){(const void *)&(arg1)}), 0, (uint16_t)arg1 - 1);
        } while (0 < (int16_t)(uint16_t)arg1);
        if ((int16_t)(uint16_t)arg1 < 1) goto label_004ae52a;
      }
      if ((0x8000 < ((uint16_t)(((uint64_t)(stackU_27) << 8) | ((uint64_t)(local_28) & 0xFFULL)))) ||
         (sVal1 = ((uint16_t)(((uint64_t)(stackB_1d) << 8) | ((uint64_t)(stackU_1e) & 0xFFULL))), iVal2 = ((uint32_t)(((uint64_t)(local_20) << 16) | ((uint64_t)(stackU_22) & 0xFFFFULL))),
         iVal7 = ((uint32_t)(((uint64_t)(local_24) << 16) | ((uint64_t)(stackU_26) & 0xFFFFULL))),
         (((uint32_t)(((uint64_t)(stackU_26) << 16) | ((uint64_t)(((uint16_t)(((uint64_t)(stackU_27) << 8) | ((uint64_t)(local_28) & 0xFFULL)))) & 0xFFFFULL))) & 0x1ffff) == 0x18000)) {
        if (((uint32_t)(((uint64_t)(local_24) << 16) | ((uint64_t)(stackU_26) & 0xFFFFULL))) == -1) {
          iVal7 = 0;
          if (((uint32_t)(((uint64_t)(local_20) << 16) | ((uint64_t)(stackU_22) & 0xFFFFULL))) == -1) {
            if (((uint16_t)(((uint64_t)(stackB_1d) << 8) | ((uint64_t)(stackU_1e) & 0xFFULL))) == -1) {
              igi_store_subpiece16((void *)&((__typeof__((const void *)&(arg1))){(const void *)&(arg1)}), 0, (uint16_t)arg1 + 1);
              sVal1 = -0x8000;
              iVal2 = 0;
              iVal7 = 0;
            }
            else {
              sVal1 = ((uint16_t)(((uint64_t)(stackB_1d) << 8) | ((uint64_t)(stackU_1e) & 0xFFULL))) + 1;
              iVal2 = 0;
              iVal7 = 0;
            }
          }
          else {
            sVal1 = ((uint16_t)(((uint64_t)(stackB_1d) << 8) | ((uint64_t)(stackU_1e) & 0xFFULL)));
            iVal2 = ((uint32_t)(((uint64_t)(local_20) << 16) | ((uint64_t)(stackU_22) & 0xFFFFULL))) + 1;
          }
        }
        else {
          iVal7 = ((uint32_t)(((uint64_t)(local_24) << 16) | ((uint64_t)(stackU_26) & 0xFFFFULL))) + 1;
          sVal1 = ((uint16_t)(((uint64_t)(stackB_1d) << 8) | ((uint64_t)(stackU_1e) & 0xFFULL)));
          iVal2 = ((uint32_t)(((uint64_t)(local_20) << 16) | ((uint64_t)(stackU_22) & 0xFFFFULL)));
        }
      }
      local_24 = (int16_t)((uint32_t)iVal7 >> 0x10);
      stackU_26 = (uint16_t)iVal7;
      local_20 = (uint16_t)((uint32_t)iVal2 >> 0x10);
      stackU_22 = (uint16_t)iVal2;
      stackB_1d = (uint8_t)((uint16_t)sVal1 >> 8);
      stackU_1e = (uint8_t)sVal1;
      if (0x7ffe < (uint16_t)arg1) goto label_004ae5d3;
      uVal6 = (uint16_t)arg1 | uVal9;
      *(uint16_t *)ptrVal4 = stackU_26;
      *(uint32_t *)((int32_t)ptrVal4 + 2) = ((uint32_t)(((uint64_t)(stackU_22) << 16) | ((uint64_t)(local_24) & 0xFFFFULL)));
      *(uint32_t *)((int32_t)ptrVal4 + 6) = ((uint32_t)(((uint64_t)(stackB_1d) << 24) | ((uint64_t)(((uint32_t)(((uint64_t)(stackU_1e) << 16) | ((uint64_t)(local_20) & 0xFFFFULL)))) & 0xFFFFFFULL)));
    }
    *(uint16_t *)((int32_t)ptrVal4 + 10) = uVal6;
  }
  else {
label_004ae5d3:
    ptrVal4[1] = 0;
    *ptrVal4 = 0;
    ptrVal4[2] = (-(uint32_t)(uVal9 != 0) & 0x80000000) + 0x7fff8000;
  }
  return;
}
