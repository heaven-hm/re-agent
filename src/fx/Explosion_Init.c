/*
 * Project I.G.I. (2000) - decompiled function 004801B0
 *
 * Name      : Explosion_Init
 * Module    : fx
 * Signature : void Explosion_Init(void)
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

void Explosion_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0x20,0);
  unsignedValue1 = TaskType_Register(string_Explosion0_00540970,0x88,unsignedValue1);
  globalData_005c1154 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Explosion_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1154) & 0xFFFFULL))),1,Explosion0_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1154) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = RigidDynCubeObj_GetType(0x60,0);
  unsignedValue1 = TaskType_Register(string_FireBall_00540964,0x118,unsignedValue1);
  globalData_005c1168 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Explosion0_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1168) & 0xFFFFULL))),4,Explosion0_Update);
  unsignedValue1 = Game_GetEvent7(Task_FalseHandler);
  QTask_RemoveEventCallback(globalData_005c1168,unsignedValue1);
  unsignedValue1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1168) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent13(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1168) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1168) & 0xFFFFULL))),0xc,Task_FalseHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1168) & 0xFFFFULL))),1,Explosion0_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1168) & 0xFFFFULL))),2,Explosion0_Action);
  unsignedValue1 = AIDetection_GetEvent0(Task_FalseHandler);
  QTask_RemoveEventCallback(globalData_005c1168,unsignedValue1);
  unsignedValue1 = SimpointObj_GetType(0xa0,0);
  unsignedValue1 = TaskType_Register(string_Fragment_00540958,0x118,unsignedValue1);
  globalData_005c1156 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,Fragment_Run);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1156) & 0xFFFFULL))),0xc,Task_FalseHandler);
  unsignedValue1 = Game_GetEvent7(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1156) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent8(0);
  QTask_RemoveEventCallback(globalData_005c1156,unsignedValue1);
  unsignedValue1 = Game_GetEvent13(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1156) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AIDetection_GetEvent0(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1156) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Task_GetRootType(0x40,0);
  unsignedValue1 = TaskType_Register(string_ExplosionSmoke_00540948,0x48,unsignedValue1);
  globalData_005c115c = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c115c) & 0xFFFFULL))),1,Explosion0_Cleanup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c115c) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  globalData_005c1164 = Game_AddTexture(string_burn1_tex_00540918);
  globalData_005c1160 = Game_AddSprite(string_smoke2_spr_0053c130);
  globalData_005c1158 = Game_AddSprite(string_fireball_spr_0053c154);
  return;
}
