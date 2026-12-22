/*
 * Project I.G.I. (2000) - decompiled function 00496AB0
 *
 * Name      : Voice_Fill
 * Module    : sound
 * Signature : void Voice_Fill(Voice * voice, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Voice_Fill(Voice * voice, int intValue)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(voice));
  int32_t frames = (int32_t)(intValue);
  int32_t intValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t unaffESI;
  int32_t unaffEDI;
  uint32_t * uintPtr6;
  uint8_t * uintPtr7;
  int32_t intValue8;
  uint32_t uintValue9;
  uint8_t localVar_8 [4];
  uint8_t localVar_4 [4];

  intValue1 = (int32_t)*(int16_t *)(*(int32_t *)(vector + 0xc) + 0x18) *
          (int32_t)*(int16_t *)(*(int32_t *)(vector + 0xc) + 0x16);
  intValue1 = (int32_t)(intValue1 + (intValue1 >> 0x1f & 7U)) >> 3;
  if (*(int32_t *)(vector + 0x3c) != 2) {
    uintValue9 = 0;
    uintPtr7 = localVar_4;
    intValue8 = 0;
    intValue2 = (**(CodePointer **)(**(int32_t **)(vector + 0x10) + 0x2c))
                      (*(int32_t **)(vector + 0x10),0,0,localVar_8,uintPtr7,0,0,2);
    if (intValue2 != 0) {
      *(uint32_t *)(vector + 0x3c) = 0xffffffff;
      return;
    }
    while (frames != 0) {
      if (unaffEDI < 0) {
        intValue2 = 0;
      }
      else {
        intValue2 = unaffESI - *(int32_t *)(vector + 0x28);
        if (unaffEDI <= intValue2) {
          intValue2 = unaffEDI;
        }
      }
      uintPtr6 = (uint32_t *)(*(int32_t *)(vector + 0x28) * intValue1 + intValue8);
      if (uintPtr7 == (uint8_t *)0x0) {
        if (intValue2 < 0) {
          intValue2 = 0;
        }
        else {
          intValue4 = *(int32_t *)(*(int32_t *)(vector + 0xc) + 0x20) - *(int32_t *)(vector + 0x24);
          if (intValue4 < intValue2) {
            intValue2 = intValue4;
          }
          if (intValue2 != 0) {
            if (*(int16_t *)(*(int32_t *)(vector + 0xc) + 0x14) == 2) {
              Voice_ReadAdpcm();
            }
            else {
              Voice_ReadPcm((void *)(uintptr_t)(uintPtr6), (Voice *)(uintptr_t)(vector), (int)(intValue2), (int)(intValue1));
            }
          }
        }
        *(int32_t *)(vector + 0x24) = *(int32_t *)(vector + 0x24) + intValue2;
      }
      else {
        for (uintValue3 = (uint32_t)(intValue2 * intValue1) >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
          *uintPtr6 = 0;
          uintPtr6 = uintPtr6 + 1;
        }
        for (uintValue3 = intValue2 * intValue1 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
          *(uint8_t *)uintPtr6 = 0;
          uintPtr6 = (uint32_t *)((int32_t)uintPtr6 + 1);
        }
      }
      intValue4 = *(int32_t *)(vector + 0x28) + intValue2;
      *(int32_t *)(vector + 0x28) = intValue4;
      if (unaffESI <= intValue4) {
        *(uint32_t *)(vector + 0x28) = 0;
      }
      if (*(int32_t *)(*(int32_t *)(vector + 0xc) + 0x20) <= *(int32_t *)(vector + 0x24)) {
        if ((*(uint8_t *)(vector + 8) & 0x10) == 0) {
          if (uintPtr7 == (uint8_t *)0x0) {
            uintPtr7 = (uint8_t *)0x1;
            intValue4 = (globalData_0054391c * 4000) / 1000 + globalData_00c28c5c;
            *(int32_t *)(vector + 0x2c) = intValue4;
            intValue5 = *(int32_t *)(vector + 0x20) - intValue4;
            if (intValue5 < 0) {
              *(int32_t *)(vector + 0x30) = intValue4 - *(int32_t *)(vector + 0x20);
            }
            else {
              *(int32_t *)(vector + 0x30) = intValue5;
            }
          }
        }
        else {
          File_Seek((File *)(uintptr_t)(*(uint32_t *)(vector + 0x18)), (int)(0x14), (int)(0));
          File_Flush(*(uint32_t *)(vector + 0x18));
          *(uint32_t *)(vector + 0x24) = 0;
          Adpcm_Init(vector + 0x40,(int32_t)*(int16_t *)(*(int32_t *)(vector + 0xc) + 0x18));
        }
      }
      unaffEDI = unaffEDI - intValue2;
      frames = unaffEDI;
    }
    intValue2 = 0;
    intValue1 = (**(CodePointer **)(**(int32_t **)(vector + 0x10) + 0x4c))
                      (*(int32_t **)(vector + 0x10),intValue8,uintValue9,0);
    if (intValue1 != 0) {
      *(uint32_t *)(vector + 0x3c) = 0xffffffff;
      return;
    }
    *(uint32_t *)(vector + 0x3c) = (uint32_t)(intValue2 != 0);
  }
  return;

}
