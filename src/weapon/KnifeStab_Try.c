/*
 * Project I.G.I. (2000) - decompiled function 0046DFB0
 *
 * Name      : KnifeStab_Try
 * Module    : weapon
 * Signature : uint32_t KnifeStab_Try(uint32_t *arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t KnifeStab_Try(uint32_t *arg1, uint32_t arg2)
{
  float fVal1;
  char cVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint16_t extraOutVar;
  uint32_t * uPtr6;
  double * dPtr7;
  int32_t ** ptrptrVal8;
  int32_t * local_108 [2];
  uint64_t local_100;
  double local_f8;
  int32_t local_f0;
  uint32_t local_ec;
  uint32_t local_e8;
  uint32_t local_e4;
  uint32_t local_e0;
  uint32_t local_dc;
  uint32_t local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  double local_c8;
  double local_c0;
  double local_b8;
  uint8_t local_b0 [4];
  float local_ac;
  float local_a0;
  float local_94;
  double local_88;
  double local_80;
  double local_78;
  int32_t local_70 [22];
  int32_t local_18;

  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  Matrix_RotateZ(local_b0,arg1[5],arg2);
  local_d4 = local_ac;
  local_100 = (double)local_a0 * 8192.0;
  uPtr6 = (uint32_t *)arg1[2];
  dPtr7 = &local_c8;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *(uint32_t *)dPtr7 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
  }
  local_f8 = (double)local_94 * 8192.0;
  local_e0 = arg1[1];
  local_cc = local_94;
  local_88 = (double)((float)local_c8 + local_ac * 8192.0);
  local_d0 = local_a0;
  local_dc = *arg1;
  local_80 = local_c0 + local_100;
  local_e4 = 0;
  local_78 = local_b8 + local_f8;
  local_d8 = 0x3f800000;
  uVal3 = Game_GetEvent7(&local_e8,0xffffffff);
  uVal3 = Game_GetWorld(local_70,&local_c8,&local_88,1,uVal3);
  Coll_Lines(uVal3);
  fVal1 = local_d4;
  if (local_18 != 0) {
    ptrptrVal8 = local_108;
    for (iVal5 = 8; iVal5 != 0; iVal5 = iVal5 + -1) {
      *ptrptrVal8 = (int32_t *)0x0;
      ptrptrVal8 = ptrptrVal8 + 1;
    }
    local_108[0] = local_70;
    local_f0 = arg1[8];
    local_100 = (double)((uint64_t)(((uint64_t)(local_d0) << 32) | ((uint64_t)(fVal1) & 0xFFFFFFFFULL)));
    local_f8 = (double)(uint64_t)(uint32_t)local_cc;
    local_108[1] = *(int32_t **)(local_f0 + 0x654);
    local_ec = arg1[9];
    if (local_70[0] != 0) {
      uVal4 = Game_GetEvent9();
      if ((&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(local_70[0] + 0x1c)] != 0) {
        uVal3 = Human_GetType();
        cVal2 = TaskType_IsA
                          (((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(local_70[0] + 0x1c)) & 0xFFFFULL))),uVal3);
        if ((cVal2 != '\0') && (*(int32_t *)(local_70[0] + 0x800) != 0)) {
          iVal5 = AI_HasTarget(*(int32_t *)(local_70[0] + 0x800));
          if (iVal5 == 0) {
            local_108[1] = (int32_t *)0x447a0000;
          }
        }
        uVal4 = Game_GetEvent9();
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(local_70[0] + 0x1c)])
                  (local_70[0],local_108);
        return 1;
      }
    }
  }
  return 0;
}
