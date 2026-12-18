/*
 * Project I.G.I. (2000) - decompiled function 0046DFB0
 *
 * Name      : KnifeStab_Try
 * Module    : weapon
 * Signature : int KnifeStab_Try(FireArgs * fireArgs, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int KnifeStab_Try(FireArgs * fireArgs, float floatValue)
{
  uint32_t * filePtr = (uint32_t *)igi_ptr((uintptr_t)(fireArgs));
  uint32_t angle = (uint32_t)(floatValue);
  float floatValue1;
  char charValue2;
  uint32_t event7;
  uint32_t event9;
  int32_t target;
  uint16_t extraOutVar;
  uint32_t * uintPtr6;
  double * doublePtr7;
  int32_t ** ptrptrVal8;
  int32_t * localVar_108 [2];
  uint64_t localVar_100;
  double localVar_f8;
  int32_t localVar_f0;
  uint32_t localVar_ec;
  uint32_t localVar_e8;
  uint32_t localVar_e4;
  uint32_t localVar_e0;
  uint32_t localVar_dc;
  uint32_t localVar_d8;
  float localVar_d4;
  float localVar_d0;
  float localVar_cc;
  double localVar_c8;
  double localVar_c0;
  double localVar_b8;
  uint8_t localVar_b0 [4];
  float localVar_ac;
  float localVar_a0;
  float localVar_94;
  double localVar_88;
  double localVar_80;
  double localVar_78;
  int32_t localVar_70 [22];
  int32_t localVar_18;

  localVar_e8 = 0;
  localVar_e4 = 0;
  localVar_e0 = 0;
  localVar_dc = 0;
  localVar_d8 = 0;
  Matrix_RotateZ((Matrix *)(uintptr_t)(localVar_b0), (const Matrix *)(uintptr_t)(filePtr[5]), (float)(angle));
  localVar_d4 = localVar_ac;
  localVar_100 = (double)localVar_a0 * 8192.0;
  uintPtr6 = (uint32_t *)filePtr[2];
  doublePtr7 = &localVar_c8;
  for (target = 6; target != 0; target = target + -1) {
    *(uint32_t *)doublePtr7 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
  }
  localVar_f8 = (double)localVar_94 * 8192.0;
  localVar_e0 = filePtr[1];
  localVar_cc = localVar_94;
  localVar_88 = (double)((float)localVar_c8 + localVar_ac * 8192.0);
  localVar_d0 = localVar_a0;
  localVar_dc = *filePtr;
  localVar_80 = localVar_c0 + localVar_100;
  localVar_e4 = 0;
  localVar_78 = localVar_b8 + localVar_f8;
  localVar_d8 = 0x3f800000;
  event7 = Game_GetEvent7(&localVar_e8,0xffffffff);
  event7 = Game_GetWorld(localVar_70,&localVar_c8,&localVar_88,1,event7);
  Coll_Lines(event7);
  floatValue1 = localVar_d4;
  if (localVar_18 != 0) {
    ptrptrVal8 = localVar_108;
    for (target = 8; target != 0; target = target + -1) {
      *ptrptrVal8 = (int32_t *)0x0;
      ptrptrVal8 = ptrptrVal8 + 1;
    }
    localVar_108[0] = localVar_70;
    localVar_f0 = filePtr[8];
    localVar_100 = (double)((uint64_t)(((uint64_t)(localVar_d0) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
    localVar_f8 = (double)(uint64_t)(uint32_t)localVar_cc;
    localVar_108[1] = *(int32_t **)(localVar_f0 + 0x654);
    localVar_ec = filePtr[9];
    if (localVar_70[0] != 0) {
      event9 = Game_GetEvent9();
      if ((&globalData_00a96ae0)[(event9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(localVar_70[0] + 0x1c)] != 0) {
        event7 = Human_GetType();
        charValue2 = TaskType_IsA
                          ((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(localVar_70[0] + 0x1c)) & 0xFFFFULL)))), (uint16_t)(event7));
        if ((charValue2 != '\0') && (*(int32_t *)(localVar_70[0] + 0x800) != 0)) {
          target = AI_HasTarget((HumanAI *)(uintptr_t)(*(int32_t *)(localVar_70[0] + 0x800)));
          if (target == 0) {
            localVar_108[1] = (int32_t *)0x447a0000;
          }
        }
        event9 = Game_GetEvent9();
        (*(CodePointer *)(&globalData_00a96ae0)[(event9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(localVar_70[0] + 0x1c)])
                  (localVar_70[0],localVar_108);
        return (int)(1);
      }
    }
  }
  return (int)(0);

}
