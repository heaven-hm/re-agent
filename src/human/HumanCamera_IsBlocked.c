/*
 * Project I.G.I. (2000) - decompiled function 00483A00
 *
 * Name      : HumanCamera_IsBlocked
 * Module    : human
 * Signature : uint32_t HumanCamera_IsBlocked(uint32_t param1, int32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanCamera_IsBlocked(uint32_t param1, int32_t param2, uint32_t param3)
{
  float floatValue1;
  double * doublePtr2;
  uint32_t event8;
  double * doublePtr4;
  int32_t intValue5;
  double localVar_158;
  double localVar_150;
  double localVar_148;
  uint32_t localVar_140;
  uint32_t stackUint_13c;
  uint32_t localVar_138;
  uint32_t stackUint_134;
  uint32_t localVar_130;
  uint32_t stackUint_12c;
  uint32_t localVar_128;
  uint32_t localVar_124;
  uint32_t localVar_120;
  uint32_t localVar_11c;
  uint32_t localVar_118;
  uint32_t localVar_114;
  uint32_t localVar_110;
  uint32_t localVar_10c;
  uint32_t localVar_108;
  uint32_t localVar_104;
  uint32_t localVar_100;
  uint32_t localVar_fc;
  uint32_t localVar_f8;
  uint32_t localVar_f4;
  uint32_t localVar_f0;
  uint32_t localVar_ec;
  uint32_t localVar_e8;
  uint32_t localVar_e4;
  uint32_t localVar_e0;
  uint32_t localVar_dc;
  uint32_t localVar_d8;
  uint32_t localVar_d4;
  uint32_t localVar_d0;
  uint32_t localVar_cc;
  uint32_t localVar_c8;
  uint32_t localVar_c4;
  uint32_t localVar_c0;
  uint32_t localVar_bc;
  uint32_t localVar_b8;
  uint32_t localVar_b4;
  uint32_t localVar_b0;
  uint32_t localVar_ac;
  uint32_t localVar_a8;
  uint32_t localVar_a4;
  uint32_t localVar_a0;
  uint32_t localVar_9c;
  uint32_t localVar_98;
  uint32_t localVar_94;
  uint32_t localVar_90;
  uint32_t localVar_8c;
  uint32_t localVar_88;
  uint32_t localVar_84;
  uint8_t localVar_80 [4];
  int32_t localVar_7c;
  uint8_t localVar_78 [8];
  double localVar_70;
  double localVar_68;
  double localVar_60;
  float * localVar_2c;
  int32_t localVar_24;
  int32_t localVar_20;

  localVar_7c = param2;
  localVar_140 = 0x60000000;
  stackUint_13c = 0xc0866666;
  localVar_138 = 0x60000000;
  stackUint_134 = 0x40866666;
  localVar_130 = 0;
  stackUint_12c = 0;
  localVar_128 = 0x60000000;
  localVar_124 = 0x40866666;
  localVar_120 = 0x60000000;
  localVar_11c = 0x40866666;
  localVar_118 = 0;
  localVar_114 = 0;
  localVar_110 = 0x60000000;
  localVar_10c = 0xc0866666;
  localVar_108 = 0x60000000;
  localVar_104 = 0xc0866666;
  localVar_100 = 0;
  localVar_fc = 0;
  localVar_f8 = 0x60000000;
  localVar_f4 = 0x40866666;
  localVar_f0 = 0x60000000;
  localVar_ec = 0xc0866666;
  localVar_e8 = 0;
  localVar_e4 = 0;
  localVar_e0 = 0x60000000;
  localVar_dc = 0xc0866666;
  localVar_d8 = 0x60000000;
  localVar_d4 = 0x40866666;
  localVar_d0 = 0xc0000000;
  localVar_cc = 0x40a4cccc;
  localVar_c8 = 0x60000000;
  localVar_c4 = 0x40866666;
  localVar_c0 = 0x60000000;
  localVar_bc = 0x40866666;
  localVar_b8 = 0xc0000000;
  localVar_b4 = 0x40a4cccc;
  localVar_b0 = 0x60000000;
  localVar_ac = 0xc0866666;
  localVar_a8 = 0x60000000;
  localVar_a4 = 0xc0866666;
  localVar_a0 = 0xc0000000;
  localVar_9c = 0x40a4cccc;
  localVar_98 = 0x60000000;
  localVar_94 = 0x40866666;
  localVar_90 = 0x60000000;
  localVar_8c = 0xc0866666;
  localVar_88 = 0xc0000000;
  localVar_84 = 0x40a4cccc;
  intValue5 = 8;
  doublePtr2 = (double *)&localVar_138;
  do {
    doublePtr4 = doublePtr2 + 3;
    intValue5 = intValue5 + -1;
    doublePtr2[-1] = doublePtr2[-1] + *(double *)(param2 + 0x20);
    *doublePtr2 = *doublePtr2 + *(double *)(param2 + 0x28);
    doublePtr2[1] = doublePtr2[1] + *(double *)(param2 + 0x30);
    doublePtr2 = doublePtr4;
  } while (intValue5 != 0);
  intValue5 = 0;
  doublePtr2 = (double *)&localVar_140;
  do {
    if (7 < intValue5) {
label_00483d32:
      return ((uint32_t)(((uint64_t)((int3)((uint32_t)doublePtr4 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    }
    while( true ) {
      event8 = Game_GetEvent8(localVar_80,0xffffffff);
      event8 = Game_GetWorld(localVar_78,doublePtr2,param3,1,event8);
      Coll_Lines(event8);
      if (localVar_20 == 0) {
        doublePtr4 = (double *)0x0;
        if (intValue5 < 8) {
          return 0;
        }
        goto label_00483d32;
      }
      doublePtr4 = (double *)0x0;
      if ((localVar_24 == 0) || (doublePtr4 = (double *)0x0, localVar_2c == (float *)0x0)) break;
      floatValue1 = *localVar_2c;
      doublePtr4 = (double *)(uintptr_t)(int64_t)(((uint32_t)(((uint64_t)((int16_t)((uint32_t)localVar_2c >> 0x10)) << 16) | ((uint64_t)((uint16_t)(floatValue1 < 0.0) << 8 | (uint16_t)igi_nan_cmp(floatValue1) << 10 |
                        (uint16_t)(floatValue1 == 0.0) << 0xe) & 0xFFFFULL))));
      if (floatValue1 < 0.0 != 0 || (floatValue1 == 0.0) != 0) break;
      localVar_158 = localVar_70 - *doublePtr2;
      localVar_150 = localVar_68 - doublePtr2[1];
      localVar_148 = localVar_60 - doublePtr2[2];
      Vec3d_Normalize((Vec3d *)(uintptr_t)(&localVar_158));
      localVar_158 = localVar_158 * 20.48;
      localVar_150 = localVar_150 * 20.48;
      localVar_148 = localVar_148 * 20.48;
      *doublePtr2 = localVar_158 + localVar_70;
      doublePtr2[1] = localVar_150 + localVar_68;
      doublePtr2[2] = localVar_148 + localVar_60;
    }
    intValue5 = intValue5 + 1;
    doublePtr2 = doublePtr2 + 3;
  } while( true );
}
