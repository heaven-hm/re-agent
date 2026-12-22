/*
 * Project I.G.I. (2000) - decompiled function 00470890
 *
 * Name      : Binocular_Use
 * Module    : camera
 * Signature : void Binocular_Use(Binocular * binocular, WeaponUseArg * weaponUseArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_Use(Binocular * binocular, WeaponUseArg * weaponUseArg)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(binocular));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(weaponUseArg));
  int32_t intValue1;
  uint32_t * uintPtr2;
  int32_t * ptrVal3;
  float floatValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint32_t event0;
  int32_t intValue8;
  uint32_t * uintPtr9;
  uint32_t * uintPtr10;
  uint32_t * uintPtr11;

  intValue5 = *(int32_t *)(valueA + 0x2c);
  uintPtr9 = *(uint32_t **)(valueB + 8);
  intValue1 = *(int32_t *)(intValue5 + 0x4ec);
  uintPtr2 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)(valueB + 0x128) + 0x6e4));
  if ((*uintPtr9 != 0) && (uintPtr9 != (uint32_t *)0x0)) {
    do {
      ptrVal3 = (int32_t *)*uintPtr9;
      if (ptrVal3 == (int32_t *)0x0) {
        event0 = 0;
      }
      else {
        event0 = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event0;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event0 = Human_GetEvent0();
      (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr9[7]])(uintPtr9,valueA);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr9 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr9 != (uint32_t *)0x0);
  }
  if (*(char *)(intValue5 + 0xcf5) != '\0') {
    *(uint32_t *)(valueB + 0x1b0) = 0;
    *(uint32_t *)(valueB + 0x1b8) = 0;
    return;
  }
  if ((*(int32_t *)(valueA + 0x14) == 0) || (*(int32_t *)(valueB + 0x1b8) != 0)) {
label_00470b9f:
    *(uint32_t *)(valueB + 0x1b8) = 0;
    return;
  }
  if (*(uint32_t **)(valueA + 4) != (uint32_t *)0x0) {
    uintPtr10 = *(uint32_t **)(valueA + 4);
    uintPtr11 = (uint32_t *)(valueB + 0x150);
    for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
      *uintPtr11 = *uintPtr10;
      uintPtr10 = uintPtr10 + 1;
      uintPtr11 = uintPtr11 + 1;
    }
  }
  if (*(int32_t *)(valueA + 8) == 0) {
    *(uint32_t *)(valueB + 0x168) = *(uint32_t *)(valueB + 0x74);
    *(uint32_t *)(valueB + 0x16c) = *(uint32_t *)(valueB + 0x80);
    *(uint32_t *)(valueB + 0x170) = *(uint32_t *)(valueB + 0x8c);
  }
  else {
    *(uint32_t *)(valueB + 0x168) = *(uint32_t *)(*(int32_t *)(valueA + 8) + 4);
    *(uint32_t *)(valueB + 0x16c) = *(uint32_t *)(*(int32_t *)(valueA + 8) + 0x10);
    *(uint32_t *)(valueB + 0x170) = *(uint32_t *)(*(int32_t *)(valueA + 8) + 0x1c);
  }
  if (*(int32_t *)(valueB + 0x1b0) == 0) {
    HumanView_SetZoomed((HumanView *)(uintptr_t)(*(uint32_t *)(intValue5 + 0x4ec)));
    *(uint32_t *)(uintptr_t)(int64_t)((intValue1 + 0x1e4)) = *uintPtr2;
    *(uint32_t *)(valueB + 0x1b4) = 0;
    *(uint32_t *)(valueB + 0x1b0) = 1;
    *(uint32_t *)(valueB + 0x1bc) = 0;
    goto label_00470b9f;
  }
  if ((*(float *)(intValue5 + 0x1cc) == 0.0) && (*(float *)(intValue5 + 300) != 0.0)) {
    *(uint32_t *)(valueB + 0x1bc) = (uint32_t)(*(int32_t *)(valueB + 0x1bc) == 0);
  }
  if (((*(float *)(intValue5 + 0x1cc) == 0.0) || (*(float *)(intValue5 + 300) != 0.0)) ||
     (*(int32_t *)(valueB + 0x1bc) == 0)) {
    if ((*(float *)(uintptr_t)(int64_t)((intValue5 + 0x1e8)) == 0.0) &&
       ((*(float *)(intValue5 + 0x1cc) == 0.0 || (*(int32_t *)(valueB + 0x1bc) != 0)))) {
      if ((*(float *)(intValue5 + 0x1ec) != 0.0) && (*(float *)(uintptr_t)(int64_t)((intValue1 + 0x1e4)) < (float)uintPtr2[2])) {
        floatValue4 = *(float *)(uintptr_t)(int64_t)((intValue1 + 0x1e4)) * 1.04;
        goto label_00470ae3;
      }
    }
    else if ((float)uintPtr2[1] < *(float *)(uintptr_t)(int64_t)((intValue1 + 0x1e4))) {
      floatValue4 = *(float *)(uintptr_t)(int64_t)((intValue1 + 0x1e4)) * 0.96;
label_00470ae3:
      *(float *)(uintptr_t)(int64_t)((intValue1 + 0x1e4)) = floatValue4;
      if ((*(int32_t **)(valueB + 0x1c4) == (int32_t *)0x0) || (**(int32_t **)(valueB + 0x1c4) == 0)) {
        Binocular_StopSound((Binocular *)(uintptr_t)(valueB));
        intValue5 = Sound_Play(intValue5,string_bin_zoom_1_0053ff78);
        if (intValue5 == 0) {
          *(uint32_t *)(valueB + 0x1b8) = 0;
          return;
        }
        uintValue6 = TaskRef_Add((Task *)(uintptr_t)(intValue5));
        *(uint32_t *)(valueB + 0x1b8) = 0;
        *(uint32_t *)(valueB + 0x1c4) = uintValue6;
        return;
      }
      goto label_00470a62;
    }
  }
  else {
    *(uint32_t *)(uintptr_t)(int64_t)((intValue1 + 0x1e4)) = *uintPtr2;
    Binocular_StopSound((Binocular *)(uintptr_t)(valueB));
  }
  Binocular_StopSound((Binocular *)(uintptr_t)(valueB));
label_00470a62:
  *(uint32_t *)(valueB + 0x1b8) = 0;
  return;

}
