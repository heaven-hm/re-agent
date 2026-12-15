/*
 * Project I.G.I. (2000) - decompiled function 0040D180
 *
 * Name      : HumanPlayer_Use36Enter
 * Module    : human
 * Signature : uint32_t HumanPlayer_Use36Enter(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_Use36Enter(int32_t arg1, int32_t arg2)
{
  float * fPtr1;
  float fVal2;
  double dVal3;
  char cVal4;
  int16_t sVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  float fVal8;
  int32_t iVal9;
  uint16_t extraOutVar;
  uint32_t * uPtr10;
  double * dPtr11;
  double * dPtr12;
  long double fVal13;
  float stackF_120;
  float stackF_11c;
  float stackF_118;
  float stackF_114;
  uint64_t stackU_110;
  float stackF_108;
  double stackD_104;
  double stackD_fc;
  double stackD_f4;
  double stackD_ec;
  double stackD_e4;
  double stackD_dc;
  double stackD_d4;
  double stackD_cc;
  double stackD_c4;
  uint8_t stackArr_bc [4];
  int32_t stackI_b8;
  uint8_t stackArr_b4 [4];
  uint32_t stackArr_b0 [6];
  uint8_t stackArr_98 [8];
  uint32_t stackArr_90 [12];
  float stackF_60;
  float stackF_5c;
  float stackF_58;
  int32_t stackI_4c;
  int32_t stackI_40;
  uint8_t stackArr_28 [40];

  uVal6 = Human_GetClimbObject(arg2);
  *(uint8_t *)(arg2 + 0x33d) = 0;
  HumanPlayer_SetWeaponAnim(arg2,0);
  sVal5 = GenericTBA_GetAnim(uVal6,1,0);
  Human_PlayAnim(arg2,(int32_t)sVal5);
  fPtr1 = (float *)(arg2 + 0x520);
  BoneObj_GetRootMotion(arg2 + 0x514,fPtr1,arg2 + 0x68);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_110))){(const void *)&(stackU_110)}), 0, *(float *)(arg2 + 0x78) * *fPtr1 +
       *(float *)(arg2 + 0x7c) * *(float *)(arg2 + 0x524) +
       *(float *)(arg2 + 0x80) * *(float *)(arg2 + 0x528));
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_110))){(const void *)&(stackU_110)}), 4, *(float *)(arg2 + 0x84) * *fPtr1 +
       *(float *)(arg2 + 0x88) * *(float *)(arg2 + 0x524) +
       *(float *)(arg2 + 0x8c) * *(float *)(arg2 + 0x528));
  fVal8 = *(float *)(arg2 + 0x524);
  fVal2 = *fPtr1;
  *fPtr1 = (float)stackU_110;
  *(float *)(arg2 + 0x524) = igi_subpiece32((const void *)&(stackU_110), 4);
  stackF_108 = *(float *)(arg2 + 0x90) * fVal2 +
               *(float *)(arg2 + 0x94) * fVal8 +
               *(float *)(arg2 + 0x98) * *(float *)(arg2 + 0x528);
  *(float *)(arg2 + 0x528) = stackF_108;
  GenericTBA_GetUsePos(uVal6,&stackD_104,stackArr_28);
  stackI_b8 = arg2;
  HumanView_GetEye(&stackD_d4,*(uint32_t *)(arg2 + 0x4ec));
  fVal13 = (long double)stackD_104;
  dPtr11 = &stackD_104;
  uPtr10 = stackArr_b0;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *uPtr10 = *(uint32_t *)dPtr11;
    dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
    uPtr10 = uPtr10 + 1;
  }
  stackD_ec = (double)(fVal13 - (long double)stackD_d4);
  stackD_e4 = stackD_fc - stackD_cc;
  dVal3 = stackD_f4 - stackD_c4;
  dPtr11 = &stackD_d4;
  dPtr12 = &stackD_104;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *(uint32_t *)dPtr12 = *(uint32_t *)dPtr11;
    dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
    dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
  }
  stackF_120 = (float)(fVal13 - (long double)stackD_d4);
  stackF_11c = (float)stackD_e4;
  stackF_118 = (float)dVal3;
  stackD_dc = dVal3;
  uVal7 = Game_GetEvent8(stackArr_bc,0xffffffff);
  uVal7 = Game_GetWorld(stackArr_98,&stackD_d4,stackArr_b0,1,uVal7);
  Coll_Lines(uVal7);
  if ((stackI_40 != 0) && (stackI_4c != 0)) {
    stackF_120 = stackF_60;
    uPtr10 = stackArr_90;
    dPtr11 = &stackD_104;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *(uint32_t *)dPtr11 = *uPtr10;
      uPtr10 = uPtr10 + 1;
      dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
    }
    stackF_11c = stackF_5c;
    stackF_118 = stackF_58;
  }
  if (((stackF_120 != 0.0) || (stackF_11c != 0.0)) || (stackF_118 != 0.0)) {
    fVal8 = 1.0 / SQRT(stackF_118 * stackF_118 + stackF_11c * stackF_11c + stackF_120 * stackF_120);
    stackF_120 = stackF_120 * fVal8;
    stackF_11c = stackF_11c * fVal8;
    stackF_118 = stackF_118 * fVal8;
  }
  Vec3_ToAngles(&stackF_120,stackArr_b4,&stackF_114);
  stackF_114 = stackF_114 + 1.5707964;
  iVal9 = PlaceExplosiveTBA_GetTargetId(uVal6);
  if (-1 < iVal9) {
    uVal7 = PlaceExplosiveTBA_GetTargetId(uVal6);
    fVal8 = (float)Task_FindById(uVal7);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_110))){(const void *)&(stackU_110)}), 0, fVal8);
    if (fVal8 != 0.0) {
      uVal7 = EditRigidObj_GetType();
      cVal4 = TaskType_IsA
                        (((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fVal8 + 0x1c))) & 0xFFFFULL))),uVal7);
      fVal2 = (float)stackU_110;
      if (cVal4 != '\0') {
        dPtr11 = &stackD_104;
        uPtr10 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal8 + 0xf0));
        for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
          *uPtr10 = *(uint32_t *)dPtr11;
          dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
          uPtr10 = uPtr10 + 1;
        }
        Matrix_SetEuler((int32_t)(float)stackU_110 + 0x108,0x3fc90fdb,0,stackF_114);
        Matrix_SetEuler((int32_t)fVal2 + 0x70,0x3fc90fdb,0,stackF_114);
      }
    }
  }
  Vec3d_Normalize(&stackD_ec);
  stackD_ec = stackD_ec * 2048.0;
  stackD_e4 = stackD_e4 * 2048.0;
  stackD_dc = stackD_dc * 2048.0;
  stackD_104 = stackD_104 - stackD_ec;
  stackD_fc = stackD_fc - stackD_e4;
  stackD_f4 = stackD_f4 - stackD_dc;
  Human_SetPosition(arg2,&stackD_104);
  Human_SnapToGround(arg2);
  Human_SetYaw(arg2,stackF_114);
  HumanPlayer_SetFlagD44(arg2);
  fVal13 = (long double)GenericTBA_GetUseTime(uVal6);
  *(uint32_t *)(arg2 + 0xd64) = 0;
  stackU_110 = (int64_t)ROUND(fVal13 * (long double)30.0);
  *(float *)(arg2 + 0xd60) = (float)stackU_110;
  HumanViewCam(arg2,3);
  HumanPlayer_SetFlagD68(arg2);
  Human_SetExactMotion(arg2);
  HumanView_ClearAngles(*(uint32_t *)(arg2 + 0x4ec));
  HumanView_LockPitch(*(uint32_t *)(arg2 + 0x4ec));
  Human_FreezeView(arg2);
  *(uint32_t *)(arg2 + 0xd70) = 0;
  *(CodePointer **)(arg1 + 0x14) = HumanPlayer_Use35Update;
  return;
}
