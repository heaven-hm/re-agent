/*
 * Project I.G.I. (2000) - decompiled function 00483A00
 *
 * Name      : HumanCamera_IsBlocked
 * Module    : human
 * Signature : uint32_t HumanCamera_IsBlocked(uint32_t parameter1,int32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanCamera_IsBlocked(uint32_t parameter1,int32_t parameter2,uint32_t parameter3)
{
  float floatValue1;
  double *doublePointer2;
  uint32_t unsignedValue3;
  double *doublePointer4;
  int32_t integerValue5;
  double localValue_158;
  double localValue_150;
  double localValue_148;
  uint32_t localValue_140;
  uint32_t stackUnsignedValue_13c;
  uint32_t localValue_138;
  uint32_t stackUnsignedValue_134;
  uint32_t localValue_130;
  uint32_t stackUnsignedValue_12c;
  uint32_t localValue_128;
  uint32_t localValue_124;
  uint32_t localValue_120;
  uint32_t localValue_11c;
  uint32_t localValue_118;
  uint32_t localValue_114;
  uint32_t localValue_110;
  uint32_t localValue_10c;
  uint32_t localValue_108;
  uint32_t localValue_104;
  uint32_t localValue_100;
  uint32_t localValue_fc;
  uint32_t localValue_f8;
  uint32_t localValue_f4;
  uint32_t localValue_f0;
  uint32_t localValue_ec;
  uint32_t localValue_e8;
  uint32_t localValue_e4;
  uint32_t localValue_e0;
  uint32_t localValue_dc;
  uint32_t localValue_d8;
  uint32_t localValue_d4;
  uint32_t localValue_d0;
  uint32_t localValue_cc;
  uint32_t localValue_c8;
  uint32_t localValue_c4;
  uint32_t localValue_c0;
  uint32_t localValue_bc;
  uint32_t localValue_b8;
  uint32_t localValue_b4;
  uint32_t localValue_b0;
  uint32_t localValue_ac;
  uint32_t localValue_a8;
  uint32_t localValue_a4;
  uint32_t localValue_a0;
  uint32_t localValue_9c;
  uint32_t localValue_98;
  uint32_t localValue_94;
  uint32_t localValue_90;
  uint32_t localValue_8c;
  uint32_t localValue_88;
  uint32_t localValue_84;
  uint8_t localValue_80 [4];
  int32_t localValue_7c;
  uint8_t localValue_78 [8];
  double localValue_70;
  double localValue_68;
  double localValue_60;
  float *localValue_2c;
  int32_t localValue_24;
  int32_t localValue_20;

  localValue_7c = parameter2;
  localValue_140 = 0x60000000;
  stackUnsignedValue_13c = 0xc0866666;
  localValue_138 = 0x60000000;
  stackUnsignedValue_134 = 0x40866666;
  localValue_130 = 0;
  stackUnsignedValue_12c = 0;
  localValue_128 = 0x60000000;
  localValue_124 = 0x40866666;
  localValue_120 = 0x60000000;
  localValue_11c = 0x40866666;
  localValue_118 = 0;
  localValue_114 = 0;
  localValue_110 = 0x60000000;
  localValue_10c = 0xc0866666;
  localValue_108 = 0x60000000;
  localValue_104 = 0xc0866666;
  localValue_100 = 0;
  localValue_fc = 0;
  localValue_f8 = 0x60000000;
  localValue_f4 = 0x40866666;
  localValue_f0 = 0x60000000;
  localValue_ec = 0xc0866666;
  localValue_e8 = 0;
  localValue_e4 = 0;
  localValue_e0 = 0x60000000;
  localValue_dc = 0xc0866666;
  localValue_d8 = 0x60000000;
  localValue_d4 = 0x40866666;
  localValue_d0 = 0xc0000000;
  localValue_cc = 0x40a4cccc;
  localValue_c8 = 0x60000000;
  localValue_c4 = 0x40866666;
  localValue_c0 = 0x60000000;
  localValue_bc = 0x40866666;
  localValue_b8 = 0xc0000000;
  localValue_b4 = 0x40a4cccc;
  localValue_b0 = 0x60000000;
  localValue_ac = 0xc0866666;
  localValue_a8 = 0x60000000;
  localValue_a4 = 0xc0866666;
  localValue_a0 = 0xc0000000;
  localValue_9c = 0x40a4cccc;
  localValue_98 = 0x60000000;
  localValue_94 = 0x40866666;
  localValue_90 = 0x60000000;
  localValue_8c = 0xc0866666;
  localValue_88 = 0xc0000000;
  localValue_84 = 0x40a4cccc;
  integerValue5 = 8;
  doublePointer2 = (double *)&localValue_138;
  do {
    doublePointer4 = doublePointer2 + 3;
    integerValue5 = integerValue5 + -1;
    doublePointer2[-1] = doublePointer2[-1] + *(double *)(parameter2 + 0x20);
    *doublePointer2 = *doublePointer2 + *(double *)(parameter2 + 0x28);
    doublePointer2[1] = doublePointer2[1] + *(double *)(parameter2 + 0x30);
    doublePointer2 = doublePointer4;
  } while (integerValue5 != 0);
  integerValue5 = 0;
  doublePointer2 = (double *)&localValue_140;
  do {
    if (7 < integerValue5) {
label_00483d32:
      return ((uint32_t)(((uint64_t)((int3)((uint32_t)doublePointer4 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    }
    while( true ) {
      unsignedValue3 = Game_GetEvent8(localValue_80,0xffffffff);
      unsignedValue3 = Game_GetWorld(localValue_78,doublePointer2,parameter3,1,unsignedValue3);
      Coll_Lines(unsignedValue3);
      if (localValue_20 == 0) {
        doublePointer4 = (double *)0x0;
        if (integerValue5 < 8) {
          return 0;
        }
        goto label_00483d32;
      }
      doublePointer4 = (double *)0x0;
      if ((localValue_24 == 0) || (doublePointer4 = (double *)0x0, localValue_2c == (float *)0x0)) break;
      floatValue1 = *localValue_2c;
      doublePointer4 = (double *)
               ((uint32_t)(((uint64_t)((int16_t)((uint32_t)localValue_2c >> 0x10)) << 16) | ((uint64_t)((uint16_t)(floatValue1 < 0.0) << 8 | (uint16_t)NAN(floatValue1) << 10 |
                        (uint16_t)(floatValue1 == 0.0) << 0xe) & 0xFFFFULL)));
      if (floatValue1 < 0.0 != 0 || (floatValue1 == 0.0) != 0) break;
      localValue_158 = localValue_70 - *doublePointer2;
      localValue_150 = localValue_68 - doublePointer2[1];
      localValue_148 = localValue_60 - doublePointer2[2];
      Vec3d_Normalize(&localValue_158);
      localValue_158 = localValue_158 * 20.48;
      localValue_150 = localValue_150 * 20.48;
      localValue_148 = localValue_148 * 20.48;
      *doublePointer2 = localValue_158 + localValue_70;
      doublePointer2[1] = localValue_150 + localValue_68;
      doublePointer2[2] = localValue_148 + localValue_60;
    }
    integerValue5 = integerValue5 + 1;
    doublePointer2 = doublePointer2 + 3;
  } while( true );
}
