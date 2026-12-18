/*
 * Project I.G.I. (2000) - decompiled function 005062A0
 *
 * Name      : TextureModifier_Changed
 * Module    : render
 * Signature : void TextureModifier_Changed(TextureModifier * textureModifier)
 * Evidence  : CFG gate PASS, structural score 0.938, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TextureModifier_Changed(TextureModifier * textureModifier)
{
  int32_t timer = (int32_t)igi_guest_addr((const void *)(textureModifier));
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
  int32_t intValue11;
  uint32_t uintValue12;
  uint32_t uintValue13;
  double * doublePtr14;
  double * doublePtr15;
  double * doublePtr16;
  uint32_t * uintPtr17;
  long double floatValue18;
  int32_t * localVar_10c;
  double localVar_100;
  int32_t localVar_f4;
  double localVar_f0;
  double localVar_e8;
  double localVar_e0;
  uint64_t localVar_d8;
  uint32_t localVar_d0 [4];
  double localVar_c0;
  double localVar_b8;
  double localVar_b0;
  double localVar_a8;
  uint32_t localVar_a0;
  uint32_t localVar_9c;
  uint32_t localVar_98 [4];
  double localVar_88;
  double localVar_80;
  uint8_t localVar_78 [8];
  uint32_t localVar_70 [4];
  uint32_t localVar_60;
  uint32_t stackUint_5c;
  int32_t localVar_20;

  intValue6 = 0x40000000 >> ((uint8_t)*(uint32_t *)(timer + 0xb8) & 0x1f);
  localVar_a0 = 0;
  localVar_9c = 0xc1c00000;
  if (*(char *)(timer + 0xd4) == '\0') {
    mode = Mem_GetMode();
    localVar_f4 = (int32_t)mode;
    if (localVar_f4 == 0) {
      Mem_SetDefaultMode();
    }
    if (*(int32_t *)(timer + 0xe8) != 0) {
      Task_Delete((Task *)(uintptr_t)(*(int32_t *)(timer + 0xe8)));
      *(uint32_t *)(timer + 0xe8) = 0;
    }
    intValue11 = globalData_00a7ad08;
    localVar_10c = *(int32_t **)(*(int32_t *)(timer + 0x68) + 0xdcc);
    if (*(int32_t *)(timer + 0xe4) == -1) {
      *(int32_t *)(&globalData_00a7a8f4 + globalData_00a7ad08 * 4) = timer;
      *(int32_t *)(timer + 0xe4) = intValue11;
      globalData_00a7ad08 = globalData_00a7ad08 + 1;
      if (0xff < globalData_00a7ad08) {
        Error_Show((const char *)(uintptr_t)(string_Too_many_texturemodfiers_0054e7c4));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
  }
  *(uint32_t *)(&globalData_00ba50a8 + *(int32_t *)(timer + 0xe4) * 0x30) = 0;
  alloc = (uint32_t *)(timer + 0x70);
  doublePtr16 = &localVar_e8;
  for (intValue11 = 6; intValue11 != 0; intValue11 = intValue11 + -1) {
    *(uint32_t *)doublePtr16 = *alloc;
    alloc = alloc + 1;
    doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
  }
  if ((*(char *)(timer + 0xd4) == '\0') && (*(char *)(timer + 0xd5) != '\0')) {
    alloc = (uint32_t *)(timer + 0x70);
    doublePtr16 = &localVar_b8;
    for (intValue11 = 6; intValue11 != 0; intValue11 = intValue11 + -1) {
      *(uint32_t *)doublePtr16 = *alloc;
      alloc = alloc + 1;
      doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
    }
    localVar_a8 = localVar_a8 + 268435456.0;
    localVar_20 = 0;
    intValue11 = 0;
    do {
      if (4 < intValue11) {
        if (localVar_20 == 0) goto label_00506420;
        break;
      }
      Coll_DropPoints(*(uint32_t *)(timer + 0x68),localVar_78,&localVar_b8,1,&localVar_a0,0xff,0,
                      0x80000000);
      intValue11 = intValue11 + 1;
    } while (localVar_20 == 0);
    localVar_d8 = (double)((uint64_t)(((uint64_t)(stackUint_5c) << 32) | ((uint64_t)(localVar_60) & 0xFFFFFFFFULL)));
  }
label_00506420:
  intValue11 = *(int32_t *)(timer + 0x68);
  uintValue12 = intValue6 * -2;
  localVar_e8 = (double)*(int32_t *)(intValue11 + 0xde0) + localVar_e8;
  localVar_e0 = (double)*(int32_t *)(intValue11 + 0xde4) + localVar_e0;
  localVar_d8 = (double)*(int32_t *)(intValue11 + 0xde8) + localVar_d8;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_f0))){(const void *)&(localVar_f0)}), 0, (uint32_t)(int64_t)ROUND(localVar_e8));
  uintValue13 = igi_subpiece32((const void *)&(localVar_f0), 0) & uintValue12;
  doublePtr16 = (double *)(timer + 0x88);
  *doublePtr16 = (double)(int32_t)uintValue13;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_f0))){(const void *)&(localVar_f0)}), 0, (uint32_t)(int64_t)ROUND(localVar_e0));
  localVar_80 = (double)(int32_t)(igi_subpiece32((const void *)&(localVar_f0), 0) & uintValue12);
  *(double *)(timer + 0x90) = localVar_80;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_f0))){(const void *)&(localVar_f0)}), 0, (uint32_t)(int64_t)ROUND(localVar_d8));
  *(double *)(timer + 0x98) = (double)(int32_t)(igi_subpiece32((const void *)&(localVar_f0), 0) & uintValue12);
  doubleValue2 = (double)(intValue6 * 2);
  doublePtr14 = doublePtr16;
  doublePtr15 = &localVar_e8;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *(uint32_t *)doublePtr15 = *(uint32_t *)doublePtr14;
    doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr14 + 4));
    doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
  }
  *(double *)(timer + 0xa0) = doubleValue2 + (double)(int32_t)uintValue13;
  *(double *)(timer + 0xa8) = doubleValue2 + localVar_80;
  *(double *)(timer + 0xb0) = doubleValue2 + (double)(int32_t)(igi_subpiece32((const void *)&(localVar_f0), 0) & uintValue12);
  doubleValue2 = doubleValue2 * 0.5;
  localVar_e8 = (doubleValue2 + localVar_e8) - (double)*(int32_t *)(intValue11 + 0xde0);
  localVar_e0 = (doubleValue2 + localVar_e0) - (double)*(int32_t *)(intValue11 + 0xde4);
  localVar_d8 = (doubleValue2 + localVar_d8) - (double)*(int32_t *)(intValue11 + 0xde8);
  *doublePtr16 = *doublePtr16 - (double)*(int32_t *)(intValue11 + 0xde0);
  *(double *)(timer + 0x90) = *(double *)(timer + 0x90) - (double)*(int32_t *)(intValue11 + 0xde4);
  *(double *)(timer + 0x98) = *(double *)(timer + 0x98) - (double)*(int32_t *)(intValue11 + 0xde8);
  *(double *)(timer + 0xa0) = *(double *)(timer + 0xa0) - (double)*(int32_t *)(intValue11 + 0xde0);
  *(double *)(timer + 0xa8) = *(double *)(timer + 0xa8) - (double)*(int32_t *)(intValue11 + 0xde4);
  *(double *)(timer + 0xb0) = *(double *)(timer + 0xb0) - (double)*(int32_t *)(intValue11 + 0xde8);
  if (*(char *)(timer + 0xd3) != '\0') {
    DynCube_AddBox((Terrain *)(uintptr_t)(intValue11), (DynCubeObj *)(uintptr_t)(timer), (const Vec3d *)(uintptr_t)(&localVar_e8), (const Vec3d *)(uintptr_t)(timer + 0x88), (const Vec3d *)(uintptr_t)(timer + 0xa0), (int)(4));
  }
  DynCube_MoveBox((Terrain *)(uintptr_t)(*(uint32_t *)(timer + 0x68)), (DynCubeObj *)(uintptr_t)(timer), (const Vec3d *)(uintptr_t)(&localVar_e8), (const Vec3d *)(uintptr_t)(timer + 0x88), (const Vec3d *)(uintptr_t)(timer + 0xa0));
  if (*(char *)(timer + 0xd4) == '\0') {
    if (*(int32_t *)(timer + 0xbc) < 0x100) {
      if (*(int32_t *)(timer + 0xbc) < -1) {
        *(uint32_t *)(timer + 0xbc) = 0xffffffff;
      }
    }
    else {
      *(uint32_t *)(timer + 0xbc) = 0xff;
    }
    if (*(int32_t *)(timer + 0xbc) != -1) {
      intValue11 = TextureModifier_RoundSize(*(uint32_t *)(timer + 0xd8));
      intValue6 = *(int32_t *)(timer + 0xbc);
      *(int32_t *)(timer + 0xd8) = intValue11;
      if (localVar_10c[intValue6 * 3] == 0) {
        intValue6 = 0;
        ptrVal8 = localVar_10c;
        do {
          if (*ptrVal8 == 0) break;
          intValue6 = intValue6 + 1;
          ptrVal8 = ptrVal8 + 3;
        } while (intValue6 < 0x100);
        if (intValue6 == 0x100) {
          Warning_Show((const char *)(uintptr_t)(string_limit_reached_0054e7b4));
          intValue6 = 0xff;
        }
        (localVar_10c + intValue6 * 3)[2] = intValue11;
        uintValue13 = (int32_t)(intValue11 * intValue11 + (intValue11 * intValue11 >> 0x1f & 7U)) >> 3;
        alloc = (uint32_t *)Mem_Alloc(uintValue13,4);
        localVar_10c[intValue6 * 3] = (int32_t)alloc;
        for (uintValue12 = uintValue13 >> 2; uintValue12 != 0; uintValue12 = uintValue12 - 1) {
          *alloc = 0;
          alloc = alloc + 1;
        }
        for (uintValue13 = uintValue13 & 3; uintValue13 != 0; uintValue13 = uintValue13 - 1) {
          *(uint8_t *)alloc = 0;
          alloc = (uint32_t *)((int32_t)alloc + 1);
        }
        (&globalData_00b81a20)[intValue6] = 0;
        *(int32_t *)(timer + 0xbc) = intValue6;
      }
      else {
        if (*(char *)(timer + 0xd3) != '\0') {
          *(uint8_t *)(timer + 0xd2) = 1;
        }
        if (intValue6 == *(int32_t *)(timer + 0xc0)) {
          ptrVal8 = localVar_10c + intValue6 * 3;
          if (ptrVal8[2] != intValue11) {
            if ((&globalData_00b81a20)[intValue6] == '\0') {
              Mem_Free((void *)(uintptr_t)(*ptrVal8));
              *ptrVal8 = 0;
            }
            else {
              *(uint8_t *)(timer + 0xd2) = 0;
            }
            ptrVal8[2] = intValue11;
            uintValue13 = (int32_t)(intValue11 * intValue11 + (intValue11 * intValue11 >> 0x1f & 7U)) >> 3;
            alloc = (uint32_t *)Mem_Alloc(uintValue13,4);
            *ptrVal8 = (int32_t)alloc;
            for (uintValue12 = uintValue13 >> 2; uintValue12 != 0; uintValue12 = uintValue12 - 1) {
              *alloc = 0;
              alloc = alloc + 1;
            }
            for (uintValue13 = uintValue13 & 3; uintValue13 != 0; uintValue13 = uintValue13 - 1) {
              *(uint8_t *)alloc = 0;
              alloc = (uint32_t *)((int32_t)alloc + 1);
            }
            (&globalData_00b81a20)[intValue6] = 0;
          }
        }
        else {
          *(int32_t *)(timer + 0xd8) = localVar_10c[intValue6 * 3 + 2];
          *(char *)(timer + 0xd0) = (char)localVar_10c[intValue6 * 3 + 1];
        }
      }
      if (intValue11 == 0x100) {
        intValue6 = 7;
      }
      else if (intValue11 == 0x80) {
        intValue6 = 6;
      }
      else if (intValue11 == 0x40) {
        intValue6 = 5;
      }
      else if (intValue11 == 0x20) {
        intValue6 = 4;
      }
      else if (intValue11 == 0x10) {
        intValue6 = 3;
      }
      else {
        if (intValue11 != 8) {
          Error_Show((const char *)(uintptr_t)(string_Illegal_shift_size_0054e314));
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        intValue6 = 2;
      }
      *(int32_t *)(timer + 200) = (0x1e - *(int32_t *)(timer + 0xb8)) - intValue6;
      *(int32_t *)(timer + 0xcc) = intValue6 + -2;
    }
    if ((*(int32_t *)(timer + 0xbc) == -1) && (intValue6 = *(int32_t *)(timer + 0xc0), intValue6 != -1)) {
      if ((&globalData_00b81a20)[intValue6] == '\0') {
        Mem_Free((void *)(uintptr_t)(localVar_10c[intValue6 * 3]));
        localVar_10c[*(int32_t *)(timer + 0xc0) * 3] = 0;
      }
      localVar_10c[*(int32_t *)(timer + 0xc0) * 3] = 0;
    }
    intValue6 = *(int32_t *)(timer + 0xbc);
    *(int32_t *)(timer + 0xc0) = intValue6;
    if (*(char *)(timer + 0xd0) == '\0') {
      if (-1 < intValue6) {
        *(uint8_t *)(localVar_10c + intValue6 * 3 + 1) = 0;
      }
    }
    else {
      ptrVal8 = localVar_10c + 1;
      intValue6 = 0x100;
      do {
        *(uint8_t *)ptrVal8 = 0;
        ptrVal8 = ptrVal8 + 3;
        intValue6 = intValue6 + -1;
      } while (intValue6 != 0);
      if (-1 < *(int32_t *)(timer + 0xbc)) {
        *(uint8_t *)(localVar_10c + *(int32_t *)(timer + 0xbc) * 3 + 1) = 1;
      }
    }
    *(uint8_t *)(timer + 0xd3) = 0;
    if (*(char *)(timer + 0xd5) != '\0') {
      alloc = (uint32_t *)(timer + 0x20);
      uintPtr17 = localVar_98;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *uintPtr17 = *alloc;
        alloc = alloc + 1;
        uintPtr17 = uintPtr17 + 1;
      }
      localVar_100 = localVar_88;
      localVar_f0 = localVar_88;
      localVar_10c = (int32_t *)0x32;
      intValue6 = 0x40000000 >> ((uint8_t)*(uint32_t *)(timer + 0xb8) & 0x1f);
      doubleValue2 = (double)intValue6;
      do {
        alloc = localVar_98;
        doublePtr16 = &localVar_b8;
        for (intValue11 = 6; intValue11 != 0; intValue11 = intValue11 + -1) {
          *(uint32_t *)doublePtr16 = *alloc;
          alloc = alloc + 1;
          doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
        }
        floatValue18 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a7acf8));
        localVar_b8 = (double)(((floatValue18 + floatValue18) - (long double)1.0) * (long double)intValue6 + (long double)localVar_b8)
        ;
        floatValue18 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a7acf8));
        localVar_b0 = (double)(((floatValue18 + floatValue18) - (long double)1.0) * (long double)intValue6 + (long double)localVar_b0)
        ;
        localVar_a8 = localVar_a8 + 268435456.0;
        Coll_DropPoints(*(uint32_t *)(timer + 0x68),localVar_78,&localVar_b8,1,&localVar_a0,0xff,0,
                        0x80000000);
        localVar_c0 = localVar_88;
        while (localVar_88 = localVar_c0, localVar_20 != 0) {
          doubleValue3 = (double)((uint64_t)(((uint64_t)(stackUint_5c) << 32) | ((uint64_t)(localVar_60) & 0xFFFFFFFFULL)));
          if (doubleValue3 < localVar_100) {
            localVar_100 = doubleValue3;
          }
          if (localVar_f0 < doubleValue3) {
            localVar_f0 = doubleValue3;
          }
          alloc = localVar_70;
          doublePtr16 = &localVar_b8;
          for (intValue11 = 6; intValue11 != 0; intValue11 = intValue11 + -1) {
            *(uint32_t *)doublePtr16 = *alloc;
            alloc = alloc + 1;
            doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
          }
          localVar_a8 = doubleValue3 - 4096.0;
          Coll_DropPoints(*(uint32_t *)(timer + 0x68),localVar_78,&localVar_b8,1,&localVar_a0,0xff,0,
                          0x80000000);
          localVar_c0 = localVar_88;
        }
        localVar_10c = (int32_t *)((int32_t)localVar_10c + -1);
      } while (localVar_10c != (int32_t *)0x0);
      byteValue4 = false;
      localVar_20 = 0;
      alloc = localVar_98;
      uintPtr17 = localVar_d0;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *uintPtr17 = *alloc;
        alloc = alloc + 1;
        uintPtr17 = uintPtr17 + 1;
      }
      while (localVar_c0 = localVar_c0 - doubleValue2, localVar_100 < localVar_c0) {
        if (!byteValue4) {
          rootType = Task_GetRootType(0);
          rootType = Task_New(timer,rootType);
          *(uint32_t *)(timer + 0xe8) = rootType;
          byteValue4 = true;
        }
        localVar_c0 = localVar_c0 - doubleValue2;
        TextureModifier_NewChild((Task *)(uintptr_t)(*(uint32_t *)(timer + 0xe8)), (TextureModifier *)(uintptr_t)(timer), (Vec3d *)(uintptr_t)(localVar_d0));
      }
      alloc = localVar_98;
      uintPtr17 = localVar_d0;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *uintPtr17 = *alloc;
        alloc = alloc + 1;
        uintPtr17 = uintPtr17 + 1;
      }
      while (localVar_c0 = doubleValue2 + localVar_88, localVar_c0 < localVar_f0) {
        if (!byteValue4) {
          rootType = Task_GetRootType(0);
          rootType = Task_New(timer,rootType);
          *(uint32_t *)(timer + 0xe8) = rootType;
          byteValue4 = true;
        }
        localVar_c0 = localVar_c0 + doubleValue2;
        TextureModifier_NewChild((Task *)(uintptr_t)(*(uint32_t *)(timer + 0xe8)), (TextureModifier *)(uintptr_t)(timer), (Vec3d *)(uintptr_t)(localVar_d0));
        localVar_88 = localVar_c0;
      }
    }
    if (localVar_f4 == 0) {
      Mem_ClearMode();
    }
  }
  intValue6 = *(int32_t *)(*(int32_t *)(timer + 0x68) + 0xdcc);
  entryOffset = *(int32_t *)(timer + 0xe4) * 0x30;
  *(uint32_t *)(&globalData_00ba508c + entryOffset) = *(uint32_t *)(timer + 0xcc);
  intValue11 = *(int32_t *)(intValue6 + 8 + *(int32_t *)(timer + 0xbc) * 0xc);
  *(float *)(&globalData_00ba5090 + entryOffset) = (float)(intValue11 + -1) / (float)intValue11;
  *(uint32_t *)(&globalData_00ba5080 + entryOffset) = *(uint32_t *)(timer + 0xc4);
  *(uint32_t *)(&globalData_00ba5084 + entryOffset) = *(uint32_t *)(timer + 200);
  *(uint32_t *)(&globalData_00ba50a8 + entryOffset) = *(uint32_t *)(intValue6 + *(int32_t *)(timer + 0xbc) * 0xc);
  *(float *)(&globalData_00ba5090 + entryOffset) =
       (1.0 / (float)(1 << ((uint8_t)*(uint32_t *)(&globalData_00ba5084 + entryOffset) & 0x1f))) *
       *(float *)(&globalData_00ba5090 + entryOffset);
  doubleValue2 = (double)(0x40000000 >> ((uint8_t)*(uint32_t *)(timer + 0xb8) & 0x1f));
  *(double *)(&globalData_00ba5098 + entryOffset) = *(double *)(timer + 0x20) - doubleValue2;
  *(double *)(&globalData_00ba50a0 + entryOffset) = *(double *)(timer + 0x28) - doubleValue2;
  uintValue1 = *(uint8_t *)(intValue6 + 4 + *(int32_t *)(timer + 0xbc) * 0xc);
  *(uint8_t *)(timer + 0xd3) = 0;
  *(uint8_t *)(timer + 0xd0) = uintValue1;
  return;

}
