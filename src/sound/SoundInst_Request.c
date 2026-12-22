/*
 * Project I.G.I. (2000) - decompiled function 004E6DB0
 *
 * Name      : SoundInst_Request
 * Module    : sound
 * Signature : void SoundInst_Request(int intValue, int intValue5, int intValue6, uint32_t uintValue, const SoundParams * soundParams)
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

void SoundInst_Request(int intValue, int intValue5, int intValue6, uint32_t uintValue, const SoundParams * soundParams)
{
  int32_t itemId = (int32_t)(intValue);
  uint32_t bucket = (uint32_t)(intValue5);
  int32_t hash = (int32_t)(intValue6);
  uint32_t flags = (uint32_t)(uintValue);
  float * params = (float *)igi_ptr((uintptr_t)(soundParams));
  float * floatPtr1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  float * floatPtr5;

  intValue3 = globalData_00a5e5ec;
  intValue4 = 0;
  intValue2 = globalData_00a5e5f4;
  do {
    if (intValue2 == 0) {
label_004e6ddd:
      if (globalData_00a5e5ec != 0) {
        floatPtr1 = (float *)(uintptr_t)(int64_t)((globalData_00a5e5ec + 0x20));
        if (params == (float *)0x0) {
          SoundParams_Init((SoundParams *)(uintptr_t)(floatPtr1));
        }
        else {
          floatPtr5 = floatPtr1;
          for (intValue2 = 0x16; intValue2 != 0; intValue2 = intValue2 + -1) {
            *floatPtr5 = *params;
            params = params + 1;
            floatPtr5 = floatPtr5 + 1;
          }
        }
        if (globalData_00a5e60b == '\0') {
          intValue4 = Voice_Play(bucket,hash,flags,floatPtr1);
          if (intValue4 == 0) {
            if (globalData_00a5e60b == '\0') {
              return;
            }
          }
          else if (*floatPtr1 == 0.0) {
            Voice_Stop((Voice *)(uintptr_t)(intValue4));
            Voice_Free((Voice *)(uintptr_t)(intValue4));
            return;
          }
        }
        *(int32_t *)(intValue3 + 0x1c) = intValue4;
        *(uint32_t *)(intValue3 + 0xc) = bucket;
        *(int32_t *)(intValue3 + 0x10) = hash;
        *(uint32_t *)(intValue3 + 8) = flags;
        *(int32_t *)(intValue3 + 0x14) = itemId;
        *(uint32_t *)(intValue3 + 0x18) = 0;
        SoundInst_Unlink((SoundInst *)(uintptr_t)(intValue3), (SoundInst **)(uintptr_t)(&globalData_00a5e5ec));
        SoundInst_Push((SoundInst *)(uintptr_t)(intValue3), (SoundInst **)(uintptr_t)(&globalData_00a5e5f4));
      }
      return;
    }
    if ((*(int32_t *)(intValue2 + 0x10) == hash) && (*(int32_t *)(intValue2 + 0x14) == itemId)) {
      if (intValue2 != 0) {
        *(uint32_t *)(intValue2 + 0x18) = 0;
        floatPtr1 = (float *)(intValue2 + 0x20);
        if (params == (float *)0x0) {
          SoundParams_Init((SoundParams *)(uintptr_t)(floatPtr1));
        }
        else {
          floatPtr5 = floatPtr1;
          for (intValue3 = 0x16; intValue3 != 0; intValue3 = intValue3 + -1) {
            *floatPtr5 = *params;
            params = params + 1;
            floatPtr5 = floatPtr5 + 1;
          }
        }
        if (*(int32_t *)(intValue2 + 0x1c) == 0) {
          if (globalData_00a5e60b == '\0') {
            intValue3 = Voice_Play(bucket,hash,flags,floatPtr1);
            if (intValue3 == 0) goto label_004e6ed4;
            if (*floatPtr1 == 0.0) {
              Voice_Stop((Voice *)(uintptr_t)(intValue3));
              Voice_Free((Voice *)(uintptr_t)(intValue3));
              SoundInst_Unlink((SoundInst *)(uintptr_t)(intValue2), (SoundInst **)(uintptr_t)(&globalData_00a5e5f4));
              SoundInst_Push((SoundInst *)(uintptr_t)(intValue2), (SoundInst **)(uintptr_t)(&globalData_00a5e5ec));
              return;
            }
            *(int32_t *)(intValue2 + 0x1c) = intValue3;
          }
        }
        else {
          Voice_SetParams((Voice *)(uintptr_t)(*(int32_t *)(intValue2 + 0x1c)), (SoundParams *)(uintptr_t)(floatPtr1));
        }
        if (*floatPtr1 != 0.0) {
          return;
        }
        if (*(int32_t *)(intValue2 + 0x1c) != 0) {
          Voice_Stop((Voice *)(uintptr_t)(*(int32_t *)(intValue2 + 0x1c)));
          Voice_Free((Voice *)(uintptr_t)(*(uint32_t *)(intValue2 + 0x1c)));
        }
label_004e6ed4:
        SoundInst_Unlink((SoundInst *)(uintptr_t)(intValue2), (SoundInst **)(uintptr_t)(&globalData_00a5e5f4));
        SoundInst_Push((SoundInst *)(uintptr_t)(intValue2), (SoundInst **)(uintptr_t)(&globalData_00a5e5ec));
        return;
      }
      goto label_004e6ddd;
    }
    intValue2 = *(int32_t *)(intValue2 + 4);
  } while( true );

}
