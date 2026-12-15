/*
 * Project I.G.I. (2000) - decompiled function 0051FD60
 *
 * Name      : MoveRigidObj_Changed
 * Module    : physics
 * Signature : uint32_t MoveRigidObj_Changed(int32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t MoveRigidObj_Changed(int32_t arg1, char *arg2)
{
  int32_t * ptrVal1;
  char cVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  float * fPtr6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  uint32_t * uPtr10;
  int32_t stackI_4;

  stackI_4 = 1;
  fPtr6 = (float *)(arg1 + 0x16c);
  uPtr7 = (uint32_t *)(arg1 + 0x138);
  do {
    cVal2 = Vec3d_Equal(uPtr7,uPtr7 + -0xc);
    if ((((cVal2 == '\0') || (fPtr6[-6] != *fPtr6)) || (fPtr6[-4] != fPtr6[2])) ||
       (fPtr6[-2] != fPtr6[4])) {
      uPtr8 = uPtr7 + -0xc;
      uPtr10 = uPtr7;
      for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
        *uPtr10 = *uPtr8;
        uPtr8 = uPtr8 + 1;
        uPtr10 = uPtr10 + 1;
      }
      *fPtr6 = fPtr6[-6];
      fPtr6[2] = fPtr6[-4];
      fPtr6[4] = fPtr6[-2];
      *(double *)(arg1 + 0x1a0) = (double)stackI_4;
    }
    uPtr7 = uPtr7 + -6;
    stackI_4 = stackI_4 + -1;
    fPtr6 = fPtr6 + -1;
  } while (-1 < stackI_4);
  uVal3 = VirModel_Find(arg1 + 0x180);
  RigidDynCubeObj_SetModel(arg1,uVal3);
  MoveRigidObj_Apply(arg1,arg1,1);
  Task_DeleteChildren(*(uint32_t *)(arg1 + 0xe8));
  RigidDynCubeObj_CreateMagicObjs(*(uint32_t *)(arg1 + 0xe8),arg1,arg1);
  if (((arg2 == (char *)0x0) || (*arg2 == '\0')) &&
     ((uPtr9 = *(uint32_t **)(arg1 + 8), *uPtr9 != 0 && (uPtr9 != (uint32_t *)0x0)))) {
    do {
      ptrVal1 = (int32_t *)*uPtr9;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal4 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr9[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr9[7]])(uPtr9,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr9 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr9 != (uint32_t *)0x0);
  }
  VarString_Bind(arg1 + 0x1b4,arg1);
  return;
}
