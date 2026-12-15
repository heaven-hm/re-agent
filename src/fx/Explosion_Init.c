/*
 * Project I.G.I. (2000) - decompiled function 004801B0
 *
 * Name      : Explosion_Init
 * Module    : fx
 * Signature : uint32_t Explosion_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Explosion_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint16_t extraOutVar09;
  uint16_t extraOutVar10;
  uint16_t extraOutVar11;
  uint16_t extraOutVar12;

  uVal1 = Task_GetRootType(0x20,0);
  uVal1 = TaskType_New(string_Explosion0_00540970,0x88,uVal1);
  globalData_005c1154 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Explosion_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005c1154) & 0xFFFFULL))),1,Explosion_RunHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005c1154) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = RigidDynCubeObj_GetType(0x60,0);
  uVal1 = TaskType_New(string_FireBall_00540964,0x118,uVal1);
  globalData_005c1168 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,FireBall_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_005c1168) & 0xFFFFULL))),4,FireBall_Draw);
  uVal1 = Game_GetEvent7(Task_FalseHandler);
  QTask_RemoveEventCallback(globalData_005c1168,uVal1);
  uVal1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005c1168) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent13(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_005c1168) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005c1168) & 0xFFFFULL))),0xc,Task_FalseHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005c1168) & 0xFFFFULL))),1,FireBall_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_005c1168) & 0xFFFFULL))),2,FireBall_DeleteHandler);
  uVal1 = AIDetection_GetEvent0(Task_FalseHandler);
  QTask_RemoveEventCallback(globalData_005c1168,uVal1);
  uVal1 = SimpointObj_GetType(0xa0,0);
  uVal1 = TaskType_New(string_Fragment_00540958,0x118,uVal1);
  globalData_005c1156 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,Fragment_Run);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005c1156) & 0xFFFFULL))),0xc,Task_FalseHandler);
  uVal1 = Game_GetEvent7(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_005c1156) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent8(0);
  QTask_RemoveEventCallback(globalData_005c1156,uVal1);
  uVal1 = Game_GetEvent13(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005c1156) & 0xFFFFULL))),uVal1);
  uVal1 = AIDetection_GetEvent0(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar12) << 16) | ((uint64_t)(globalData_005c1156) & 0xFFFFULL))),uVal1);
  uVal1 = Task_GetRootType(0x40,0);
  uVal1 = TaskType_New(string_ExplosionSmoke_00540948,0x48,uVal1);
  globalData_005c115c = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005c115c) & 0xFFFFULL))),1,ExplosionSmoke_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_005c115c) & 0xFFFFULL))),2,Task_Nothing);
  globalData_005c1164 = Game_AddTexture(string_burn1_tex_00540918);
  globalData_005c1160 = Game_AddSprite(string_smoke2_spr_0053c130);
  globalData_005c1158 = Game_AddSprite(string_fireball_spr_0053c154);
  return;
}
