/*
 * Project I.G.I. (2000) - decompiled function 004109A0
 *
 * Name      : HumanPlayer_Update
 * Module    : human
 * Signature : void HumanPlayer_Update(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.882, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_Update(int32_t parameter1)
{
  float *floatPointer1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  bool byteValue5;
  int32_t integerValue6;
  CodePointer *codePointer7;
  uint32_t unsignedValue8;
  uint32_t *unsignedPointer9;
  uint32_t *unsignedPointer10;
  uint64_t unsignedValue11;
  float stackFloatValue_6c;
  uint32_t stackArray_58 [4];
  uint32_t stackUnsignedValue_48;
  uint32_t stackUnsignedValue_44;
  uint32_t stackUnsignedValue_40;
  uint32_t stackUnsignedValue_3c;
  uint32_t stackUnsignedValue_38;
  uint32_t stackUnsignedValue_34;
  uint32_t stackArray_30 [11];

  HumanPlayer_ApplyPhysics();
  Human_UpdatePlatformMove(parameter1);
  Human_UpdateUse();
  integerValue6 = Computer_Get();
  if (integerValue6 == 0) {
    HumanPlayer_SelectWeaponCategory();
    HumanPlayer_CycleWeapon();
  }
  StateMachine_Update(parameter1 + 0x2ec,parameter1);
  StateMachine_Update(parameter1 + 0xcf8,parameter1);
  if ((*(float *)(parameter1 + 0x200) != 0.0) && (*(float *)(parameter1 + 0x160) == 0.0)) {
    *(uint8_t *)(parameter1 + 0xd45) = *(uint8_t *)(parameter1 + 0xd45) ^ 1;
  }
  byteValue5 = *(float *)(parameter1 + 0x234) == 0.0;
  if (*(int32_t *)(parameter1 + 0x2fc) == 0x30) {
    if ((byteValue5) || (*(float *)(parameter1 + 0x194) != 0.0)) goto label_00410ae3;
    *(uint32_t *)(parameter1 + 0x664) = 0;
    *(uint32_t *)(parameter1 + 0x668) = 0;
    *(uint32_t *)(parameter1 + 0x66c) = 0;
    *(uint32_t *)(parameter1 + 0x670) = 0;
    *(uint32_t *)(parameter1 + 0x674) = 0;
    *(uint32_t *)(parameter1 + 0x678) = 0;
    *(uint32_t *)(parameter1 + 0x2f8) = *(uint32_t *)(parameter1 + 0x2fc);
    *(uint32_t *)(parameter1 + 0x2fc) = 0;
    codePointer7 = (CodePointer *)**(uint32_t **)(parameter1 + 0x2f0);
  }
  else {
    if ((byteValue5) || (*(float *)(parameter1 + 0x194) != 0.0)) goto label_00410ae3;
    *(int32_t *)(parameter1 + 0x2f8) = *(int32_t *)(parameter1 + 0x2fc);
    *(uint32_t *)(parameter1 + 0x2fc) = 0x30;
    codePointer7 = *(CodePointer **)(*(int32_t *)(parameter1 + 0x2f0) + 0xc0);
  }
  *(CodePointer **)(parameter1 + 0x300) = codePointer7;
  (*codePointer7)(parameter1 + 0x2ec,parameter1);
label_00410ae3:
  if ((*(char *)(parameter1 + 0xd78) != '\0') || (*(char *)(parameter1 + 0xd79) != '\0')) {
    Ladder_Mount();
  }
  if ((*(char *)(parameter1 + 0xd90) != '\0') || (*(char *)(parameter1 + 0xd91) != '\0')) {
    HumanPlayer_UpdateFenceClimb();
  }
  if ((*(char *)(parameter1 + 0xd93) != '\0') || (*(char *)(parameter1 + 0xd94) != '\0')) {
    HumanPlayer_UpdateWire();
  }
  if ((*(char *)(parameter1 + 0xda0) != '\0') || (*(char *)(parameter1 + 0xda1) != '\0')) {
    HumanPlayer_WireSlide();
  }
  *(uint32_t *)(parameter1 + 0x2f4) = *(uint32_t *)(parameter1 + 0x2f4) & 0xfffeffff;
  integerValue6 = parameter1;
  Human_UpdateBody();
  unsignedValue8 = *(uint32_t *)(parameter1 + 0x4ec);
  unsignedValue11 = ((uint64_t)(((uint64_t)(integerValue6) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)));
  HumanView_UpdateView();
  floatPointer1 = (float *)(parameter1 + 0x520);
  *(uint8_t *)(parameter1 + 0xd8) = 1;
  BoneObj_GetRootMotion(parameter1 + 0x514,floatPointer1,parameter1 + 0x68,unsignedValue8,unsignedValue11);
  if (*(char *)(parameter1 + 0x52c) == '\0') {
    *floatPointer1 = _globalData_0056e1e8 * *floatPointer1;
    *(float *)(parameter1 + 0x524) = _globalData_0056e1e8 * *(float *)(parameter1 + 0x524);
    *(float *)(parameter1 + 0x528) = _globalData_0056e1e8 * *(float *)(parameter1 + 0x528);
  }
  floatValue2 = *floatPointer1;
  floatValue3 = *(float *)(parameter1 + 0x524);
  floatValue4 = *floatPointer1;
  *floatPointer1 = *(float *)(parameter1 + 0x78) * *floatPointer1 +
            *(float *)(parameter1 + 0x7c) * *(float *)(parameter1 + 0x524) +
            *(float *)(parameter1 + 0x80) * *(float *)(parameter1 + 0x528);
  *(float *)(parameter1 + 0x524) =
       *(float *)(parameter1 + 0x84) * floatValue2 +
       *(float *)(parameter1 + 0x88) * *(float *)(parameter1 + 0x524) +
       *(float *)(parameter1 + 0x8c) * *(float *)(parameter1 + 0x528);
  *(float *)(parameter1 + 0x528) =
       *(float *)(parameter1 + 0x90) * floatValue4 +
       *(float *)(parameter1 + 0x94) * floatValue3 + *(float *)(parameter1 + 0x98) * *(float *)(parameter1 + 0x528)
  ;
  Human_FireAnimTrigger();
  if (*(int32_t *)(parameter1 + 0x2fc) != 0x30) {
    if (*(int32_t *)(parameter1 + 0x76c) == 0) {
      Human_MovementIntegrator();
    }
    else {
      Human_AttachedMovement();
    }
  }
  HumanView_UpdateBody(*(uint32_t *)(parameter1 + 0x4ec),parameter1);
  Muzzle_Eye();
  Human_SendPosition(parameter1);
  HumanPlayer_SendPosition();
  Human_Footstep(parameter1);
  HumanPlayer_HeartbeatDecay(parameter1);
  HumanPlayer_FadeHitFlash(parameter1);
  HumanPlayer_FadeFlash(parameter1);
  HumanPlayer_UpdateFenceTimer(parameter1);
  floatValue2 = *(float *)(parameter1 + 0x66c);
  if (*(float *)(parameter1 + 0x66c) < 0.0) {
    floatValue2 = -floatValue2;
  }
  Human_DebugLog(parameter1,string_Speed_Z_m_s_2f_0053909c,(double)(floatValue2 * 0.00024414062 * 30.0));
  unsignedValue8 = Human_GetGround();
  Human_DebugLog(parameter1,string_Ground_task_x_00539088,unsignedValue8);
  Human_DebugLog(parameter1,string_Attach_task_x_00539074,*(uint32_t *)(parameter1 + 0x76c));
  Human_DebugLog(parameter1,string_Delta_move_pos_X_2f_0053905c,(double)*(float *)(parameter1 + 0x728));
  Human_DebugLog(parameter1,string_Delta_move_pos_Y_2f_00539044,(double)*(float *)(parameter1 + 0x72c));
  Human_DebugLog(parameter1,string_Delta_move_pos_Z_2f_0053902c,(double)*(float *)(parameter1 + 0x730));
  Human_DebugLog(parameter1,string_Delta_move_Alpha_2f_00539014,(double)*(float *)(parameter1 + 0x75c));
  Human_DebugLog(parameter1,string_Delta_move_Beta_2f_00538ffc,(double)*(float *)(parameter1 + 0x760));
  Human_DebugLog(parameter1,string_Delta_move_Gamma_2f_00538fe4,(double)*(float *)(parameter1 + 0x764));
  Human_DebugLog(parameter1,string_Distance_to_ground_from_feet_00538fbc,
                 *(double *)(parameter1 + 0x710) * 0.000244140625);
  Human_DebugLog(parameter1,string_Ground_angle_3f_00538fa8,
                 (double)(*(float *)(parameter1 + 0x718) * 57.295776));
  Human_DebugLog(parameter1,string_Delta_translation_X_2f_00538f8c,(double)*floatPointer1);
  Human_DebugLog(parameter1,string_Delta_translation_Y_2f_00538f70,(double)*(float *)(parameter1 + 0x524));
  Human_DebugLog(parameter1,string_Delta_translation_Z_2f_00538f54,(double)*(float *)(parameter1 + 0x528));
  if ((*(uint8_t *)(parameter1 + 0x2f4) & 4) != 0) {
    Human_DebugLog(parameter1,string_Ground_00538f48);
  }
  integerValue6 = DEBUG_KEYSENABLEINVALID();
  if (integerValue6 != 0) {
    globalData_0056df94 = globalData_0056df94 ^ 1;
  }
  if (globalData_0056df94 != 0) {
    Debug_printf(string_Player_position_2f_2f_2_00538f24,
                 *(double *)(parameter1 + 0x20) * 0.000244140625,
                 *(double *)(parameter1 + 0x28) * 0.000244140625,
                 *(double *)(parameter1 + 0x30) * 0.000244140625);
    integerValue6 = Game_Get();
    if (*(int32_t *)(integerValue6 + 0x5c) != 0) {
      integerValue6 = Game_Get();
      integerValue6 = *(int32_t *)(integerValue6 + 0x5c);
      stackArray_58[0] = *(uint32_t *)(integerValue6 + 0x38);
      stackArray_58[1] = *(uint32_t *)(integerValue6 + 0x44);
      stackArray_58[2] = *(uint32_t *)(integerValue6 + 0x50);
      stackArray_58[3] = *(uint32_t *)(integerValue6 + 0x3c);
      stackUnsignedValue_48 = *(uint32_t *)(integerValue6 + 0x48);
      stackUnsignedValue_44 = *(uint32_t *)(integerValue6 + 0x54);
      stackUnsignedValue_40 = *(uint32_t *)(integerValue6 + 0x40);
      stackUnsignedValue_3c = *(uint32_t *)(integerValue6 + 0x4c);
      stackUnsignedValue_38 = *(uint32_t *)(integerValue6 + 0x58);
      stackUnsignedValue_34 = *(uint32_t *)(integerValue6 + 0x5c);
      unsignedPointer9 = stackArray_58;
      unsignedPointer10 = stackArray_30;
      for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer10 = *unsignedPointer9;
        unsignedPointer9 = unsignedPointer9 + 1;
        unsignedPointer10 = unsignedPointer10 + 1;
      }
      Vec3_ToAngles();
      for (; stackFloatValue_6c < 0.0; stackFloatValue_6c = stackFloatValue_6c + 6.2831855) {
      }
      Debug_printf();
    }
  }
  return;
}
