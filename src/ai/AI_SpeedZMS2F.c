/*
 * Project I.G.I. (2000) - decompiled function 004550B0
 *
 * Name      : AI_SpeedZMS2F
 * Module    : ai
 * Signature : void AI_SpeedZMS2F(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AI_SpeedZMS2F(int32_t parameter1)
{
  float *floatPointer1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  long double floatValue6;

  Soldier_EnsureWeapon();
  Human_UpdatePlatformMove(parameter1);
  StateMachine_Update(parameter1 + 0x2ec,parameter1);
  if (*(float *)(parameter1 + 0x200) != 0.0) {
    *(uint8_t *)(parameter1 + 0xd00) = *(uint8_t *)(parameter1 + 0xd00) ^ 1;
  }
  *(uint32_t *)(parameter1 + 0x2f4) = *(uint32_t *)(parameter1 + 0x2f4) & 0xfffeffff;
  Human_UpdateBody();
  HumanView_UpdateView(*(uint32_t *)(parameter1 + 0x4ec),parameter1);
  floatPointer1 = (float *)(parameter1 + 0x520);
  *(uint8_t *)(parameter1 + 0xd8) = 1;
  BoneObj_GetRootMotion(parameter1 + 0x514,floatPointer1,parameter1 + 0x68);
  if (*(char *)(parameter1 + 0x52c) == '\0') {
    floatValue6 = (long double)1.0;
    if ((*(int32_t *)(parameter1 + 0x800) != 0) && (*(int32_t *)(*(int32_t *)(parameter1 + 0x800) + 0x3d38) == 4)) {
      floatValue6 = (long double)HumanPlayer_GetMoveScale();
    }
    *floatPointer1 = (float)(floatValue6 * (long double)*floatPointer1);
    *(float *)(parameter1 + 0x524) = (float)(floatValue6 * (long double)*(float *)(parameter1 + 0x524));
    *(float *)(parameter1 + 0x528) = (float)(floatValue6 * (long double)*(float *)(parameter1 + 0x528));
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
  if (*(int32_t *)(parameter1 + 0x76c) == 0) {
    Human_MovementIntegrator();
  }
  else {
    Human_AttachedMovement();
  }
  HumanView_UpdateBody(*(uint32_t *)(parameter1 + 0x4ec),parameter1);
  Muzzle_Eye(parameter1);
  Human_SendPosition(parameter1);
  AI_WalkRain1D(parameter1);
  floatValue2 = *(float *)(parameter1 + 0x66c);
  if (*(float *)(parameter1 + 0x66c) < 0.0) {
    floatValue2 = -floatValue2;
  }
  Human_DebugLog(parameter1,string_Speed_Z_m_s_2f_0053909c,(double)(floatValue2 * 0.00024414062 * 30.0));
  unsignedValue5 = Human_GetGround(parameter1);
  Human_DebugLog(parameter1,string_Ground_task_x_00539088,unsignedValue5);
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
  return;
}
