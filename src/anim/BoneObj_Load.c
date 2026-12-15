/*
 * Project I.G.I. (2000) - decompiled function 004D67A0
 *
 * Name      : BoneObj_Load
 * Module    : anim
 * Signature : void BoneObj_Load(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_Load(uint32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t *pointerValue6;
  uint32_t unsignedValue7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  uint32_t unsignedValue10;
  int32_t integerValue11;
  int32_t integerValue12;
  int32_t localValue_38;
  uint32_t localValue_30;
  int32_t localValue_2c;

  unsignedValue2 = Resource_Load(parameter1,0);
  integerValue3 = Iff_Parse(unsignedValue2);
  if (integerValue3 == 0) {
    Warning_Show(string_File_s_is_not_IFF_file_005485fc,parameter1);
    return;
  }
  integerValue4 = Iff_FindForm(integerValue3,0x424f424a);
  if (integerValue4 == 0) {
    Warning_Show(string_IFF_File_s_is_not_of_correct_ty_005485d8,parameter1);
    return;
  }
  unsignedValue2 = Iff_FindForm(integerValue4,0x424f4248);
  unsignedValue5 = Iff_FindChunk(unsignedValue2,0x424f5348);
  pointerValue6 = (int32_t *)Iff_GetData(unsignedValue5);
  integerValue4 = *pointerValue6;
  unsignedValue1 = pointerValue6[1];
  if ((int32_t)unsignedValue1 < 1) {
    Iff_FindNextForm(unsignedValue2,0x424f4248);
  }
  else {
    (&globalData_00a542f0)[integerValue4 * 3] = unsignedValue1;
    unsignedValue5 = Mem_Alloc(unsignedValue1 * 4,4);
    (&globalData_00a542f4)[integerValue4 * 3] = unsignedValue5;
    unsignedValue5 = Mem_Alloc(unsignedValue1 * 0xc,4);
    (&globalData_00a542f8)[integerValue4 * 3] = unsignedValue5;
    unsignedValue5 = Iff_FindChunk(unsignedValue2,0x504c5354);
    unsignedValue7 = Iff_FindChunk(unsignedValue2,0x544c5354);
    unsignedPointer8 = (uint32_t *)Iff_GetData(unsignedValue5);
    unsignedPointer9 = (uint32_t *)(&globalData_00a542f4)[integerValue4 * 3];
    for (unsignedValue10 = unsignedValue1 & 0x3fffffff; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
      *unsignedPointer9 = *unsignedPointer8;
      unsignedPointer8 = unsignedPointer8 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    for (integerValue11 = 0; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
      *(uint8_t *)unsignedPointer9 = *(uint8_t *)unsignedPointer8;
      unsignedPointer8 = (uint32_t *)((int32_t)unsignedPointer8 + 1);
      unsignedPointer9 = (uint32_t *)((int32_t)unsignedPointer9 + 1);
    }
    unsignedPointer8 = (uint32_t *)Iff_GetData(unsignedValue7);
    unsignedPointer9 = (uint32_t *)(&globalData_00a542f8)[integerValue4 * 3];
    for (unsignedValue10 = unsignedValue1 * 0xc >> 2; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
      *unsignedPointer9 = *unsignedPointer8;
      unsignedPointer8 = unsignedPointer8 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    for (integerValue11 = 0; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
      *(uint8_t *)unsignedPointer9 = *(uint8_t *)unsignedPointer8;
      unsignedPointer8 = (uint32_t *)((int32_t)unsignedPointer8 + 1);
      unsignedPointer9 = (uint32_t *)((int32_t)unsignedPointer9 + 1);
    }
    unsignedValue2 = Iff_FindNextForm(unsignedValue2,0x424f414c);
    Iff_FindNextForm(unsignedValue2,0x424f4248);
    unsignedValue2 = Iff_FindChunk(unsignedValue2,0x42414c48);
    pointerValue6 = (int32_t *)Iff_GetData(unsignedValue2);
    localValue_2c = *pointerValue6;
    unsignedValue10 = pointerValue6[1];
    (&globalData_00a53914)[integerValue4 * 10] = unsignedValue10;
    unsignedValue5 = Mem_Alloc(unsignedValue10 * 0x14,4);
    (&globalData_00a538f0)[integerValue4 * 10] = unsignedValue5;
    unsignedPointer8 = (uint32_t *)Mem_Alloc(unsignedValue10 << 2,4);
    (&globalData_00a538f4)[integerValue4 * 10] = unsignedPointer8;
    for (unsignedValue10 = unsignedValue10 & 0x3fffffff; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
      *unsignedPointer8 = 0;
      unsignedPointer8 = unsignedPointer8 + 1;
    }
    for (integerValue11 = 0; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
      *(uint8_t *)unsignedPointer8 = 0;
      unsignedPointer8 = (uint32_t *)((int32_t)unsignedPointer8 + 1);
    }
    if (0 < localValue_2c) {
      do {
        unsignedValue2 = Iff_FindNextForm(unsignedValue2,0x424f414e);
        unsignedValue5 = Iff_FindChunk(unsignedValue2,0x424f4148);
        unsignedPointer8 = (uint32_t *)Iff_GetData(unsignedValue5);
        unsignedValue5 = *unsignedPointer8;
        unsignedValue7 = unsignedPointer8[1];
        integerValue11 = unsignedPointer8[2];
        *(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) =
             (&globalData_00a538f0)[integerValue4 * 10] + integerValue11 * 0x14;
        **(uint32_t **)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) = unsignedValue5;
        *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 4) = unsignedValue7;
        unsignedValue5 = Mem_Alloc(8,4);
        *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 8) = unsignedValue5;
        unsignedValue5 = Mem_Alloc(unsignedValue1 << 4,4);
        *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 0xc) = unsignedValue5;
        *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 0x10) = 0;
        unsignedValue5 = Iff_FindChunk(unsignedValue2,0x424f5448);
        pointerValue6 = (int32_t *)Iff_GetData(unsignedValue5);
        integerValue12 = *pointerValue6;
        **(int32_t **)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 8) = integerValue12;
        if (0 < integerValue12) {
          unsignedValue5 = Iff_FindChunk(unsignedValue2,0x424f5444);
          if (integerValue12 < 2) {
            unsignedValue10 = integerValue12 << 4;
            unsignedValue7 = Mem_Alloc(unsignedValue10,4);
            *(uint32_t *)(*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 8) + 4) =
                 unsignedValue7;
            unsignedPointer9 = (uint32_t *)Iff_GetData(unsignedValue5);
            unsignedPointer8 = *(uint32_t **)
                      (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 8) + 4);
          }
          else {
            unsignedValue10 = integerValue12 * 0x28;
            unsignedValue7 = Mem_Alloc(unsignedValue10,4);
            *(uint32_t *)(*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 8) + 4) =
                 unsignedValue7;
            unsignedPointer9 = (uint32_t *)Iff_GetData(unsignedValue5);
            unsignedPointer8 = *(uint32_t **)
                      (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 8) + 4);
          }
          for (unsignedValue10 = unsignedValue10 >> 2; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
            *unsignedPointer8 = *unsignedPointer9;
            unsignedPointer9 = unsignedPointer9 + 1;
            unsignedPointer8 = unsignedPointer8 + 1;
          }
          for (integerValue12 = 0; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
            *(uint8_t *)unsignedPointer8 = *(uint8_t *)unsignedPointer9;
            unsignedPointer9 = (uint32_t *)((int32_t)unsignedPointer9 + 1);
            unsignedPointer8 = (uint32_t *)((int32_t)unsignedPointer8 + 1);
          }
        }
        if (0 < (int32_t)unsignedValue1) {
          localValue_38 = 0;
          localValue_30 = unsignedValue1;
          do {
            unsignedValue5 = Iff_FindNextChunk(unsignedValue5,0x424f5248);
            pointerValue6 = (int32_t *)Iff_GetData(unsignedValue5);
            integerValue12 = *pointerValue6;
            *(int32_t *)(*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 0xc) + localValue_38)
                 = integerValue12;
            if (integerValue12 < 2) {
              unsignedValue7 = Mem_Alloc(integerValue12 * 0x14,4);
              *(uint32_t *)
               (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 0xc) + 4 + localValue_38) =
                   unsignedValue7;
            }
            else {
              unsignedValue7 = Mem_Alloc(integerValue12 * 0x34,4);
              *(uint32_t *)
               (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 0xc) + 4 + localValue_38) =
                   unsignedValue7;
            }
            *(uint32_t *)
             (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 0xc) + 8 + localValue_38) = 0
            ;
            *(uint32_t *)
             (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 0xc) + 0xc + localValue_38) =
                 0;
            unsignedValue5 = Iff_FindNextChunk(unsignedValue5,0x424f5244);
            if (integerValue12 < 2) {
              unsignedPointer8 = (uint32_t *)Iff_GetData(unsignedValue5);
              unsignedPointer9 = *(uint32_t **)
                        (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 0xc) + 4 +
                        localValue_38);
              for (unsignedValue10 = (uint32_t)(integerValue12 * 0x14) >> 2; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
                *unsignedPointer9 = *unsignedPointer8;
                unsignedPointer8 = unsignedPointer8 + 1;
                unsignedPointer9 = unsignedPointer9 + 1;
              }
            }
            else {
              unsignedPointer8 = (uint32_t *)Iff_GetData(unsignedValue5);
              unsignedPointer9 = *(uint32_t **)
                        (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 0xc) + 4 +
                        localValue_38);
              for (unsignedValue10 = (uint32_t)(integerValue12 * 0x34) >> 2; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
                *unsignedPointer9 = *unsignedPointer8;
                unsignedPointer8 = unsignedPointer8 + 1;
                unsignedPointer9 = unsignedPointer9 + 1;
              }
            }
            localValue_38 = localValue_38 + 0x10;
            for (integerValue12 = 0; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
              *(uint8_t *)unsignedPointer9 = *(uint8_t *)unsignedPointer8;
              unsignedPointer8 = (uint32_t *)((int32_t)unsignedPointer8 + 1);
              unsignedPointer9 = (uint32_t *)((int32_t)unsignedPointer9 + 1);
            }
            localValue_30 = localValue_30 - 1;
          } while (localValue_30 != 0);
        }
        unsignedValue5 = Iff_FindChunk(unsignedValue2,0x424f4548);
        pointerValue6 = (int32_t *)Iff_GetData(unsignedValue5);
        integerValue12 = *pointerValue6;
        if (0 < integerValue12) {
          unsignedValue5 = Mem_Alloc(8,4);
          *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 0x10) = unsignedValue5;
          **(int32_t **)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 0x10) = integerValue12;
          unsignedValue5 = Mem_Alloc(integerValue12 * 0x18,4);
          *(uint32_t *)(*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 0x10) + 4) =
               unsignedValue5;
          unsignedValue5 = Iff_FindChunk(unsignedValue2,0x424f4544);
          unsignedPointer8 = (uint32_t *)Iff_GetData(unsignedValue5);
          unsignedPointer9 = *(uint32_t **)
                    (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[integerValue4 * 10] + integerValue11 * 4) + 0x10) + 4);
          for (unsignedValue10 = (uint32_t)(integerValue12 * 0x18) >> 2; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
            *unsignedPointer9 = *unsignedPointer8;
            unsignedPointer8 = unsignedPointer8 + 1;
            unsignedPointer9 = unsignedPointer9 + 1;
          }
          for (integerValue11 = 0; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *(uint8_t *)unsignedPointer9 = *(uint8_t *)unsignedPointer8;
            unsignedPointer8 = (uint32_t *)((int32_t)unsignedPointer8 + 1);
            unsignedPointer9 = (uint32_t *)((int32_t)unsignedPointer9 + 1);
          }
        }
        localValue_2c = localValue_2c + -1;
      } while (localValue_2c != 0);
    }
  }
  Anim_PrepareSlerps(integerValue4);
  Iff_Free(integerValue3);
  Resource_Unload(parameter1);
  return;
}
