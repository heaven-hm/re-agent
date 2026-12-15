/*
 * Project I.G.I. (2000) - decompiled function 00496AB0
 *
 * Name      : Voice_Fill
 * Module    : sound
 * Signature : void Voice_Fill(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Voice_Fill(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t unaffectedRegister;
  int32_t unaffectedRegister;
  uint32_t *unsignedPointer6;
  uint8_t *unsignedPointer7;
  int32_t integerValue8;
  uint32_t unsignedValue9;
  uint8_t localValue_8 [4];
  uint8_t localValue_4 [4];

  integerValue1 = (int32_t)*(int16_t *)(*(int32_t *)(parameter1 + 0xc) + 0x18) *
          (int32_t)*(int16_t *)(*(int32_t *)(parameter1 + 0xc) + 0x16);
  integerValue1 = (int32_t)(integerValue1 + (integerValue1 >> 0x1f & 7U)) >> 3;
  if (*(int32_t *)(parameter1 + 0x3c) != 2) {
    unsignedValue9 = 0;
    unsignedPointer7 = localValue_4;
    integerValue8 = 0;
    integerValue2 = (**(CodePointer **)(**(int32_t **)(parameter1 + 0x10) + 0x2c))
                      (*(int32_t **)(parameter1 + 0x10),0,0,localValue_8,unsignedPointer7,0,0,2);
    if (integerValue2 != 0) {
      *(uint32_t *)(parameter1 + 0x3c) = 0xffffffff;
      return;
    }
    while (parameter2 != 0) {
      if (unaffectedRegister < 0) {
        integerValue2 = 0;
      }
      else {
        integerValue2 = unaffectedRegister - *(int32_t *)(parameter1 + 0x28);
        if (unaffectedRegister <= integerValue2) {
          integerValue2 = unaffectedRegister;
        }
      }
      unsignedPointer6 = (uint32_t *)(*(int32_t *)(parameter1 + 0x28) * integerValue1 + integerValue8);
      if (unsignedPointer7 == (uint8_t *)0x0) {
        if (integerValue2 < 0) {
          integerValue2 = 0;
        }
        else {
          integerValue4 = *(int32_t *)(*(int32_t *)(parameter1 + 0xc) + 0x20) - *(int32_t *)(parameter1 + 0x24);
          if (integerValue4 < integerValue2) {
            integerValue2 = integerValue4;
          }
          if (integerValue2 != 0) {
            if (*(int16_t *)(*(int32_t *)(parameter1 + 0xc) + 0x14) == 2) {
              Voice_ReadAdpcm();
            }
            else {
              Voice_ReadPcm(unsignedPointer6,parameter1,integerValue2,integerValue1);
            }
          }
        }
        *(int32_t *)(parameter1 + 0x24) = *(int32_t *)(parameter1 + 0x24) + integerValue2;
      }
      else {
        for (unsignedValue3 = (uint32_t)(integerValue2 * integerValue1) >> 2; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
          *unsignedPointer6 = 0;
          unsignedPointer6 = unsignedPointer6 + 1;
        }
        for (unsignedValue3 = integerValue2 * integerValue1 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
          *(uint8_t *)unsignedPointer6 = 0;
          unsignedPointer6 = (uint32_t *)((int32_t)unsignedPointer6 + 1);
        }
      }
      integerValue4 = *(int32_t *)(parameter1 + 0x28) + integerValue2;
      *(int32_t *)(parameter1 + 0x28) = integerValue4;
      if (unaffectedRegister <= integerValue4) {
        *(uint32_t *)(parameter1 + 0x28) = 0;
      }
      if (*(int32_t *)(*(int32_t *)(parameter1 + 0xc) + 0x20) <= *(int32_t *)(parameter1 + 0x24)) {
        if ((*(uint8_t *)(parameter1 + 8) & 0x10) == 0) {
          if (unsignedPointer7 == (uint8_t *)0x0) {
            unsignedPointer7 = (uint8_t *)0x1;
            integerValue4 = (globalData_0054391c * 4000) / 1000 + globalData_00c28c5c;
            *(int32_t *)(parameter1 + 0x2c) = integerValue4;
            integerValue5 = *(int32_t *)(parameter1 + 0x20) - integerValue4;
            if (integerValue5 < 0) {
              *(int32_t *)(parameter1 + 0x30) = integerValue4 - *(int32_t *)(parameter1 + 0x20);
            }
            else {
              *(int32_t *)(parameter1 + 0x30) = integerValue5;
            }
          }
        }
        else {
          File_Seek(*(uint32_t *)(parameter1 + 0x18),0x14,0);
          File_Flush(*(uint32_t *)(parameter1 + 0x18));
          *(uint32_t *)(parameter1 + 0x24) = 0;
          Adpcm_Init(parameter1 + 0x40,(int32_t)*(int16_t *)(*(int32_t *)(parameter1 + 0xc) + 0x18));
        }
      }
      unaffectedRegister = unaffectedRegister - integerValue2;
      parameter2 = unaffectedRegister;
    }
    integerValue2 = 0;
    integerValue1 = (**(CodePointer **)(**(int32_t **)(parameter1 + 0x10) + 0x4c))
                      (*(int32_t **)(parameter1 + 0x10),integerValue8,unsignedValue9,0);
    if (integerValue1 != 0) {
      *(uint32_t *)(parameter1 + 0x3c) = 0xffffffff;
      return;
    }
    *(uint32_t *)(parameter1 + 0x3c) = (uint32_t)(integerValue2 != 0);
  }
  return;
}
