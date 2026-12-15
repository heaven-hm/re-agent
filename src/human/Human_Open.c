/*
 * Project I.G.I. (2000) - decompiled function 0045E450
 *
 * Name      : Human_Open
 * Module    : human
 * Signature : void Human_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_Open(void)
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
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer2;
  uint8_t *unsignedPointer3;
  uint8_t **unsignedPointerPointer4;
  int32_t integerValue5;
  uint8_t localValue_cf8 [224];
  uint8_t localValue_c18 [24];
  uint8_t localValue_c00 [4];
  uint8_t localValue_bfc [4];
  uint8_t localValue_bf8 [3064];

  Task_SetGlobalFlags(1);
  unsignedValue1 = BoneDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_Human_0053f408,0xcf8,unsignedValue1);
  globalData_005bdaf8 = (uint16_t)unsignedValue1;
  TaskType_SetFlags(unsignedValue1,1);
  globalData_0053f316 = QTask_UnableToAllocateEven(0);
  globalData_0053f317 = QTask_UnableToAllocateEven(0);
  globalData_005bdc24 = Mem_Alloc8(0x80);
  QTask_RemoveEventCallback(globalData_005bdaf8,0,HumanAI_InvokeQtasklistIsFull);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),1,HumanAI_InvokeFindType);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),2,Human_DeleteHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),4,Human_LoadParameters);
  unsignedValue1 = QCube_GetNearClipEvent(Human_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),9,Human_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),8,Human_Update);
  unsignedValue1 = Param_GetTableEvent(HumanAI_InvokeMissing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Human_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Weapon_GetSlotsEvent(Human_GetWeaponsHandler);
  QTask_RemoveEventCallback(globalData_005bdaf8,unsignedValue1);
  unsignedValue1 = AmmoList_GetEvent(Human_GetAmmoHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent7(Human_Action);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent9(Human_BaseDamage);
  QTask_RemoveEventCallback(globalData_005bdaf8,unsignedValue1);
  unsignedValue1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Particle2D_GetCollideEvent(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent11(Human_Cleanup);
  QTask_RemoveEventCallback(globalData_005bdaf8,unsignedValue1);
  unsignedValue1 = DeathZone_GetEvent(Human_CrushHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent13(Game_CollFilterSkip);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = HumanCamera_GetEvent(Human_GetHumanCameraInfoHandler);
  QTask_RemoveEventCallback(globalData_005bdaf8,unsignedValue1);
  unsignedValue1 = AI_CheckHearing(HumanAI_InvokeCheckHearing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AIDetection_GetEvent1(HumanAI_Invoke22);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AIDetection_GetEvent0(Car_CollFilter);
  QTask_RemoveEventCallback(globalData_005bdaf8,unsignedValue1);
  unsignedValue1 = AI_MoveToNode(Human_NearestAllyHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AmmoPickup_GetEvent(Weapon_AmmoPickup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = GunPickup_GetEvent(Weapon_GunPickup);
  QTask_RemoveEventCallback(globalData_005bdaf8,unsignedValue1);
  unsignedValue1 = Gun_GetEvent0(HumanAI_Invoke12);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Weapon_FiringStateGet(Human_FirstPersonHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Gun_GetEvent2(Human_GetWeaponBoneHandler);
  QTask_RemoveEventCallback(globalData_005bdaf8,unsignedValue1);
  unsignedValue1 = Gun_GetEvent3(Human_GetViewBarrelHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Gun_GetEvent4(Human_GetViewPartHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = PhysicsObj_GetEvent0(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(globalData_005bdaf8,unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(Human_MapMarkerHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = StatusScreen_GetEvent(HealthFraction);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetInfoEvent(Human_GetSoundInfoHandler);
  QTask_RemoveEventCallback(globalData_005bdaf8,unsignedValue1);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),globalData_0053f316,Human_GunshotHandler);
  unsignedValue1 = Grenade_GetEvent(Task_ReturnZero);
  QTask_RemoveEventCallback(globalData_005bdaf8,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),0xc,Task_FalseHandler);
  unsignedValue1 = AIGraph_GetEvent(Human_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(Human_RegisterVarsHandler);
  QTask_TriggerEvent(globalData_005bdaf8,unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(Human_UnregisterVarsHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent0(Human_ActivateHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(Human_DeactivateHandler);
  QTask_RemoveEventCallback(globalData_005bdaf8,unsignedValue1);
  unsignedValue1 = ComputerMap_GetSelectEvent(HumanAI_Invoke18);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),3,Human_PreDeleteHandler);
  globalData_005bdc18 = ParamTable_New(9);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_005bdc18,localValue_cf8,localValue_c18,unsignedValue1);
  unsignedValue1 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_005bdc18,localValue_cf8,localValue_c00,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_005bdc18,localValue_cf8,localValue_bf8,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc18,localValue_cf8,localValue_bfc,unsignedValue1);
  globalData_005bdb00 = Physics_UnableToRegisterArea(string_CRITERIA_HUMAN_0053f3f8,Human_CountCriteria);
  integerValue5 = 0;
  unsignedPointer2 = &globalData_005bdad8;
  unsignedPointer3 = &globalData_005bdb18;
  do {
    Game_DataSymbolLoad(unsignedPointer3,string_CRITERIA_HUMAN_d_0053f3e4,integerValue5);
    unsignedValue1 = Physics_UnableToRegisterArea(unsignedPointer3,Human_CountTeamCriteria);
    *unsignedPointer2 = unsignedValue1;
    unsignedPointer3 = unsignedPointer3 + 0x20;
    integerValue5 = integerValue5 + 1;
    unsignedPointer2 = unsignedPointer2 + 1;
  } while ((int32_t)unsignedPointer3 < 0x5bdc18);
  integerValue5 = 0;
  unsignedPointerPointer4 = &globalPointer_string_HUMAN_TEAM_GOOD_0053f348;
  do {
    TaskType_Set(*unsignedPointerPointer4,integerValue5);
    unsignedPointerPointer4 = unsignedPointerPointer4 + 1;
    integerValue5 = integerValue5 + 1;
  } while ((int32_t)unsignedPointerPointer4 < 0x53f350);
  _globalData_005bdc28 = 0;
  _globalData_005bdc2c = 0;
  _globalData_005bdc30 = 0;
  _globalData_005bdc34 = 0;
  _globalData_005bdc38 = 0;
  Game_DefineOptions(string_Human_GetCutSceneDeltaTime_0053f3c8,Human_GetCutSceneDeltaTime,0,0);
  globalData_005bdb0c = Game_AddTexture(string_shadow1_tex_0053f3bc);
  globalData_005bdb08 = Game_AddTexture(string_hole_blood1_tex_0053f3ac);
  globalData_005bdb10 = Game_AddTexture(string_hole_blood2_tex_0053f39c);
  globalData_005bdb14 = Game_AddTexture(string_hole_blood3_tex_0053f38c);
  globalData_005bdb04 = Game_AddTexture(string_hole_blood4_tex_0053f37c);
  globalData_005bdad4 = Game_AddSprite(string_blood1_spr_0053c148);
  globalData_005bdad0 = Game_AddSprite(string_blood2_spr_0053f370);
  globalData_005bdc3c = FX_AidetectionQtaskMask(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))));
  return;
}
