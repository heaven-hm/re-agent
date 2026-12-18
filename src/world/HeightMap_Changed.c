/*
 * Project I.G.I. (2000) - decompiled function 00507410
 *
 * Name      : HeightMap_Changed
 * Module    : world
 * Signature : void HeightMap_Changed(HeightMap * heightMap)
 * Evidence  : CFG gate PASS, structural score 0.938, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void HeightMap_Changed(HeightMap * heightMap)
{
  int32_t hitMask = (int32_t)igi_guest_addr((const void *)(heightMap));
  uint8_t uintValue1;
  double doubleValue2;
  double doubleValue3;
  bool byteValue4;
  char mode;
  int32_t intValue6;
  uint32_t * alloc;
  int32_t * ptrVal8;
  uint32_t rootType;
  int32_t entryOffset;
  uint32_t uintValue11;
  uint32_t uintValue12;
  double * doublePtr13;
  double * doublePtr14;
  double * doublePtr15;
  uint32_t * uintPtr16;
  long double floatValue17;
  int32_t localVar_108;
  int32_t * localVar_104;
  double localVar_f8;
  int32_t localVar_ec;
  double localVar_e8;
  double localVar_e0;
  uint64_t localVar_d8;
  double localVar_d0;
  uint32_t localVar_c8 [4];
  double localVar_b8;
  uint32_t localVar_b0;
  uint32_t localVar_ac;
  double localVar_a8;
  double localVar_a0;
  double localVar_98;
  uint32_t localVar_90 [4];
  double localVar_80;
  uint8_t localVar_78 [24];
  uint32_t localVar_60;
  uint32_t stackUint_5c;
  int32_t localVar_20;

  intValue6 = 0x40000000 >> ((uint8_t)*(uint32_t *)(hitMask + 0xb8) & 0x1f);
  globalData_00b97d20 = 0;
  localVar_b0 = 0;
  localVar_ac = 0xc1c00000;
  if (*(char *)(hitMask + 0xe0) == '\0') {
    mode = Mem_GetMode();
    localVar_ec = (int32_t)mode;
    if (localVar_ec == 0) {
      Mem_SetDefaultMode();
    }
    if (*(int32_t *)(hitMask + 0xfc) != 0) {
      Task_Delete((Task *)(uintptr_t)(*(int32_t *)(hitMask + 0xfc)));
      *(uint32_t *)(hitMask + 0xfc) = 0;
    }
    entryOffset = globalData_00a7b250;
    localVar_104 = *(int32_t **)(*(int32_t *)(hitMask + 0x68) + 0xdd0);
    if (*(int32_t *)(hitMask + 0xf8) == -1) {
      *(int32_t *)(&globalData_00a7ad10 + globalData_00a7b250 * 4) = hitMask;
      *(int32_t *)(hitMask + 0xf8) = entryOffset;
      globalData_00a7b250 = globalData_00a7b250 + 1;
      if (0xff < globalData_00a7b250) {
        Error_Show((const char *)(uintptr_t)(string_Too_many_texturemodfiers_0054e7c4));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
  }
  *(uint32_t *)(&globalData_00ba2088 + *(int32_t *)(hitMask + 0xf8) * 0x30) = 0;
  alloc = (uint32_t *)(hitMask + 0x70);
  doublePtr15 = &localVar_e8;
  for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
    *(uint32_t *)doublePtr15 = *alloc;
    alloc = alloc + 1;
    doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
  }
  if (*(char *)(hitMask + 0xe0) == '\0') {
    alloc = (uint32_t *)(hitMask + 0x70);
    doublePtr15 = &localVar_a8;
    for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
      *(uint32_t *)doublePtr15 = *alloc;
      alloc = alloc + 1;
      doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
    }
    localVar_20 = 0;
    entryOffset = 0;
    do {
      if (4 < entryOffset) {
        if (localVar_20 == 0) goto label_00507570;
        break;
      }
      Coll_DropPointsMat(*(uint32_t *)(hitMask + 0x68),localVar_78,&localVar_a8,1,&localVar_b0,0xff,0,
                         0x80000000);
      entryOffset = entryOffset + 1;
    } while (localVar_20 == 0);
    localVar_d8 = (double)((uint64_t)(((uint64_t)(stackUint_5c) << 32) | ((uint64_t)(localVar_60) & 0xFFFFFFFFULL)));
  }
label_00507570:
  entryOffset = *(int32_t *)(hitMask + 0x68);
  uintValue11 = intValue6 * -2;
  localVar_e8 = (double)*(int32_t *)(entryOffset + 0xde0) + localVar_e8;
  localVar_e0 = (double)*(int32_t *)(entryOffset + 0xde4) + localVar_e0;
  localVar_d8 = (double)*(int32_t *)(entryOffset + 0xde8) + localVar_d8;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_f8))){(const void *)&(localVar_f8)}), 0, (uint32_t)(int64_t)ROUND(localVar_e8));
  uintValue12 = igi_subpiece32((const void *)&(localVar_f8), 0) & uintValue11;
  doublePtr15 = (double *)(hitMask + 0x88);
  *doublePtr15 = (double)(int32_t)uintValue12;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_f8))){(const void *)&(localVar_f8)}), 0, (uint32_t)(int64_t)ROUND(localVar_e0));
  localVar_d0 = (double)(int32_t)(igi_subpiece32((const void *)&(localVar_f8), 0) & uintValue11);
  *(double *)(hitMask + 0x90) = localVar_d0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_f8))){(const void *)&(localVar_f8)}), 0, (uint32_t)(int64_t)ROUND(localVar_d8));
  *(double *)(hitMask + 0x98) = (double)(int32_t)(igi_subpiece32((const void *)&(localVar_f8), 0) & uintValue11);
  doubleValue2 = (double)(intValue6 * 2);
  doublePtr13 = doublePtr15;
  doublePtr14 = &localVar_e8;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *(uint32_t *)doublePtr14 = *(uint32_t *)doublePtr13;
    doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
    doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr14 + 4));
  }
  *(double *)(hitMask + 0xa0) = doubleValue2 + (double)(int32_t)uintValue12;
  doublePtr13 = (double *)(hitMask + 0xa0);
  *(double *)(hitMask + 0xa8) = doubleValue2 + localVar_d0;
  *(double *)(hitMask + 0xb0) = doubleValue2 + (double)(int32_t)(igi_subpiece32((const void *)&(localVar_f8), 0) & uintValue11);
  doubleValue2 = doubleValue2 * 0.5;
  localVar_e8 = (doubleValue2 + localVar_e8) - (double)*(int32_t *)(entryOffset + 0xde0);
  localVar_e0 = (doubleValue2 + localVar_e0) - (double)*(int32_t *)(entryOffset + 0xde4);
  localVar_d8 = (doubleValue2 + localVar_d8) - (double)*(int32_t *)(entryOffset + 0xde8);
  *doublePtr15 = *doublePtr15 - (double)*(int32_t *)(entryOffset + 0xde0);
  *(double *)(hitMask + 0x90) = *(double *)(hitMask + 0x90) - (double)*(int32_t *)(entryOffset + 0xde4);
  *(double *)(hitMask + 0x98) = *(double *)(hitMask + 0x98) - (double)*(int32_t *)(entryOffset + 0xde8);
  *doublePtr13 = *doublePtr13 - (double)*(int32_t *)(entryOffset + 0xde0);
  *(double *)(hitMask + 0xa8) = *(double *)(hitMask + 0xa8) - (double)*(int32_t *)(entryOffset + 0xde4);
  *(double *)(hitMask + 0xb0) = *(double *)(hitMask + 0xb0) - (double)*(int32_t *)(entryOffset + 0xde8);
  if (*(char *)(hitMask + 0xdf) != '\0') {
    DynCube_AddBox((Terrain *)(uintptr_t)(entryOffset), (DynCubeObj *)(uintptr_t)(hitMask), (const Vec3d *)(uintptr_t)(&localVar_e8), (const Vec3d *)(uintptr_t)(doublePtr15), (const Vec3d *)(uintptr_t)(doublePtr13), (int)(4));
  }
  DynCube_MoveBox((Terrain *)(uintptr_t)(*(uint32_t *)(hitMask + 0x68)), (DynCubeObj *)(uintptr_t)(hitMask), (const Vec3d *)(uintptr_t)(&localVar_e8), (const Vec3d *)(uintptr_t)(hitMask + 0x88), (const Vec3d *)(uintptr_t)(hitMask + 0xa0));
  if (*(char *)(hitMask + 0xe0) == '\0') {
    if (*(int32_t *)(hitMask + 0xbc) != -1) {
      entryOffset = TextureModifier_RoundSize(*(uint32_t *)(hitMask + 0xe4));
      intValue6 = *(int32_t *)(hitMask + 0xbc);
      *(int32_t *)(hitMask + 0xe4) = entryOffset;
      if (localVar_104[intValue6 * 3] == 0) {
        intValue6 = 0;
        ptrVal8 = localVar_104;
        do {
          if (*ptrVal8 == 0) break;
          intValue6 = intValue6 + 1;
          ptrVal8 = ptrVal8 + 3;
        } while (intValue6 < 0x100);
        if (intValue6 == 0x100) {
          Warning_Show((const char *)(uintptr_t)(string_limit_reached_0054e7b4));
          intValue6 = 0xff;
        }
        (localVar_104 + intValue6 * 3)[2] = entryOffset;
        uintValue12 = (entryOffset + 1) * (entryOffset + 1);
        alloc = (uint32_t *)Mem_Alloc(uintValue12,4);
        localVar_104[intValue6 * 3] = (int32_t)alloc;
        for (uintValue11 = uintValue12 >> 2; uintValue11 != 0; uintValue11 = uintValue11 - 1) {
          *alloc = 0x40404040;
          alloc = alloc + 1;
        }
        for (uintValue12 = uintValue12 & 3; uintValue12 != 0; uintValue12 = uintValue12 - 1) {
          *(uint8_t *)alloc = 0x40;
          alloc = (uint32_t *)((int32_t)alloc + 1);
        }
        (&globalData_00b81920)[intValue6] = 0;
        *(int32_t *)(hitMask + 0xbc) = intValue6;
      }
      else {
        if (*(char *)(hitMask + 0xdf) != '\0') {
          *(uint8_t *)(hitMask + 0xde) = 1;
        }
        if (intValue6 == *(int32_t *)(hitMask + 0xc0)) {
          ptrVal8 = localVar_104 + intValue6 * 3;
          if (localVar_104[intValue6 * 3 + 2] != entryOffset) {
            if ((&globalData_00b81920)[intValue6] == '\0') {
              Mem_Free((void *)(uintptr_t)(*ptrVal8));
              *ptrVal8 = 0;
            }
            else {
              *(uint8_t *)(hitMask + 0xde) = 0;
            }
            ptrVal8[2] = entryOffset;
            uintValue12 = (entryOffset + 1) * (entryOffset + 1);
            alloc = (uint32_t *)Mem_Alloc(uintValue12,4);
            *ptrVal8 = (int32_t)alloc;
            for (uintValue11 = uintValue12 >> 2; uintValue11 != 0; uintValue11 = uintValue11 - 1) {
              *alloc = 0x40404040;
              alloc = alloc + 1;
            }
            for (uintValue12 = uintValue12 & 3; uintValue12 != 0; uintValue12 = uintValue12 - 1) {
              *(uint8_t *)alloc = 0x40;
              alloc = (uint32_t *)((int32_t)alloc + 1);
            }
            (&globalData_00b81920)[intValue6] = 0;
          }
        }
        else {
          *(int32_t *)(hitMask + 0xe4) = localVar_104[intValue6 * 3 + 2];
          *(char *)(hitMask + 0xdc) = (char)localVar_104[intValue6 * 3 + 1];
        }
      }
      if (entryOffset == 0x100) {
        intValue6 = 7;
      }
      else if (entryOffset == 0x80) {
        intValue6 = 6;
      }
      else if (entryOffset == 0x40) {
        intValue6 = 5;
      }
      else if (entryOffset == 0x20) {
        intValue6 = 4;
      }
      else if (entryOffset == 0x10) {
        intValue6 = 3;
      }
      else {
        if (entryOffset != 8) {
          Error_Show((const char *)(uintptr_t)(string_Illegal_shift_size_0054e314));
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        intValue6 = 2;
      }
      *(int32_t *)(hitMask + 200) = (0x1e - *(int32_t *)(hitMask + 0xb8)) - intValue6;
      *(int32_t *)(hitMask + 0xcc) = intValue6 + -2;
    }
    if ((*(int32_t *)(hitMask + 0xbc) == -1) && (intValue6 = *(int32_t *)(hitMask + 0xc0), intValue6 != -1)) {
      if ((&globalData_00b81920)[intValue6] == '\0') {
        Mem_Free((void *)(uintptr_t)(localVar_104[intValue6 * 3]));
        localVar_104[*(int32_t *)(hitMask + 0xc0) * 3] = 0;
      }
      localVar_104[*(int32_t *)(hitMask + 0xc0) * 3] = 0;
    }
    intValue6 = *(int32_t *)(hitMask + 0xbc);
    *(int32_t *)(hitMask + 0xc0) = intValue6;
    if (*(char *)(hitMask + 0xdc) == '\0') {
      if (-1 < intValue6) {
        *(uint8_t *)(localVar_104 + intValue6 * 3 + 1) = 0;
      }
    }
    else {
      ptrVal8 = localVar_104 + 1;
      intValue6 = 0x100;
      do {
        *(uint8_t *)ptrVal8 = 0;
        ptrVal8 = ptrVal8 + 3;
        intValue6 = intValue6 + -1;
      } while (intValue6 != 0);
      if (-1 < *(int32_t *)(hitMask + 0xbc)) {
        *(uint8_t *)(localVar_104 + *(int32_t *)(hitMask + 0xbc) * 3 + 1) = 1;
      }
    }
    *(uint8_t *)(hitMask + 0xdf) = 0;
    if (*(char *)(hitMask + 0xe1) != '\0') {
      alloc = (uint32_t *)(hitMask + 0x20);
      uintPtr16 = localVar_90;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *uintPtr16 = *alloc;
        alloc = alloc + 1;
        uintPtr16 = uintPtr16 + 1;
      }
      localVar_d0 = localVar_80;
      localVar_f8 = localVar_80;
      intValue6 = 0x40000000 >> ((uint8_t)*(uint32_t *)(hitMask + 0xb8) & 0x1f);
      doubleValue2 = (double)intValue6;
      localVar_108 = 200;
      do {
        alloc = localVar_90;
        doublePtr15 = &localVar_a8;
        for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
          *(uint32_t *)doublePtr15 = *alloc;
          alloc = alloc + 1;
          doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
        }
        floatValue17 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a7b138));
        localVar_a8 = (double)(((floatValue17 + floatValue17) - (long double)1.0) * (long double)intValue6 + (long double)localVar_a8)
        ;
        floatValue17 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a7b138));
        localVar_a0 = (double)(((floatValue17 + floatValue17) - (long double)1.0) * (long double)intValue6 + (long double)localVar_a0)
        ;
        localVar_98 = localVar_98 + 268435456.0;
        Coll_DropPointsMat(*(uint32_t *)(hitMask + 0x68),localVar_78,&localVar_a8,1,&localVar_b0,0xff,0,
                           0x80000000);
        if (localVar_20 != 0) {
          doubleValue3 = (double)((uint64_t)(((uint64_t)(stackUint_5c) << 32) | ((uint64_t)(localVar_60) & 0xFFFFFFFFULL)));
          if (doubleValue3 < localVar_d0) {
            localVar_d0 = doubleValue3;
          }
          if (localVar_f8 < doubleValue3) {
            localVar_f8 = doubleValue3;
          }
        }
        localVar_108 = localVar_108 + -1;
      } while (localVar_108 != 0);
      doubleValue3 = localVar_80 - doubleValue2;
      byteValue4 = false;
      alloc = localVar_90;
      uintPtr16 = localVar_c8;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *uintPtr16 = *alloc;
        alloc = alloc + 1;
        uintPtr16 = uintPtr16 + 1;
      }
      localVar_b8 = doubleValue3;
      if (localVar_d0 < doubleValue3) {
        do {
          if (!byteValue4) {
            rootType = Task_GetRootType(0);
            rootType = Task_New(hitMask,rootType);
            *(uint32_t *)(hitMask + 0xfc) = rootType;
            byteValue4 = true;
          }
          localVar_b8 = localVar_b8 - doubleValue2;
          HeightMap_NewChild((Task *)(uintptr_t)(*(uint32_t *)(hitMask + 0xfc)), (HeightMap *)(uintptr_t)(hitMask), (Vec3d *)(uintptr_t)(localVar_c8));
          localVar_b8 = localVar_b8 - doubleValue2;
        } while (localVar_d0 < localVar_b8);
      }
      alloc = localVar_90;
      uintPtr16 = localVar_c8;
      for (intValue6 = 6; localVar_b8 = localVar_80, intValue6 != 0; intValue6 = intValue6 + -1) {
        *uintPtr16 = *alloc;
        alloc = alloc + 1;
        uintPtr16 = uintPtr16 + 1;
      }
      while (localVar_b8 = doubleValue2 + localVar_b8, localVar_b8 < localVar_f8) {
        if (!byteValue4) {
          rootType = Task_GetRootType(0);
          rootType = Task_New(hitMask,rootType);
          *(uint32_t *)(hitMask + 0xfc) = rootType;
          byteValue4 = true;
        }
        localVar_b8 = localVar_b8 + doubleValue2;
        HeightMap_NewChild((Task *)(uintptr_t)(*(uint32_t *)(hitMask + 0xfc)), (HeightMap *)(uintptr_t)(hitMask), (Vec3d *)(uintptr_t)(localVar_c8));
      }
    }
    if (localVar_ec == 0) {
      Mem_ClearMode();
    }
  }
  intValue6 = *(int32_t *)(*(int32_t *)(hitMask + 0x68) + 0xdd0);
  entryOffset = *(int32_t *)(hitMask + 0xf8) * 0x30;
  *(uint32_t *)(&globalData_00ba206c + entryOffset) = *(uint32_t *)(hitMask + 0xcc);
  *(uint32_t *)(&globalData_00ba2070 + entryOffset) = 0x3f800000;
  *(uint32_t *)(&globalData_00ba2060 + entryOffset) = *(uint32_t *)(hitMask + 0xc4);
  *(uint32_t *)(&globalData_00ba2064 + entryOffset) = *(uint32_t *)(hitMask + 200);
  *(uint32_t *)(&globalData_00ba2088 + entryOffset) = *(uint32_t *)(intValue6 + *(int32_t *)(hitMask + 0xbc) * 0xc);
  *(float *)(&globalData_00ba2070 + entryOffset) =
       (1.0 / (float)(1 << ((uint8_t)*(uint32_t *)(&globalData_00ba2064 + entryOffset) & 0x1f))) *
       *(float *)(&globalData_00ba2070 + entryOffset);
  doubleValue2 = (double)(0x40000000 >> ((uint8_t)*(uint32_t *)(hitMask + 0xb8) & 0x1f));
  *(double *)(&globalData_00ba2078 + entryOffset) = *(double *)(hitMask + 0x20) - doubleValue2;
  *(double *)(&globalData_00ba2080 + entryOffset) = *(double *)(hitMask + 0x28) - doubleValue2;
  uintValue1 = *(uint8_t *)(intValue6 + 4 + *(int32_t *)(hitMask + 0xbc) * 0xc);
  *(uint8_t *)(hitMask + 0xdf) = 0;
  *(uint8_t *)(hitMask + 0xdc) = uintValue1;
  globalData_00b97d20 = 1;
  return;

}
