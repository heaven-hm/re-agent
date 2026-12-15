/*
 * Project I.G.I. (2000) - decompiled function 00483A00
 *
 * Name      : HumanCamera_IsBlocked
 * Module    : human
 * Signature : uint32_t HumanCamera_IsBlocked(uint32_t arg1, int32_t arg2, uint32_t arg3)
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

uint32_t HumanCamera_IsBlocked(uint32_t arg1, int32_t arg2, uint32_t arg3)
{
  float fVal1;
  double * dPtr2;
  uint32_t uVal3;
  double * dPtr4;
  int32_t iVal5;
  double local_158;
  double local_150;
  double local_148;
  uint32_t local_140;
  uint32_t stackU_13c;
  uint32_t local_138;
  uint32_t stackU_134;
  uint32_t local_130;
  uint32_t stackU_12c;
  uint32_t local_128;
  uint32_t local_124;
  uint32_t local_120;
  uint32_t local_11c;
  uint32_t local_118;
  uint32_t local_114;
  uint32_t local_110;
  uint32_t local_10c;
  uint32_t local_108;
  uint32_t local_104;
  uint32_t local_100;
  uint32_t local_fc;
  uint32_t local_f8;
  uint32_t local_f4;
  uint32_t local_f0;
  uint32_t local_ec;
  uint32_t local_e8;
  uint32_t local_e4;
  uint32_t local_e0;
  uint32_t local_dc;
  uint32_t local_d8;
  uint32_t local_d4;
  uint32_t local_d0;
  uint32_t local_cc;
  uint32_t local_c8;
  uint32_t local_c4;
  uint32_t local_c0;
  uint32_t local_bc;
  uint32_t local_b8;
  uint32_t local_b4;
  uint32_t local_b0;
  uint32_t local_ac;
  uint32_t local_a8;
  uint32_t local_a4;
  uint32_t local_a0;
  uint32_t local_9c;
  uint32_t local_98;
  uint32_t local_94;
  uint32_t local_90;
  uint32_t local_8c;
  uint32_t local_88;
  uint32_t local_84;
  uint8_t local_80 [4];
  int32_t local_7c;
  uint8_t local_78 [8];
  double local_70;
  double local_68;
  double local_60;
  float * local_2c;
  int32_t local_24;
  int32_t local_20;

  local_7c = arg2;
  local_140 = 0x60000000;
  stackU_13c = 0xc0866666;
  local_138 = 0x60000000;
  stackU_134 = 0x40866666;
  local_130 = 0;
  stackU_12c = 0;
  local_128 = 0x60000000;
  local_124 = 0x40866666;
  local_120 = 0x60000000;
  local_11c = 0x40866666;
  local_118 = 0;
  local_114 = 0;
  local_110 = 0x60000000;
  local_10c = 0xc0866666;
  local_108 = 0x60000000;
  local_104 = 0xc0866666;
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0x60000000;
  local_f4 = 0x40866666;
  local_f0 = 0x60000000;
  local_ec = 0xc0866666;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0x60000000;
  local_dc = 0xc0866666;
  local_d8 = 0x60000000;
  local_d4 = 0x40866666;
  local_d0 = 0xc0000000;
  local_cc = 0x40a4cccc;
  local_c8 = 0x60000000;
  local_c4 = 0x40866666;
  local_c0 = 0x60000000;
  local_bc = 0x40866666;
  local_b8 = 0xc0000000;
  local_b4 = 0x40a4cccc;
  local_b0 = 0x60000000;
  local_ac = 0xc0866666;
  local_a8 = 0x60000000;
  local_a4 = 0xc0866666;
  local_a0 = 0xc0000000;
  local_9c = 0x40a4cccc;
  local_98 = 0x60000000;
  local_94 = 0x40866666;
  local_90 = 0x60000000;
  local_8c = 0xc0866666;
  local_88 = 0xc0000000;
  local_84 = 0x40a4cccc;
  iVal5 = 8;
  dPtr2 = (double *)&local_138;
  do {
    dPtr4 = dPtr2 + 3;
    iVal5 = iVal5 + -1;
    dPtr2[-1] = dPtr2[-1] + *(double *)(arg2 + 0x20);
    *dPtr2 = *dPtr2 + *(double *)(arg2 + 0x28);
    dPtr2[1] = dPtr2[1] + *(double *)(arg2 + 0x30);
    dPtr2 = dPtr4;
  } while (iVal5 != 0);
  iVal5 = 0;
  dPtr2 = (double *)&local_140;
  do {
    if (7 < iVal5) {
label_00483d32:
      return ((uint32_t)(((uint64_t)((int3)((uint32_t)dPtr4 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    }
    while( true ) {
      uVal3 = Game_GetEvent8(local_80,0xffffffff);
      uVal3 = Game_GetWorld(local_78,dPtr2,arg3,1,uVal3);
      Coll_Lines(uVal3);
      if (local_20 == 0) {
        dPtr4 = (double *)0x0;
        if (iVal5 < 8) {
          return 0;
        }
        goto label_00483d32;
      }
      dPtr4 = (double *)0x0;
      if ((local_24 == 0) || (dPtr4 = (double *)0x0, local_2c == (float *)0x0)) break;
      fVal1 = *local_2c;
      dPtr4 = (double *)(uintptr_t)(int64_t)(((uint32_t)(((uint64_t)((int16_t)((uint32_t)local_2c >> 0x10)) << 16) | ((uint64_t)((uint16_t)(fVal1 < 0.0) << 8 | (uint16_t)igi_nan_cmp(fVal1) << 10 |
                        (uint16_t)(fVal1 == 0.0) << 0xe) & 0xFFFFULL))));
      if (fVal1 < 0.0 != 0 || (fVal1 == 0.0) != 0) break;
      local_158 = local_70 - *dPtr2;
      local_150 = local_68 - dPtr2[1];
      local_148 = local_60 - dPtr2[2];
      Vec3d_Normalize(&local_158);
      local_158 = local_158 * 20.48;
      local_150 = local_150 * 20.48;
      local_148 = local_148 * 20.48;
      *dPtr2 = local_158 + local_70;
      dPtr2[1] = local_150 + local_68;
      dPtr2[2] = local_148 + local_60;
    }
    iVal5 = iVal5 + 1;
    dPtr2 = dPtr2 + 3;
  } while( true );
}
