/*
 * Project I.G.I. (2000) - decompiled function 005062A0
 *
 * Name      : TextureModifier_Changed
 * Module    : render
 * Signature : void TextureModifier_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.938, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TextureModifier_Changed(int32_t parameter1)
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
  int32_t integerValue11;
  uint32_t unsignedValue12;
  uint32_t unsignedValue13;
  double *doublePointer14;
  double *doublePointer15;
  double *doublePointer16;
  uint32_t *unsignedPointer17;
  long double floatValue18;
  int32_t *localValue_10c;
  double localValue_100;
  int32_t localValue_f4;
  double localValue_f0;
  double localValue_e8;
  double localValue_e0;
  uint64_t localValue_d8;
  uint32_t localValue_d0 [4];
  double localValue_c0;
  double localValue_b8;
  double localValue_b0;
  double localValue_a8;
  uint32_t localValue_a0;
  uint32_t localValue_9c;
  uint32_t localValue_98 [4];
  double localValue_88;
  double localValue_80;
  uint8_t localValue_78 [8];
  uint32_t localValue_70 [4];
  uint32_t localValue_60;
  uint32_t stackUnsignedValue_5c;
  int32_t localValue_20;

  integerValue6 = 0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0xb8) & 0x1f);
  localValue_a0 = 0;
  localValue_9c = 0xc1c00000;
  if (*(char *)(parameter1 + 0xd4) == '\0') {
    characterValue5 = QHash_ValueGet();
    localValue_f4 = (int32_t)characterValue5;
    if (localValue_f4 == 0) {
      QHash_ValueSet();
    }
    if (*(int32_t *)(parameter1 + 0xe8) != 0) {
      QTask_FindType(*(int32_t *)(parameter1 + 0xe8));
      *(uint32_t *)(parameter1 + 0xe8) = 0;
    }
    integerValue11 = globalData_00a7ad08;
    localValue_10c = *(int32_t **)(*(int32_t *)(parameter1 + 0x68) + 0xdcc);
    if (*(int32_t *)(parameter1 + 0xe4) == -1) {
      *(int32_t *)(&globalData_00a7a8f4 + globalData_00a7ad08 * 4) = parameter1;
      *(int32_t *)(parameter1 + 0xe4) = integerValue11;
      globalData_00a7ad08 = globalData_00a7ad08 + 1;
      if (0xff < globalData_00a7ad08) {
        Error_Show(string_Too_many_texturemodfiers_0054e7c4);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
  }
  *(uint32_t *)(&globalData_00ba50a8 + *(int32_t *)(parameter1 + 0xe4) * 0x30) = 0;
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x70);
  doublePointer16 = &localValue_e8;
  for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
    *(uint32_t *)doublePointer16 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
  }
  if ((*(char *)(parameter1 + 0xd4) == '\0') && (*(char *)(parameter1 + 0xd5) != '\0')) {
    unsignedPointer7 = (uint32_t *)(parameter1 + 0x70);
    doublePointer16 = &localValue_b8;
    for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
      *(uint32_t *)doublePointer16 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
    }
    localValue_a8 = localValue_a8 + 268435456.0;
    localValue_20 = 0;
    integerValue11 = 0;
    do {
      if (4 < integerValue11) {
        if (localValue_20 == 0) goto label_00506420;
        break;
      }
      Coll_DropPoints(*(uint32_t *)(parameter1 + 0x68),localValue_78,&localValue_b8,1,&localValue_a0,0xff,0,
                      0x80000000);
      integerValue11 = integerValue11 + 1;
    } while (localValue_20 == 0);
    localValue_d8 = (double)((uint64_t)(((uint64_t)(stackUnsignedValue_5c) << 32) | ((uint64_t)(localValue_60) & 0xFFFFFFFFULL)));
  }
label_00506420:
  integerValue11 = *(int32_t *)(parameter1 + 0x68);
  unsignedValue12 = integerValue6 * -2;
  localValue_e8 = (double)*(int32_t *)(integerValue11 + 0xde0) + localValue_e8;
  localValue_e0 = (double)*(int32_t *)(integerValue11 + 0xde4) + localValue_e0;
  localValue_d8 = (double)*(int32_t *)(integerValue11 + 0xde8) + localValue_d8;
  igi_subpiece32((const void *)&(localValue_f0), 0) = (uint32_t)(int64_t)ROUND(localValue_e8);
  unsignedValue13 = igi_subpiece32((const void *)&(localValue_f0), 0) & unsignedValue12;
  doublePointer16 = (double *)(parameter1 + 0x88);
  *doublePointer16 = (double)(int32_t)unsignedValue13;
  igi_subpiece32((const void *)&(localValue_f0), 0) = (uint32_t)(int64_t)ROUND(localValue_e0);
  localValue_80 = (double)(int32_t)(igi_subpiece32((const void *)&(localValue_f0), 0) & unsignedValue12);
  *(double *)(parameter1 + 0x90) = localValue_80;
  igi_subpiece32((const void *)&(localValue_f0), 0) = (uint32_t)(int64_t)ROUND(localValue_d8);
  *(double *)(parameter1 + 0x98) = (double)(int32_t)(igi_subpiece32((const void *)&(localValue_f0), 0) & unsignedValue12);
  doubleValue2 = (double)(integerValue6 * 2);
  doublePointer14 = doublePointer16;
  doublePointer15 = &localValue_e8;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *(uint32_t *)doublePointer15 = *(uint32_t *)doublePointer14;
    doublePointer14 = (double *)((int32_t)doublePointer14 + 4);
    doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
  }
  *(double *)(parameter1 + 0xa0) = doubleValue2 + (double)(int32_t)unsignedValue13;
  *(double *)(parameter1 + 0xa8) = doubleValue2 + localValue_80;
  *(double *)(parameter1 + 0xb0) = doubleValue2 + (double)(int32_t)(igi_subpiece32((const void *)&(localValue_f0), 0) & unsignedValue12);
  doubleValue2 = doubleValue2 * 0.5;
  localValue_e8 = (doubleValue2 + localValue_e8) - (double)*(int32_t *)(integerValue11 + 0xde0);
  localValue_e0 = (doubleValue2 + localValue_e0) - (double)*(int32_t *)(integerValue11 + 0xde4);
  localValue_d8 = (doubleValue2 + localValue_d8) - (double)*(int32_t *)(integerValue11 + 0xde8);
  *doublePointer16 = *doublePointer16 - (double)*(int32_t *)(integerValue11 + 0xde0);
  *(double *)(parameter1 + 0x90) = *(double *)(parameter1 + 0x90) - (double)*(int32_t *)(integerValue11 + 0xde4);
  *(double *)(parameter1 + 0x98) = *(double *)(parameter1 + 0x98) - (double)*(int32_t *)(integerValue11 + 0xde8);
  *(double *)(parameter1 + 0xa0) = *(double *)(parameter1 + 0xa0) - (double)*(int32_t *)(integerValue11 + 0xde0);
  *(double *)(parameter1 + 0xa8) = *(double *)(parameter1 + 0xa8) - (double)*(int32_t *)(integerValue11 + 0xde4);
  *(double *)(parameter1 + 0xb0) = *(double *)(parameter1 + 0xb0) - (double)*(int32_t *)(integerValue11 + 0xde8);
  if (*(char *)(parameter1 + 0xd3) != '\0') {
    DynCube_AddBox(integerValue11,parameter1,&localValue_e8,parameter1 + 0x88,parameter1 + 0xa0,4);
  }
  DynCube_MoveBox(*(uint32_t *)(parameter1 + 0x68),parameter1,&localValue_e8,parameter1 + 0x88,parameter1 + 0xa0);
  if (*(char *)(parameter1 + 0xd4) == '\0') {
    if (*(int32_t *)(parameter1 + 0xbc) < 0x100) {
      if (*(int32_t *)(parameter1 + 0xbc) < -1) {
        *(uint32_t *)(parameter1 + 0xbc) = 0xffffffff;
      }
    }
    else {
      *(uint32_t *)(parameter1 + 0xbc) = 0xff;
    }
    if (*(int32_t *)(parameter1 + 0xbc) != -1) {
      integerValue11 = TextureModifier_RoundSize(*(uint32_t *)(parameter1 + 0xd8));
      integerValue6 = *(int32_t *)(parameter1 + 0xbc);
      *(int32_t *)(parameter1 + 0xd8) = integerValue11;
      if (localValue_10c[integerValue6 * 3] == 0) {
        integerValue6 = 0;
        pointerValue8 = localValue_10c;
        do {
          if (*pointerValue8 == 0) break;
          integerValue6 = integerValue6 + 1;
          pointerValue8 = pointerValue8 + 3;
        } while (integerValue6 < 0x100);
        if (integerValue6 == 0x100) {
          Warning_Show(string_limit_reached_0054e7b4);
          integerValue6 = 0xff;
        }
        (localValue_10c + integerValue6 * 3)[2] = integerValue11;
        unsignedValue13 = (int32_t)(integerValue11 * integerValue11 + (integerValue11 * integerValue11 >> 0x1f & 7U)) >> 3;
        unsignedPointer7 = (uint32_t *)Mem_Alloc(unsignedValue13,4);
        localValue_10c[integerValue6 * 3] = (int32_t)unsignedPointer7;
        for (unsignedValue12 = unsignedValue13 >> 2; unsignedValue12 != 0; unsignedValue12 = unsignedValue12 - 1) {
          *unsignedPointer7 = 0;
          unsignedPointer7 = unsignedPointer7 + 1;
        }
        for (unsignedValue13 = unsignedValue13 & 3; unsignedValue13 != 0; unsignedValue13 = unsignedValue13 - 1) {
          *(uint8_t *)unsignedPointer7 = 0;
          unsignedPointer7 = (uint32_t *)((int32_t)unsignedPointer7 + 1);
        }
        (&globalData_00b81a20)[integerValue6] = 0;
        *(int32_t *)(parameter1 + 0xbc) = integerValue6;
      }
      else {
        if (*(char *)(parameter1 + 0xd3) != '\0') {
          *(uint8_t *)(parameter1 + 0xd2) = 1;
        }
        if (integerValue6 == *(int32_t *)(parameter1 + 0xc0)) {
          pointerValue8 = localValue_10c + integerValue6 * 3;
          if (pointerValue8[2] != integerValue11) {
            if ((&globalData_00b81a20)[integerValue6] == '\0') {
              Mem_Free(*pointerValue8);
              *pointerValue8 = 0;
            }
            else {
              *(uint8_t *)(parameter1 + 0xd2) = 0;
            }
            pointerValue8[2] = integerValue11;
            unsignedValue13 = (int32_t)(integerValue11 * integerValue11 + (integerValue11 * integerValue11 >> 0x1f & 7U)) >> 3;
            unsignedPointer7 = (uint32_t *)Mem_Alloc(unsignedValue13,4);
            *pointerValue8 = (int32_t)unsignedPointer7;
            for (unsignedValue12 = unsignedValue13 >> 2; unsignedValue12 != 0; unsignedValue12 = unsignedValue12 - 1) {
              *unsignedPointer7 = 0;
              unsignedPointer7 = unsignedPointer7 + 1;
            }
            for (unsignedValue13 = unsignedValue13 & 3; unsignedValue13 != 0; unsignedValue13 = unsignedValue13 - 1) {
              *(uint8_t *)unsignedPointer7 = 0;
              unsignedPointer7 = (uint32_t *)((int32_t)unsignedPointer7 + 1);
            }
            (&globalData_00b81a20)[integerValue6] = 0;
          }
        }
        else {
          *(int32_t *)(parameter1 + 0xd8) = localValue_10c[integerValue6 * 3 + 2];
          *(char *)(parameter1 + 0xd0) = (char)localValue_10c[integerValue6 * 3 + 1];
        }
      }
      if (integerValue11 == 0x100) {
        integerValue6 = 7;
      }
      else if (integerValue11 == 0x80) {
        integerValue6 = 6;
      }
      else if (integerValue11 == 0x40) {
        integerValue6 = 5;
      }
      else if (integerValue11 == 0x20) {
        integerValue6 = 4;
      }
      else if (integerValue11 == 0x10) {
        integerValue6 = 3;
      }
      else {
        if (integerValue11 != 8) {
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
      if ((&globalData_00b81a20)[integerValue6] == '\0') {
        Mem_Free(localValue_10c[integerValue6 * 3]);
        localValue_10c[*(int32_t *)(parameter1 + 0xc0) * 3] = 0;
      }
      localValue_10c[*(int32_t *)(parameter1 + 0xc0) * 3] = 0;
    }
    integerValue6 = *(int32_t *)(parameter1 + 0xbc);
    *(int32_t *)(parameter1 + 0xc0) = integerValue6;
    if (*(char *)(parameter1 + 0xd0) == '\0') {
      if (-1 < integerValue6) {
        *(uint8_t *)(localValue_10c + integerValue6 * 3 + 1) = 0;
      }
    }
    else {
      pointerValue8 = localValue_10c + 1;
      integerValue6 = 0x100;
      do {
        *(uint8_t *)pointerValue8 = 0;
        pointerValue8 = pointerValue8 + 3;
        integerValue6 = integerValue6 + -1;
      } while (integerValue6 != 0);
      if (-1 < *(int32_t *)(parameter1 + 0xbc)) {
        *(uint8_t *)(localValue_10c + *(int32_t *)(parameter1 + 0xbc) * 3 + 1) = 1;
      }
    }
    *(uint8_t *)(parameter1 + 0xd3) = 0;
    if (*(char *)(parameter1 + 0xd5) != '\0') {
      unsignedPointer7 = (uint32_t *)(parameter1 + 0x20);
      unsignedPointer17 = localValue_98;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer17 = *unsignedPointer7;
        unsignedPointer7 = unsignedPointer7 + 1;
        unsignedPointer17 = unsignedPointer17 + 1;
      }
      localValue_100 = localValue_88;
      localValue_f0 = localValue_88;
      localValue_10c = (int32_t *)0x32;
      integerValue6 = 0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0xb8) & 0x1f);
      doubleValue2 = (double)integerValue6;
      do {
        unsignedPointer7 = localValue_98;
        doublePointer16 = &localValue_b8;
        for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
          *(uint32_t *)doublePointer16 = *unsignedPointer7;
          unsignedPointer7 = unsignedPointer7 + 1;
          doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
        }
        floatValue18 = (long double)Random_Float(&globalData_00a7acf8);
        localValue_b8 = (double)(((floatValue18 + floatValue18) - (long double)1.0) * (long double)integerValue6 + (long double)localValue_b8)
        ;
        floatValue18 = (long double)Random_Float(&globalData_00a7acf8);
        localValue_b0 = (double)(((floatValue18 + floatValue18) - (long double)1.0) * (long double)integerValue6 + (long double)localValue_b0)
        ;
        localValue_a8 = localValue_a8 + 268435456.0;
        Coll_DropPoints(*(uint32_t *)(parameter1 + 0x68),localValue_78,&localValue_b8,1,&localValue_a0,0xff,0,
                        0x80000000);
        localValue_c0 = localValue_88;
        while (localValue_88 = localValue_c0, localValue_20 != 0) {
          doubleValue3 = (double)((uint64_t)(((uint64_t)(stackUnsignedValue_5c) << 32) | ((uint64_t)(localValue_60) & 0xFFFFFFFFULL)));
          if (doubleValue3 < localValue_100) {
            localValue_100 = doubleValue3;
          }
          if (localValue_f0 < doubleValue3) {
            localValue_f0 = doubleValue3;
          }
          unsignedPointer7 = localValue_70;
          doublePointer16 = &localValue_b8;
          for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *(uint32_t *)doublePointer16 = *unsignedPointer7;
            unsignedPointer7 = unsignedPointer7 + 1;
            doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
          }
          localValue_a8 = doubleValue3 - 4096.0;
          Coll_DropPoints(*(uint32_t *)(parameter1 + 0x68),localValue_78,&localValue_b8,1,&localValue_a0,0xff,0,
                          0x80000000);
          localValue_c0 = localValue_88;
        }
        localValue_10c = (int32_t *)((int32_t)localValue_10c + -1);
      } while (localValue_10c != (int32_t *)0x0);
      byteValue4 = false;
      localValue_20 = 0;
      unsignedPointer7 = localValue_98;
      unsignedPointer17 = localValue_d0;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer17 = *unsignedPointer7;
        unsignedPointer7 = unsignedPointer7 + 1;
        unsignedPointer17 = unsignedPointer17 + 1;
      }
      while (localValue_c0 = localValue_c0 - doubleValue2, localValue_100 < localValue_c0) {
        if (!byteValue4) {
          unsignedValue9 = Task_GetRootType(0);
          unsignedValue9 = Object_Create(parameter1,unsignedValue9);
          *(uint32_t *)(parameter1 + 0xe8) = unsignedValue9;
          byteValue4 = true;
        }
        localValue_c0 = localValue_c0 - doubleValue2;
        TextureModifier_NewChild(*(uint32_t *)(parameter1 + 0xe8),parameter1,localValue_d0);
      }
      unsignedPointer7 = localValue_98;
      unsignedPointer17 = localValue_d0;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer17 = *unsignedPointer7;
        unsignedPointer7 = unsignedPointer7 + 1;
        unsignedPointer17 = unsignedPointer17 + 1;
      }
      while (localValue_c0 = doubleValue2 + localValue_88, localValue_c0 < localValue_f0) {
        if (!byteValue4) {
          unsignedValue9 = Task_GetRootType(0);
          unsignedValue9 = Object_Create(parameter1,unsignedValue9);
          *(uint32_t *)(parameter1 + 0xe8) = unsignedValue9;
          byteValue4 = true;
        }
        localValue_c0 = localValue_c0 + doubleValue2;
        TextureModifier_NewChild(*(uint32_t *)(parameter1 + 0xe8),parameter1,localValue_d0);
        localValue_88 = localValue_c0;
      }
    }
    if (localValue_f4 == 0) {
      Mem_ClearMode();
    }
  }
  integerValue6 = *(int32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xdcc);
  integerValue10 = *(int32_t *)(parameter1 + 0xe4) * 0x30;
  *(uint32_t *)(&globalData_00ba508c + integerValue10) = *(uint32_t *)(parameter1 + 0xcc);
  integerValue11 = *(int32_t *)(integerValue6 + 8 + *(int32_t *)(parameter1 + 0xbc) * 0xc);
  *(float *)(&globalData_00ba5090 + integerValue10) = (float)(integerValue11 + -1) / (float)integerValue11;
  *(uint32_t *)(&globalData_00ba5080 + integerValue10) = *(uint32_t *)(parameter1 + 0xc4);
  *(uint32_t *)(&globalData_00ba5084 + integerValue10) = *(uint32_t *)(parameter1 + 200);
  *(uint32_t *)(&globalData_00ba50a8 + integerValue10) = *(uint32_t *)(integerValue6 + *(int32_t *)(parameter1 + 0xbc) * 0xc);
  *(float *)(&globalData_00ba5090 + integerValue10) =
       (1.0 / (float)(1 << ((uint8_t)*(uint32_t *)(&globalData_00ba5084 + integerValue10) & 0x1f))) *
       *(float *)(&globalData_00ba5090 + integerValue10);
  doubleValue2 = (double)(0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0xb8) & 0x1f));
  *(double *)(&globalData_00ba5098 + integerValue10) = *(double *)(parameter1 + 0x20) - doubleValue2;
  *(double *)(&globalData_00ba50a0 + integerValue10) = *(double *)(parameter1 + 0x28) - doubleValue2;
  unsignedValue1 = *(uint8_t *)(integerValue6 + 4 + *(int32_t *)(parameter1 + 0xbc) * 0xc);
  *(uint8_t *)(parameter1 + 0xd3) = 0;
  *(uint8_t *)(parameter1 + 0xd0) = unsignedValue1;
  return;
}
