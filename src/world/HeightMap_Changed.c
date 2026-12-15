/*
 * Project I.G.I. (2000) - decompiled function 00507410
 *
 * Name      : HeightMap_Changed
 * Module    : world
 * Signature : void HeightMap_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.938, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void HeightMap_Changed(int32_t parameter1)
{
  uint8_t unsignedValue1;
  double doubleValue2;
  double doubleValue3;
  bool byteValue4;
  char characterValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  int32_t *pointerValue8;
  uint32_t unsignedValue9;
  int32_t integerValue10;
  uint32_t unsignedValue11;
  uint32_t unsignedValue12;
  double *doublePointer13;
  double *doublePointer14;
  double *doublePointer15;
  uint32_t *unsignedPointer16;
  long double floatValue17;
  int32_t localValue_108;
  int32_t *localValue_104;
  double localValue_f8;
  int32_t localValue_ec;
  double localValue_e8;
  double localValue_e0;
  uint64_t localValue_d8;
  double localValue_d0;
  uint32_t localValue_c8 [4];
  double localValue_b8;
  uint32_t localValue_b0;
  uint32_t localValue_ac;
  double localValue_a8;
  double localValue_a0;
  double localValue_98;
  uint32_t localValue_90 [4];
  double localValue_80;
  uint8_t localValue_78 [24];
  uint32_t localValue_60;
  uint32_t stackUnsignedValue_5c;
  int32_t localValue_20;

  integerValue6 = 0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0xb8) & 0x1f);
  globalData_00b97d20 = 0;
  localValue_b0 = 0;
  localValue_ac = 0xc1c00000;
  if (*(char *)(parameter1 + 0xe0) == '\0') {
    characterValue5 = QHash_ValueGet();
    localValue_ec = (int32_t)characterValue5;
    if (localValue_ec == 0) {
      QHash_ValueSet();
    }
    if (*(int32_t *)(parameter1 + 0xfc) != 0) {
      QTask_FindType(*(int32_t *)(parameter1 + 0xfc));
      *(uint32_t *)(parameter1 + 0xfc) = 0;
    }
    integerValue10 = globalData_00a7b250;
    localValue_104 = *(int32_t **)(*(int32_t *)(parameter1 + 0x68) + 0xdd0);
    if (*(int32_t *)(parameter1 + 0xf8) == -1) {
      *(int32_t *)(&globalData_00a7ad10 + globalData_00a7b250 * 4) = parameter1;
      *(int32_t *)(parameter1 + 0xf8) = integerValue10;
      globalData_00a7b250 = globalData_00a7b250 + 1;
      if (0xff < globalData_00a7b250) {
        Error_Show(string_Too_many_texturemodfiers_0054e7c4);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
  }
  *(uint32_t *)(&globalData_00ba2088 + *(int32_t *)(parameter1 + 0xf8) * 0x30) = 0;
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x70);
  doublePointer15 = &localValue_e8;
  for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *(uint32_t *)doublePointer15 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
  }
  if (*(char *)(parameter1 + 0xe0) == '\0') {
    unsignedPointer7 = (uint32_t *)(parameter1 + 0x70);
    doublePointer15 = &localValue_a8;
    for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
      *(uint32_t *)doublePointer15 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
    }
    localValue_20 = 0;
    integerValue10 = 0;
    do {
      if (4 < integerValue10) {
        if (localValue_20 == 0) goto label_00507570;
        break;
      }
      Coll_DropPointsMat(*(uint32_t *)(parameter1 + 0x68),localValue_78,&localValue_a8,1,&localValue_b0,0xff,0,
                         0x80000000);
      integerValue10 = integerValue10 + 1;
    } while (localValue_20 == 0);
    localValue_d8 = (double)((uint64_t)(((uint64_t)(stackUnsignedValue_5c) << 32) | ((uint64_t)(localValue_60) & 0xFFFFFFFFULL)));
  }
label_00507570:
  integerValue10 = *(int32_t *)(parameter1 + 0x68);
  unsignedValue11 = integerValue6 * -2;
  localValue_e8 = (double)*(int32_t *)(integerValue10 + 0xde0) + localValue_e8;
  localValue_e0 = (double)*(int32_t *)(integerValue10 + 0xde4) + localValue_e0;
  localValue_d8 = (double)*(int32_t *)(integerValue10 + 0xde8) + localValue_d8;
  igi_subpiece32((const void *)&(localValue_f8), 0) = (uint32_t)(int64_t)ROUND(localValue_e8);
  unsignedValue12 = igi_subpiece32((const void *)&(localValue_f8), 0) & unsignedValue11;
  doublePointer15 = (double *)(parameter1 + 0x88);
  *doublePointer15 = (double)(int32_t)unsignedValue12;
  igi_subpiece32((const void *)&(localValue_f8), 0) = (uint32_t)(int64_t)ROUND(localValue_e0);
  localValue_d0 = (double)(int32_t)(igi_subpiece32((const void *)&(localValue_f8), 0) & unsignedValue11);
  *(double *)(parameter1 + 0x90) = localValue_d0;
  igi_subpiece32((const void *)&(localValue_f8), 0) = (uint32_t)(int64_t)ROUND(localValue_d8);
  *(double *)(parameter1 + 0x98) = (double)(int32_t)(igi_subpiece32((const void *)&(localValue_f8), 0) & unsignedValue11);
  doubleValue2 = (double)(integerValue6 * 2);
  doublePointer13 = doublePointer15;
  doublePointer14 = &localValue_e8;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *(uint32_t *)doublePointer14 = *(uint32_t *)doublePointer13;
    doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
    doublePointer14 = (double *)((int32_t)doublePointer14 + 4);
  }
  *(double *)(parameter1 + 0xa0) = doubleValue2 + (double)(int32_t)unsignedValue12;
  doublePointer13 = (double *)(parameter1 + 0xa0);
  *(double *)(parameter1 + 0xa8) = doubleValue2 + localValue_d0;
  *(double *)(parameter1 + 0xb0) = doubleValue2 + (double)(int32_t)(igi_subpiece32((const void *)&(localValue_f8), 0) & unsignedValue11);
  doubleValue2 = doubleValue2 * 0.5;
  localValue_e8 = (doubleValue2 + localValue_e8) - (double)*(int32_t *)(integerValue10 + 0xde0);
  localValue_e0 = (doubleValue2 + localValue_e0) - (double)*(int32_t *)(integerValue10 + 0xde4);
  localValue_d8 = (doubleValue2 + localValue_d8) - (double)*(int32_t *)(integerValue10 + 0xde8);
  *doublePointer15 = *doublePointer15 - (double)*(int32_t *)(integerValue10 + 0xde0);
  *(double *)(parameter1 + 0x90) = *(double *)(parameter1 + 0x90) - (double)*(int32_t *)(integerValue10 + 0xde4);
  *(double *)(parameter1 + 0x98) = *(double *)(parameter1 + 0x98) - (double)*(int32_t *)(integerValue10 + 0xde8);
  *doublePointer13 = *doublePointer13 - (double)*(int32_t *)(integerValue10 + 0xde0);
  *(double *)(parameter1 + 0xa8) = *(double *)(parameter1 + 0xa8) - (double)*(int32_t *)(integerValue10 + 0xde4);
  *(double *)(parameter1 + 0xb0) = *(double *)(parameter1 + 0xb0) - (double)*(int32_t *)(integerValue10 + 0xde8);
  if (*(char *)(parameter1 + 0xdf) != '\0') {
    DynCube_AddBox(integerValue10,parameter1,&localValue_e8,doublePointer15,doublePointer13,4);
  }
  DynCube_MoveBox(*(uint32_t *)(parameter1 + 0x68),parameter1,&localValue_e8,parameter1 + 0x88,parameter1 + 0xa0);
  if (*(char *)(parameter1 + 0xe0) == '\0') {
    if (*(int32_t *)(parameter1 + 0xbc) != -1) {
      integerValue10 = TextureModifier_RoundSize(*(uint32_t *)(parameter1 + 0xe4));
      integerValue6 = *(int32_t *)(parameter1 + 0xbc);
      *(int32_t *)(parameter1 + 0xe4) = integerValue10;
      if (localValue_104[integerValue6 * 3] == 0) {
        integerValue6 = 0;
        pointerValue8 = localValue_104;
        do {
          if (*pointerValue8 == 0) break;
          integerValue6 = integerValue6 + 1;
          pointerValue8 = pointerValue8 + 3;
        } while (integerValue6 < 0x100);
        if (integerValue6 == 0x100) {
          Warning_Show(string_limit_reached_0054e7b4);
          integerValue6 = 0xff;
        }
        (localValue_104 + integerValue6 * 3)[2] = integerValue10;
        unsignedValue12 = (integerValue10 + 1) * (integerValue10 + 1);
        unsignedPointer7 = (uint32_t *)Mem_Alloc(unsignedValue12,4);
        localValue_104[integerValue6 * 3] = (int32_t)unsignedPointer7;
        for (unsignedValue11 = unsignedValue12 >> 2; unsignedValue11 != 0; unsignedValue11 = unsignedValue11 - 1) {
          *unsignedPointer7 = 0x40404040;
          unsignedPointer7 = unsignedPointer7 + 1;
        }
        for (unsignedValue12 = unsignedValue12 & 3; unsignedValue12 != 0; unsignedValue12 = unsignedValue12 - 1) {
          *(uint8_t *)unsignedPointer7 = 0x40;
          unsignedPointer7 = (uint32_t *)((int32_t)unsignedPointer7 + 1);
        }
        (&globalData_00b81920)[integerValue6] = 0;
        *(int32_t *)(parameter1 + 0xbc) = integerValue6;
      }
      else {
        if (*(char *)(parameter1 + 0xdf) != '\0') {
          *(uint8_t *)(parameter1 + 0xde) = 1;
        }
        if (integerValue6 == *(int32_t *)(parameter1 + 0xc0)) {
          pointerValue8 = localValue_104 + integerValue6 * 3;
          if (localValue_104[integerValue6 * 3 + 2] != integerValue10) {
            if ((&globalData_00b81920)[integerValue6] == '\0') {
              Mem_Free(*pointerValue8);
              *pointerValue8 = 0;
            }
            else {
              *(uint8_t *)(parameter1 + 0xde) = 0;
            }
            pointerValue8[2] = integerValue10;
            unsignedValue12 = (integerValue10 + 1) * (integerValue10 + 1);
            unsignedPointer7 = (uint32_t *)Mem_Alloc(unsignedValue12,4);
            *pointerValue8 = (int32_t)unsignedPointer7;
            for (unsignedValue11 = unsignedValue12 >> 2; unsignedValue11 != 0; unsignedValue11 = unsignedValue11 - 1) {
              *unsignedPointer7 = 0x40404040;
              unsignedPointer7 = unsignedPointer7 + 1;
            }
            for (unsignedValue12 = unsignedValue12 & 3; unsignedValue12 != 0; unsignedValue12 = unsignedValue12 - 1) {
              *(uint8_t *)unsignedPointer7 = 0x40;
              unsignedPointer7 = (uint32_t *)((int32_t)unsignedPointer7 + 1);
            }
            (&globalData_00b81920)[integerValue6] = 0;
          }
        }
        else {
          *(int32_t *)(parameter1 + 0xe4) = localValue_104[integerValue6 * 3 + 2];
          *(char *)(parameter1 + 0xdc) = (char)localValue_104[integerValue6 * 3 + 1];
        }
      }
      if (integerValue10 == 0x100) {
        integerValue6 = 7;
      }
      else if (integerValue10 == 0x80) {
        integerValue6 = 6;
      }
      else if (integerValue10 == 0x40) {
        integerValue6 = 5;
      }
      else if (integerValue10 == 0x20) {
        integerValue6 = 4;
      }
      else if (integerValue10 == 0x10) {
        integerValue6 = 3;
      }
      else {
        if (integerValue10 != 8) {
          Error_Show(string_Illegal_shift_size_0054e314);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        integerValue6 = 2;
      }
      *(int32_t *)(parameter1 + 200) = (0x1e - *(int32_t *)(parameter1 + 0xb8)) - integerValue6;
      *(int32_t *)(parameter1 + 0xcc) = integerValue6 + -2;
    }
    if ((*(int32_t *)(parameter1 + 0xbc) == -1) && (integerValue6 = *(int32_t *)(parameter1 + 0xc0), integerValue6 != -1)) {
      if ((&globalData_00b81920)[integerValue6] == '\0') {
        Mem_Free(localValue_104[integerValue6 * 3]);
        localValue_104[*(int32_t *)(parameter1 + 0xc0) * 3] = 0;
      }
      localValue_104[*(int32_t *)(parameter1 + 0xc0) * 3] = 0;
    }
    integerValue6 = *(int32_t *)(parameter1 + 0xbc);
    *(int32_t *)(parameter1 + 0xc0) = integerValue6;
    if (*(char *)(parameter1 + 0xdc) == '\0') {
      if (-1 < integerValue6) {
        *(uint8_t *)(localValue_104 + integerValue6 * 3 + 1) = 0;
      }
    }
    else {
      pointerValue8 = localValue_104 + 1;
      integerValue6 = 0x100;
      do {
        *(uint8_t *)pointerValue8 = 0;
        pointerValue8 = pointerValue8 + 3;
        integerValue6 = integerValue6 + -1;
      } while (integerValue6 != 0);
      if (-1 < *(int32_t *)(parameter1 + 0xbc)) {
        *(uint8_t *)(localValue_104 + *(int32_t *)(parameter1 + 0xbc) * 3 + 1) = 1;
      }
    }
    *(uint8_t *)(parameter1 + 0xdf) = 0;
    if (*(char *)(parameter1 + 0xe1) != '\0') {
      unsignedPointer7 = (uint32_t *)(parameter1 + 0x20);
      unsignedPointer16 = localValue_90;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer16 = *unsignedPointer7;
        unsignedPointer7 = unsignedPointer7 + 1;
        unsignedPointer16 = unsignedPointer16 + 1;
      }
      localValue_d0 = localValue_80;
      localValue_f8 = localValue_80;
      integerValue6 = 0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0xb8) & 0x1f);
      doubleValue2 = (double)integerValue6;
      localValue_108 = 200;
      do {
        unsignedPointer7 = localValue_90;
        doublePointer15 = &localValue_a8;
        for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
          *(uint32_t *)doublePointer15 = *unsignedPointer7;
          unsignedPointer7 = unsignedPointer7 + 1;
          doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
        }
        floatValue17 = (long double)Random_Float(&globalData_00a7b138);
        localValue_a8 = (double)(((floatValue17 + floatValue17) - (long double)1.0) * (long double)integerValue6 + (long double)localValue_a8)
        ;
        floatValue17 = (long double)Random_Float(&globalData_00a7b138);
        localValue_a0 = (double)(((floatValue17 + floatValue17) - (long double)1.0) * (long double)integerValue6 + (long double)localValue_a0)
        ;
        localValue_98 = localValue_98 + 268435456.0;
        Coll_DropPointsMat(*(uint32_t *)(parameter1 + 0x68),localValue_78,&localValue_a8,1,&localValue_b0,0xff,0,
                           0x80000000);
        if (localValue_20 != 0) {
          doubleValue3 = (double)((uint64_t)(((uint64_t)(stackUnsignedValue_5c) << 32) | ((uint64_t)(localValue_60) & 0xFFFFFFFFULL)));
          if (doubleValue3 < localValue_d0) {
            localValue_d0 = doubleValue3;
          }
          if (localValue_f8 < doubleValue3) {
            localValue_f8 = doubleValue3;
          }
        }
        localValue_108 = localValue_108 + -1;
      } while (localValue_108 != 0);
      doubleValue3 = localValue_80 - doubleValue2;
      byteValue4 = false;
      unsignedPointer7 = localValue_90;
      unsignedPointer16 = localValue_c8;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer16 = *unsignedPointer7;
        unsignedPointer7 = unsignedPointer7 + 1;
        unsignedPointer16 = unsignedPointer16 + 1;
      }
      localValue_b8 = doubleValue3;
      if (localValue_d0 < doubleValue3) {
        do {
          if (!byteValue4) {
            unsignedValue9 = Task_GetRootType(0);
            unsignedValue9 = Object_Create(parameter1,unsignedValue9);
            *(uint32_t *)(parameter1 + 0xfc) = unsignedValue9;
            byteValue4 = true;
          }
          localValue_b8 = localValue_b8 - doubleValue2;
          HeightMap_NewChild(*(uint32_t *)(parameter1 + 0xfc),parameter1,localValue_c8);
          localValue_b8 = localValue_b8 - doubleValue2;
        } while (localValue_d0 < localValue_b8);
      }
      unsignedPointer7 = localValue_90;
      unsignedPointer16 = localValue_c8;
      for (integerValue6 = 6; localValue_b8 = localValue_80, integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer16 = *unsignedPointer7;
        unsignedPointer7 = unsignedPointer7 + 1;
        unsignedPointer16 = unsignedPointer16 + 1;
      }
      while (localValue_b8 = doubleValue2 + localValue_b8, localValue_b8 < localValue_f8) {
        if (!byteValue4) {
          unsignedValue9 = Task_GetRootType(0);
          unsignedValue9 = Object_Create(parameter1,unsignedValue9);
          *(uint32_t *)(parameter1 + 0xfc) = unsignedValue9;
          byteValue4 = true;
        }
        localValue_b8 = localValue_b8 + doubleValue2;
        HeightMap_NewChild(*(uint32_t *)(parameter1 + 0xfc),parameter1,localValue_c8);
      }
    }
    if (localValue_ec == 0) {
      Mem_ClearMode();
    }
  }
  integerValue6 = *(int32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xdd0);
  integerValue10 = *(int32_t *)(parameter1 + 0xf8) * 0x30;
  *(uint32_t *)(&globalData_00ba206c + integerValue10) = *(uint32_t *)(parameter1 + 0xcc);
  *(uint32_t *)(&globalData_00ba2070 + integerValue10) = 0x3f800000;
  *(uint32_t *)(&globalData_00ba2060 + integerValue10) = *(uint32_t *)(parameter1 + 0xc4);
  *(uint32_t *)(&globalData_00ba2064 + integerValue10) = *(uint32_t *)(parameter1 + 200);
  *(uint32_t *)(&globalData_00ba2088 + integerValue10) = *(uint32_t *)(integerValue6 + *(int32_t *)(parameter1 + 0xbc) * 0xc);
  *(float *)(&globalData_00ba2070 + integerValue10) =
       (1.0 / (float)(1 << ((uint8_t)*(uint32_t *)(&globalData_00ba2064 + integerValue10) & 0x1f))) *
       *(float *)(&globalData_00ba2070 + integerValue10);
  doubleValue2 = (double)(0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0xb8) & 0x1f));
  *(double *)(&globalData_00ba2078 + integerValue10) = *(double *)(parameter1 + 0x20) - doubleValue2;
  *(double *)(&globalData_00ba2080 + integerValue10) = *(double *)(parameter1 + 0x28) - doubleValue2;
  unsignedValue1 = *(uint8_t *)(integerValue6 + 4 + *(int32_t *)(parameter1 + 0xbc) * 0xc);
  *(uint8_t *)(parameter1 + 0xdf) = 0;
  *(uint8_t *)(parameter1 + 0xdc) = unsignedValue1;
  globalData_00b97d20 = 1;
  return;
}
