/*
 * Project I.G.I. (2000) - decompiled function 004D6D40
 *
 * Name      : Anim_PrepareSlerps
 * Module    : anim
 * Signature : void Anim_PrepareSlerps(int intValue)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void Anim_PrepareSlerps(int intValue)
{
  int32_t skel = (int32_t)(intValue);
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t alloc;
  int32_t * ptrVal7;
  int32_t entryOffset;
  int32_t intValue9;
  int32_t localVar_68;
  int32_t * localVar_64;
  int32_t localVar_60;
  uint32_t localVar_50;
  uint32_t localVar_4c;
  uint32_t localVar_48;
  uint32_t localVar_44;
  uint32_t localVar_40;
  uint32_t localVar_3c;
  uint32_t localVar_38;
  uint32_t localVar_34;
  uint32_t localVar_30;
  uint32_t localVar_2c;
  uint32_t localVar_28;
  uint32_t localVar_24;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  intValue2 = (&globalData_00a542f0)[skel * 3];
  if (0 < intValue2) {
    localVar_60 = (&globalData_00a53914)[skel * 10];
    localVar_64 = (int32_t *)(&globalData_00a538f4)[skel * 10];
    if (0 < localVar_60) {
      do {
        intValue3 = *localVar_64;
        if ((intValue3 != 0) && (0 < intValue2)) {
          ptrVal7 = (int32_t *)(*(int32_t *)(intValue3 + 0xc) + 4);
          localVar_68 = intValue2;
          do {
            intValue4 = ptrVal7[-1];
            if ((1 < intValue4) && (ptrVal7[1] == 0)) {
              alloc = Mem_Alloc(intValue4 * 8,4);
              ptrVal7[1] = alloc;
              if (globalData_00a54678 != 0) {
                alloc = Mem_Alloc(intValue4 * 8,4);
                ptrVal7[2] = alloc;
              }
              if (0 < intValue4) {
                intValue9 = 0;
                alloc = 0;
                do {
                  intValue1 = alloc + 1;
                  if ((intValue1 % intValue4 == 0) && ((*(uint8_t *)(intValue3 + 7) & 0x80) == 0)) {
                    *(uint32_t *)(ptrVal7[1] + alloc * 8) = 0;
                    *(uint32_t *)(ptrVal7[1] + 4 + alloc * 8) = 0;
                    if (globalData_00a54678 != 0) {
                      *(uint32_t *)(ptrVal7[2] + alloc * 8) = 0;
                      *(uint32_t *)(ptrVal7[2] + 4 + alloc * 8) = 0;
                    }
                  }
                  else {
                    intValue5 = *ptrVal7;
                    skel = 0;
                    localVar_3c = *(uint32_t *)(intValue9 + intValue5);
                    localVar_38 = *(uint32_t *)(intValue9 + 4 + intValue5);
                    localVar_34 = *(uint32_t *)(intValue9 + 8 + intValue5);
                    localVar_30 = *(uint32_t *)(intValue9 + 0xc + intValue5);
                    localVar_2c = 0;
                    entryOffset = (intValue1 % intValue4) * 0x34;
                    localVar_50 = *(uint32_t *)(entryOffset + intValue5);
                    localVar_4c = *(uint32_t *)(entryOffset + 4 + intValue5);
                    localVar_48 = *(uint32_t *)(entryOffset + 8 + intValue5);
                    localVar_44 = *(uint32_t *)(entryOffset + 0xc + intValue5);
                    intValue5 = ptrVal7[1] + alloc * 8;
                    localVar_40 = 0;
                    Quat_SlerpPrepare((char *)(uintptr_t)(&skel), (float *)(uintptr_t)(intValue5), (float *)(uintptr_t)(intValue5 + 4), (const Quat *)(uintptr_t)(&localVar_3c), (const Quat *)(uintptr_t)(&localVar_50));
                    if (skel != 0) {
                      *(float *)(ptrVal7[1] + alloc * 8) =
                           *(float *)(ptrVal7[1] + alloc * 8) + 6.2831855;
                    }
                    if (globalData_00a54678 != 0) {
                      intValue5 = *ptrVal7;
                      localVar_14 = *(uint32_t *)(intValue9 + 0x14 + intValue5);
                      localVar_10 = *(uint32_t *)(intValue9 + 0x18 + intValue5);
                      localVar_c = *(uint32_t *)(intValue9 + 0x1c + intValue5);
                      localVar_8 = *(uint32_t *)(intValue9 + 0x20 + intValue5);
                      localVar_4 = 0;
                      localVar_28 = *(uint32_t *)(entryOffset + 0x24 + intValue5);
                      localVar_24 = *(uint32_t *)(entryOffset + 0x28 + intValue5);
                      localVar_20 = *(uint32_t *)(entryOffset + 0x2c + intValue5);
                      localVar_1c = *(uint32_t *)(entryOffset + 0x30 + intValue5);
                      localVar_18 = 0;
                      intValue5 = ptrVal7[2] + alloc * 8;
                      Quat_SlerpPrepare((char *)(uintptr_t)(&skel), (float *)(uintptr_t)(intValue5), (float *)(uintptr_t)(intValue5 + 4), (const Quat *)(uintptr_t)(&localVar_14), (const Quat *)(uintptr_t)(&localVar_28));
                      if (skel != 0) {
                        *(float *)(ptrVal7[2] + alloc * 8) =
                             *(float *)(ptrVal7[2] + alloc * 8) + 6.2831855;
                      }
                    }
                  }
                  intValue9 = intValue9 + 0x34;
                  alloc = intValue1;
                } while (intValue1 < intValue4);
              }
            }
            ptrVal7 = ptrVal7 + 4;
            localVar_68 = localVar_68 + -1;
          } while (localVar_68 != 0);
        }
        localVar_64 = localVar_64 + 1;
        localVar_60 = localVar_60 + -1;
      } while (localVar_60 != 0);
    }
  }
  return;

}
