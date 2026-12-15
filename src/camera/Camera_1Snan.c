/*
 * Project I.G.I. (2000) - decompiled function 004AE0CA
 *
 * Name      : Camera_1Snan
 * Module    : camera
 * Signature : uint32_t Camera_1Snan(int32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, int16_t *arg6)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Camera_1Snan(int32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, int16_t *arg6)
{
  int16_t * sPtr1;
  int16_t * sPtr2;
  char cVal3;
  uint32_t uVal4;
  int16_t * sPtr5;
  int16_t * sPtr6;
  int16_t sVal7;
  int32_t iVal8;
  int32_t iVal9;
  char * cPtr10;
  uint8_t local_20;
  uint8_t local_1f;
  uint8_t local_1e;
  uint8_t local_1d;
  uint8_t local_1c;
  uint8_t local_1b;
  uint8_t local_1a;
  uint8_t local_19;
  uint8_t local_18;
  uint8_t local_17;
  uint8_t local_16;
  uint8_t local_15;
  uint16_t local_14;
  uint16_t local_12;
  uint16_t stackU_10;
  uint16_t local_e;
  uint16_t stackU_c;
  uint8_t local_a;
  char stackC_9;
  uint32_t local_8;

  sPtr2 = arg6;
  uVal4 = arg3 & 0x7fff;
  local_20 = 0xcc;
  local_1f = 0xcc;
  local_1e = 0xcc;
  local_1d = 0xcc;
  local_1c = 0xcc;
  local_1b = 0xcc;
  local_1a = 0xcc;
  local_19 = 0xcc;
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xfb;
  local_15 = 0x3f;
  local_8 = 1;
  if ((arg3 & 0x8000) == 0) {
    *(uint8_t *)(arg6 + 1) = 0x20;
  }
  else {
    *(uint8_t *)(arg6 + 1) = 0x2d;
  }
  if ((((int16_t)uVal4 == 0) && (arg2 == 0)) && (arg1 == 0)) {
label_004ae141:
    *sPtr2 = 0;
    *(uint8_t *)(sPtr2 + 1) = 0x20;
    *(uint8_t *)((int32_t)sPtr2 + 3) = 1;
    *(uint8_t *)(sPtr2 + 2) = 0x30;
  }
  else {
    if ((int16_t)uVal4 == 0x7fff) {
      *arg6 = 1;
      if (((arg2 == 0x80000000) && (arg1 == 0)) || ((arg2 & 0x40000000) != 0)) {
        if (((arg3 & 0x8000) == 0) || (arg2 != 0xc0000000)) {
          if ((arg2 != 0x80000000) || (arg1 != 0)) goto label_004ae1bf;
          cPtr10 = "1#INF";
        }
        else {
          if (arg1 != 0) {
label_004ae1bf:
            cPtr10 = "1#QNAN";
            goto label_004ae1c4;
          }
          cPtr10 = "1#IND";
        }
        Unresolved_004AA580(arg6 + 2,cPtr10);
        *(uint8_t *)((int32_t)sPtr2 + 3) = 5;
      }
      else {
        cPtr10 = "1#SNAN";
label_004ae1c4:
        Unresolved_004AA580(arg6 + 2,cPtr10);
        *(uint8_t *)((int32_t)sPtr2 + 3) = 6;
      }
      local_8 = 0;
      goto label_004ae330;
    }
    local_14 = 0;
    local_a = (uint8_t)uVal4;
    stackC_9 = (char)(uVal4 >> 8);
    local_e = (uint16_t)arg2;
    stackU_c = (uint16_t)(arg2 >> 0x10);
    sVal7 = (int16_t)(((uVal4 >> 8) + (arg2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVal4 * 0x4d10 >>
                   0x10);
    local_12 = (uint16_t)arg1;
    stackU_10 = (uint16_t)((uint32_t)arg1 >> 0x10);
    Unresolved_004AE5F3(&local_14,-(int32_t)sVal7,1);
    if (0x3ffe < ((uint16_t)(((uint64_t)(stackC_9) << 8) | ((uint64_t)(local_a) & 0xFFULL)))) {
      sVal7 = sVal7 + 1;
      Unresolved_004AE3D3(&local_14,&local_20);
    }
    *sPtr2 = sVal7;
    if ((arg5 & 1) == 0) {
      iVal9 = arg4;
    }
    else {
      iVal9 = arg4 + sVal7;
      if (arg4 + sVal7 < 1) goto label_004ae141;
    }
    if (0x15 < iVal9) {
      iVal9 = 0x15;
    }
    iVal8 = ((uint16_t)(((uint64_t)(stackC_9) << 8) | ((uint64_t)(local_a) & 0xFFULL))) - 0x3ffe;
    local_a = 0;
    stackC_9 = '\0';
    arg6 = (int16_t *)0x8;
    do {
      Unresolved_004ADAD7(&local_14);
      arg6 = (int16_t *)((int32_t)arg6 + -1);
    } while (arg6 != (int16_t *)0x0);
    if (iVal8 < 0) {
      arg6 = (int16_t *)0x0;
      for (uVal4 = -iVal8 & 0xff; uVal4 != 0; uVal4 = uVal4 - 1) {
        Unresolved_004ADB05(&local_14);
      }
    }
    arg4 = iVal9 + 1;
    sPtr5 = sPtr2 + 2;
    if (0 < arg4) {
      arg6 = sPtr5;
      do {
        arg1 = ((uint32_t)(((uint64_t)(local_12) << 16) | ((uint64_t)(local_14) & 0xFFFFULL)));
        arg2 = ((uint32_t)(((uint64_t)(local_e) << 16) | ((uint64_t)(stackU_10) & 0xFFFFULL)));
        arg3 = ((uint32_t)(((uint64_t)(stackC_9) << 24) | ((uint64_t)(((uint32_t)(((uint64_t)(local_a) << 16) | ((uint64_t)(stackU_c) & 0xFFFFULL)))) & 0xFFFFFFULL)));
        Unresolved_004ADAD7(&local_14);
        Unresolved_004ADAD7(&local_14);
        Unresolved_004ADA79(&local_14,&arg1);
        Unresolved_004ADAD7(&local_14);
        cVal3 = stackC_9;
        stackC_9 = '\0';
        sPtr5 = (int16_t *)((int32_t)arg6 + 1);
        arg4 = arg4 + -1;
        *(char *)arg6 = cVal3 + '0';
        arg6 = sPtr5;
      } while (arg4 != 0);
    }
    sPtr6 = sPtr5 + -1;
    sPtr1 = sPtr2 + 2;
    if ('4' < *(char *)((int32_t)sPtr5 + -1)) {
      for (; sPtr1 <= sPtr6; sPtr6 = (int16_t *)((int32_t)sPtr6 + -1)) {
        if ((char)*sPtr6 != '9') {
          if (sPtr1 <= sPtr6) goto label_004ae31c;
          break;
        }
        *(char *)sPtr6 = '0';
      }
      sPtr6 = (int16_t *)((int32_t)sPtr6 + 1);
      *sPtr2 = *sPtr2 + 1;
label_004ae31c:
      *(char *)sPtr6 = (char)*sPtr6 + '\x01';
label_004ae31e:
      cVal3 = ((char)sPtr6 - (char)sPtr2) + -3;
      *(char *)((int32_t)sPtr2 + 3) = cVal3;
      *(uint8_t *)(cVal3 + 4 + (int32_t)sPtr2) = 0;
      goto label_004ae330;
    }
    for (; sPtr1 <= sPtr6; sPtr6 = (int16_t *)((int32_t)sPtr6 + -1)) {
      if ((char)*sPtr6 != '0') {
        if (sPtr1 <= sPtr6) goto label_004ae31e;
        break;
      }
    }
    *sPtr2 = 0;
    *(uint8_t *)(sPtr2 + 1) = 0x20;
    *(uint8_t *)((int32_t)sPtr2 + 3) = 1;
    *(char *)sPtr1 = '0';
  }
  *(uint8_t *)((int32_t)sPtr2 + 5) = 0;
  local_8 = 1;
label_004ae330:
  return local_8;
}
