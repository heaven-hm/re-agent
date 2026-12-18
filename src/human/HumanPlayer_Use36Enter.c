/*
 * Project I.G.I. (2000) - decompiled function 0040D180
 *
 * Name      : HumanPlayer_Use36Enter
 * Module    : human
 * Signature : void HumanPlayer_Use36Enter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_Use36Enter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  float * floatPtr1;
  float floatValue2;
  double doubleValue3;
  char charValue4;
  int16_t anim;
  uint32_t climbObject;
  uint32_t event8;
  float byId;
  int32_t targetId;
  uint16_t extraOutVar;
  uint32_t * uintPtr10;
  double * doublePtr11;
  double * doublePtr12;
  long double useTime;
  float stackFloat_120;
  float stackFloat_11c;
  float stackFloat_118;
  float stackFloat_114;
  uint64_t stackUint_110;
  float stackFloat_108;
  double stackDouble_104;
  double stackDouble_fc;
  double stackDouble_f4;
  double stackDouble_ec;
  double stackDouble_e4;
  double stackDouble_dc;
  double stackDouble_d4;
  double stackDouble_cc;
  double stackDouble_c4;
  uint8_t stackBytes_bc [4];
  int32_t stackInt_b8;
  uint8_t stackBytes_b4 [4];
  uint32_t stackBytes_b0 [6];
  uint8_t stackBytes_98 [8];
  uint32_t stackBytes_90 [12];
  float stackFloat_60;
  float stackFloat_5c;
  float stackFloat_58;
  int32_t stackInt_4c;
  int32_t stackInt_40;
  uint8_t stackBytes_28 [40];

  climbObject = Human_GetClimbObject((Human *)(uintptr_t)(human));
  *(uint8_t *)(human + 0x33d) = 0;
  HumanPlayer_SetWeaponAnim((HumanPlayer *)(uintptr_t)(human), (int)(0));
  anim = GenericTBA_GetAnim(climbObject,1,0);
  Human_PlayAnim((Human *)(uintptr_t)((Human *)(human)), (int)((int)((int32_t)anim)), (int)((int)0), (float)((float)0));
  floatPtr1 = (float *)(human + 0x520);
  BoneObj_GetRootMotion((float *)(uintptr_t)(human + 0x514), (float *)(uintptr_t)(floatPtr1), (BoneObj *)(uintptr_t)(human + 0x68));
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_110))){(const void *)&(stackUint_110)}), 0, *(float *)(human + 0x78) * *floatPtr1 +
       *(float *)(human + 0x7c) * *(float *)(human + 0x524) +
       *(float *)(human + 0x80) * *(float *)(human + 0x528));
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_110))){(const void *)&(stackUint_110)}), 4, *(float *)(human + 0x84) * *floatPtr1 +
       *(float *)(human + 0x88) * *(float *)(human + 0x524) +
       *(float *)(human + 0x8c) * *(float *)(human + 0x528));
  byId = *(float *)(human + 0x524);
  floatValue2 = *floatPtr1;
  *floatPtr1 = (float)stackUint_110;
  *(float *)(human + 0x524) = igi_subpiece32((const void *)&(stackUint_110), 4);
  stackFloat_108 = *(float *)(human + 0x90) * floatValue2 +
               *(float *)(human + 0x94) * byId +
               *(float *)(human + 0x98) * *(float *)(human + 0x528);
  *(float *)(human + 0x528) = stackFloat_108;
  GenericTBA_GetUsePos((GenericTBA *)(uintptr_t)(climbObject), (Vec3d *)(uintptr_t)(&stackDouble_104), (Matrix *)(uintptr_t)(stackBytes_28));
  stackInt_b8 = human;
  HumanView_GetEye((double *)(uintptr_t)(&stackDouble_d4), (HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
  useTime = (long double)stackDouble_104;
  doublePtr11 = &stackDouble_104;
  uintPtr10 = stackBytes_b0;
  for (targetId = 6; targetId != 0; targetId = targetId + -1) {
    *uintPtr10 = *(uint32_t *)doublePtr11;
    doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
    uintPtr10 = uintPtr10 + 1;
  }
  stackDouble_ec = (double)(useTime - (long double)stackDouble_d4);
  stackDouble_e4 = stackDouble_fc - stackDouble_cc;
  doubleValue3 = stackDouble_f4 - stackDouble_c4;
  doublePtr11 = &stackDouble_d4;
  doublePtr12 = &stackDouble_104;
  for (targetId = 6; targetId != 0; targetId = targetId + -1) {
    *(uint32_t *)doublePtr12 = *(uint32_t *)doublePtr11;
    doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
    doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
  }
  stackFloat_120 = (float)(useTime - (long double)stackDouble_d4);
  stackFloat_11c = (float)stackDouble_e4;
  stackFloat_118 = (float)doubleValue3;
  stackDouble_dc = doubleValue3;
  event8 = Game_GetEvent8(stackBytes_bc,0xffffffff);
  event8 = Game_GetWorld(stackBytes_98,&stackDouble_d4,stackBytes_b0,1,event8);
  Coll_Lines(event8);
  if ((stackInt_40 != 0) && (stackInt_4c != 0)) {
    stackFloat_120 = stackFloat_60;
    uintPtr10 = stackBytes_90;
    doublePtr11 = &stackDouble_104;
    for (targetId = 6; targetId != 0; targetId = targetId + -1) {
      *(uint32_t *)doublePtr11 = *uintPtr10;
      uintPtr10 = uintPtr10 + 1;
      doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
    }
    stackFloat_11c = stackFloat_5c;
    stackFloat_118 = stackFloat_58;
  }
  if (((stackFloat_120 != 0.0) || (stackFloat_11c != 0.0)) || (stackFloat_118 != 0.0)) {
    byId = 1.0 / SQRT(stackFloat_118 * stackFloat_118 + stackFloat_11c * stackFloat_11c + stackFloat_120 * stackFloat_120);
    stackFloat_120 = stackFloat_120 * byId;
    stackFloat_11c = stackFloat_11c * byId;
    stackFloat_118 = stackFloat_118 * byId;
  }
  Vec3_ToAngles((const float *)(uintptr_t)(&stackFloat_120), (float *)(uintptr_t)(stackBytes_b4), (float *)(uintptr_t)(&stackFloat_114));
  stackFloat_114 = stackFloat_114 + 1.5707964;
  targetId = PlaceExplosiveTBA_GetTargetId((PlaceExplosive *)(uintptr_t)(climbObject));
  if (-1 < targetId) {
    event8 = PlaceExplosiveTBA_GetTargetId((PlaceExplosive *)(uintptr_t)(climbObject));
    byId = (float)(uintptr_t)Task_FindById((int)(event8));
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_110))){(const void *)&(stackUint_110)}), 0, byId);
    if (byId != 0.0) {
      event8 = EditRigidObj_GetType();
      charValue4 = TaskType_IsA
                        ((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)byId + 0x1c))) & 0xFFFFULL)))), (uint16_t)(event8));
      floatValue2 = (float)stackUint_110;
      if (charValue4 != '\0') {
        doublePtr11 = &stackDouble_104;
        uintPtr10 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)byId + 0xf0));
        for (targetId = 6; targetId != 0; targetId = targetId + -1) {
          *uintPtr10 = *(uint32_t *)doublePtr11;
          doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
          uintPtr10 = uintPtr10 + 1;
        }
        Matrix_SetEuler((Matrix *)(uintptr_t)((int32_t)(float)stackUint_110 + 0x108), (float)(0x3fc90fdb), (float)(0), (float)(stackFloat_114));
        Matrix_SetEuler((Matrix *)(uintptr_t)((int32_t)floatValue2 + 0x70), (float)(0x3fc90fdb), (float)(0), (float)(stackFloat_114));
      }
    }
  }
  Vec3d_Normalize((Vec3d *)(uintptr_t)(&stackDouble_ec));
  stackDouble_ec = stackDouble_ec * 2048.0;
  stackDouble_e4 = stackDouble_e4 * 2048.0;
  stackDouble_dc = stackDouble_dc * 2048.0;
  stackDouble_104 = stackDouble_104 - stackDouble_ec;
  stackDouble_fc = stackDouble_fc - stackDouble_e4;
  stackDouble_f4 = stackDouble_f4 - stackDouble_dc;
  Human_SetPosition((Human *)(uintptr_t)(human), (double *)(uintptr_t)(&stackDouble_104));
  Human_SnapToGround((Human *)(uintptr_t)(human));
  Human_SetYaw((Human *)(uintptr_t)(human), (float)(stackFloat_114));
  HumanPlayer_SetFlagD44((HumanPlayer *)(uintptr_t)(human));
  useTime = (long double)GenericTBA_GetUseTime(climbObject);
  *(uint32_t *)(human + 0xd64) = 0;
  stackUint_110 = (int64_t)ROUND(useTime * (long double)30.0);
  *(float *)(human + 0xd60) = (float)stackUint_110;
  HumanViewCam((Human *)(uintptr_t)(human), (int)(3));
  HumanPlayer_SetFlagD68((HumanPlayer *)(uintptr_t)(human));
  Human_SetExactMotion((Human *)(uintptr_t)(human));
  HumanView_ClearAngles((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
  HumanView_LockPitch((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
  Human_FreezeView((Human *)(uintptr_t)(human));
  *(uint32_t *)(human + 0xd70) = 0;
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_Use35Update;
  return;

}
