/*
 * Project I.G.I. (2000) - decompiled function 004D67A0
 *
 * Name      : BoneObj_Load
 * Module    : anim
 * Signature : uint32_t BoneObj_Load(uint32_t arg1)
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

uint32_t BoneObj_Load(uint32_t arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t * ptrVal6;
  uint32_t uVal7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  uint32_t uVal10;
  int32_t iVal11;
  int32_t iVal12;
  int32_t local_38;
  uint32_t local_30;
  int32_t local_2c;

  uVal2 = Resource_Load(arg1,0);
  iVal3 = Iff_Parse(uVal2);
  if (iVal3 == 0) {
    Warning_Show(string_File_s_is_not_IFF_file_005485fc,arg1);
    return;
  }
  iVal4 = Iff_FindForm(iVal3,0x424f424a);
  if (iVal4 == 0) {
    Warning_Show(string_IFF_File_s_is_not_of_correct_ty_005485d8,arg1);
    return;
  }
  uVal2 = Iff_FindForm(iVal4,0x424f4248);
  uVal5 = Iff_FindChunk(uVal2,0x424f5348);
  ptrVal6 = (int32_t *)Iff_GetData(uVal5);
  iVal4 = *ptrVal6;
  uVal1 = ptrVal6[1];
  if ((int32_t)uVal1 < 1) {
    Iff_FindNextForm(uVal2,0x424f4248);
  }
  else {
    (&globalData_00a542f0)[iVal4 * 3] = uVal1;
    uVal5 = Mem_Alloc(uVal1 * 4,4);
    (&globalData_00a542f4)[iVal4 * 3] = uVal5;
    uVal5 = Mem_Alloc(uVal1 * 0xc,4);
    (&globalData_00a542f8)[iVal4 * 3] = uVal5;
    uVal5 = Iff_FindChunk(uVal2,0x504c5354);
    uVal7 = Iff_FindChunk(uVal2,0x544c5354);
    uPtr8 = (uint32_t *)Iff_GetData(uVal5);
    uPtr9 = (uint32_t *)(&globalData_00a542f4)[iVal4 * 3];
    for (uVal10 = uVal1 & 0x3fffffff; uVal10 != 0; uVal10 = uVal10 - 1) {
      *uPtr9 = *uPtr8;
      uPtr8 = uPtr8 + 1;
      uPtr9 = uPtr9 + 1;
    }
    for (iVal11 = 0; iVal11 != 0; iVal11 = iVal11 + -1) {
      *(uint8_t *)uPtr9 = *(uint8_t *)uPtr8;
      uPtr8 = (uint32_t *)((int32_t)uPtr8 + 1);
      uPtr9 = (uint32_t *)((int32_t)uPtr9 + 1);
    }
    uPtr8 = (uint32_t *)Iff_GetData(uVal7);
    uPtr9 = (uint32_t *)(&globalData_00a542f8)[iVal4 * 3];
    for (uVal10 = uVal1 * 0xc >> 2; uVal10 != 0; uVal10 = uVal10 - 1) {
      *uPtr9 = *uPtr8;
      uPtr8 = uPtr8 + 1;
      uPtr9 = uPtr9 + 1;
    }
    for (iVal11 = 0; iVal11 != 0; iVal11 = iVal11 + -1) {
      *(uint8_t *)uPtr9 = *(uint8_t *)uPtr8;
      uPtr8 = (uint32_t *)((int32_t)uPtr8 + 1);
      uPtr9 = (uint32_t *)((int32_t)uPtr9 + 1);
    }
    uVal2 = Iff_FindNextForm(uVal2,0x424f414c);
    Iff_FindNextForm(uVal2,0x424f4248);
    uVal2 = Iff_FindChunk(uVal2,0x42414c48);
    ptrVal6 = (int32_t *)Iff_GetData(uVal2);
    local_2c = *ptrVal6;
    uVal10 = ptrVal6[1];
    (&globalData_00a53914)[iVal4 * 10] = uVal10;
    uVal5 = Mem_Alloc(uVal10 * 0x14,4);
    (&globalData_00a538f0)[iVal4 * 10] = uVal5;
    uPtr8 = (uint32_t *)Mem_Alloc(uVal10 << 2,4);
    (&globalData_00a538f4)[iVal4 * 10] = uPtr8;
    for (uVal10 = uVal10 & 0x3fffffff; uVal10 != 0; uVal10 = uVal10 - 1) {
      *uPtr8 = 0;
      uPtr8 = uPtr8 + 1;
    }
    for (iVal11 = 0; iVal11 != 0; iVal11 = iVal11 + -1) {
      *(uint8_t *)uPtr8 = 0;
      uPtr8 = (uint32_t *)((int32_t)uPtr8 + 1);
    }
    if (0 < local_2c) {
      do {
        uVal2 = Iff_FindNextForm(uVal2,0x424f414e);
        uVal5 = Iff_FindChunk(uVal2,0x424f4148);
        uPtr8 = (uint32_t *)Iff_GetData(uVal5);
        uVal5 = *uPtr8;
        uVal7 = uPtr8[1];
        iVal11 = uPtr8[2];
        *(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) =
             (&globalData_00a538f0)[iVal4 * 10] + iVal11 * 0x14;
        **(uint32_t **)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) = uVal5;
        *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 4) = uVal7;
        uVal5 = Mem_Alloc(8,4);
        *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 8) = uVal5;
        uVal5 = Mem_Alloc(uVal1 << 4,4);
        *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 0xc) = uVal5;
        *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 0x10) = 0;
        uVal5 = Iff_FindChunk(uVal2,0x424f5448);
        ptrVal6 = (int32_t *)Iff_GetData(uVal5);
        iVal12 = *ptrVal6;
        **(int32_t **)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 8) = iVal12;
        if (0 < iVal12) {
          uVal5 = Iff_FindChunk(uVal2,0x424f5444);
          if (iVal12 < 2) {
            uVal10 = iVal12 << 4;
            uVal7 = Mem_Alloc(uVal10,4);
            *(uint32_t *)(*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 8) + 4) =
                 uVal7;
            uPtr9 = (uint32_t *)Iff_GetData(uVal5);
            uPtr8 = *(uint32_t **)
                      (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 8) + 4);
          }
          else {
            uVal10 = iVal12 * 0x28;
            uVal7 = Mem_Alloc(uVal10,4);
            *(uint32_t *)(*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 8) + 4) =
                 uVal7;
            uPtr9 = (uint32_t *)Iff_GetData(uVal5);
            uPtr8 = *(uint32_t **)
                      (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 8) + 4);
          }
          for (uVal10 = uVal10 >> 2; uVal10 != 0; uVal10 = uVal10 - 1) {
            *uPtr8 = *uPtr9;
            uPtr9 = uPtr9 + 1;
            uPtr8 = uPtr8 + 1;
          }
          for (iVal12 = 0; iVal12 != 0; iVal12 = iVal12 + -1) {
            *(uint8_t *)uPtr8 = *(uint8_t *)uPtr9;
            uPtr9 = (uint32_t *)((int32_t)uPtr9 + 1);
            uPtr8 = (uint32_t *)((int32_t)uPtr8 + 1);
          }
        }
        if (0 < (int32_t)uVal1) {
          local_38 = 0;
          local_30 = uVal1;
          do {
            uVal5 = Iff_FindNextChunk(uVal5,0x424f5248);
            ptrVal6 = (int32_t *)Iff_GetData(uVal5);
            iVal12 = *ptrVal6;
            *(int32_t *)(*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 0xc) + local_38)
                 = iVal12;
            if (iVal12 < 2) {
              uVal7 = Mem_Alloc(iVal12 * 0x14,4);
              *(uint32_t *)
               (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 0xc) + 4 + local_38) =
                   uVal7;
            }
            else {
              uVal7 = Mem_Alloc(iVal12 * 0x34,4);
              *(uint32_t *)
               (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 0xc) + 4 + local_38) =
                   uVal7;
            }
            *(uint32_t *)
             (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 0xc) + 8 + local_38) = 0
            ;
            *(uint32_t *)
             (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 0xc) + 0xc + local_38) =
                 0;
            uVal5 = Iff_FindNextChunk(uVal5,0x424f5244);
            if (iVal12 < 2) {
              uPtr8 = (uint32_t *)Iff_GetData(uVal5);
              uPtr9 = *(uint32_t **)
                        (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 0xc) + 4 +
                        local_38);
              for (uVal10 = (uint32_t)(iVal12 * 0x14) >> 2; uVal10 != 0; uVal10 = uVal10 - 1) {
                *uPtr9 = *uPtr8;
                uPtr8 = uPtr8 + 1;
                uPtr9 = uPtr9 + 1;
              }
            }
            else {
              uPtr8 = (uint32_t *)Iff_GetData(uVal5);
              uPtr9 = *(uint32_t **)
                        (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 0xc) + 4 +
                        local_38);
              for (uVal10 = (uint32_t)(iVal12 * 0x34) >> 2; uVal10 != 0; uVal10 = uVal10 - 1) {
                *uPtr9 = *uPtr8;
                uPtr8 = uPtr8 + 1;
                uPtr9 = uPtr9 + 1;
              }
            }
            local_38 = local_38 + 0x10;
            for (iVal12 = 0; iVal12 != 0; iVal12 = iVal12 + -1) {
              *(uint8_t *)uPtr9 = *(uint8_t *)uPtr8;
              uPtr8 = (uint32_t *)((int32_t)uPtr8 + 1);
              uPtr9 = (uint32_t *)((int32_t)uPtr9 + 1);
            }
            local_30 = local_30 - 1;
          } while (local_30 != 0);
        }
        uVal5 = Iff_FindChunk(uVal2,0x424f4548);
        ptrVal6 = (int32_t *)Iff_GetData(uVal5);
        iVal12 = *ptrVal6;
        if (0 < iVal12) {
          uVal5 = Mem_Alloc(8,4);
          *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 0x10) = uVal5;
          **(int32_t **)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 0x10) = iVal12;
          uVal5 = Mem_Alloc(iVal12 * 0x18,4);
          *(uint32_t *)(*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 0x10) + 4) =
               uVal5;
          uVal5 = Iff_FindChunk(uVal2,0x424f4544);
          uPtr8 = (uint32_t *)Iff_GetData(uVal5);
          uPtr9 = *(uint32_t **)
                    (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[iVal4 * 10] + iVal11 * 4) + 0x10) + 4);
          for (uVal10 = (uint32_t)(iVal12 * 0x18) >> 2; uVal10 != 0; uVal10 = uVal10 - 1) {
            *uPtr9 = *uPtr8;
            uPtr8 = uPtr8 + 1;
            uPtr9 = uPtr9 + 1;
          }
          for (iVal11 = 0; iVal11 != 0; iVal11 = iVal11 + -1) {
            *(uint8_t *)uPtr9 = *(uint8_t *)uPtr8;
            uPtr8 = (uint32_t *)((int32_t)uPtr8 + 1);
            uPtr9 = (uint32_t *)((int32_t)uPtr9 + 1);
          }
        }
        local_2c = local_2c + -1;
      } while (local_2c != 0);
    }
  }
  Anim_PrepareSlerps(iVal4);
  Iff_Free(iVal3);
  Resource_Unload(arg1);
  return;
}
