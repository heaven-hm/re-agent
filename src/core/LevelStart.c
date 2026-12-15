/*
 * Project I.G.I. (2000) - decompiled function 00415B30
 *
 * Name      : LevelStart
 * Module    : core
 * Signature : void LevelStart(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.924, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelStart(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint8_t stackArray_280 [128];
  uint8_t stackArray_200 [256];
  uint8_t stackArray_100 [256];

  Frames_Set(0x1e);
  Game_TimingBegin();
  integerValue1 = Mission_Find(globalData_00539560);
  if (integerValue1 == 0) {
    Error_Show(string_The_mission_ID_d_does_not_exist_00539788,globalData_00539560);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Game_DataSymbolLoad(&globalData_0057b568,string_LOCAL_s_0053977c,integerValue1 + 0x144);
  Script_RegisterNamespace(string_MISSION_00539770,&globalData_0057b568);
  globalData_0057babc = parameter1;
  HumanMonitor_Reset();
  Camera_ResetFrameCounters(globalData_0057babc + 0x60);
  Game_SetDisplayMode();
  Profile_ApplyPerformance();
  unsignedValue2 = LoadingScreen_Show(9);
  unsignedValue3 = World_New(0xdac);
  *(uint32_t *)(globalData_0057babc + 0x20) = unsignedValue3;
  *(uint32_t *)(globalData_0057babc + 0xe4) = 0;
  HumanPlayer_UpdateHealth(*(uint32_t *)(globalData_0057babc + 0x20));
  globalData_00a44344 = *(uint32_t *)(globalData_0057babc + 0x20);
  AnimSound_LoadParameters(*(uint32_t *)(globalData_0057babc + 0x20));
  Game_DataSymbolLoad(stackArray_280,string_sterrain_terrain_0053975c,&globalData_0057b568);
  World_LoadTextures(*(uint32_t *)(globalData_0057babc + 0x20),stackArray_280);
  DynObj_Createterrainmateria(*(uint32_t *)(globalData_0057babc + 0x20),stackArray_280);
  Texture_SetActiveTMU(0);
  Texture_BeginList(0x3f800000,0xdb840);
  VirModel_RestoreCount();
  Game_DataSymbolLoad(stackArray_200,string_LOCAL_s_0053977c,integerValue1 + 0x244);
  Model_SetDir(stackArray_200);
  Model_SetAnimDir(string_LOCAL_common_0053974c);
  unsignedValue3 = ModelFile_Load(integerValue1 + 0x444);
  *(uint32_t *)(globalData_0057babc + 0x24) = unsignedValue3;
  LoadingScreen_Step(unsignedValue2,1);
  Game_DataSymbolLoad(stackArray_100,string_LOCAL_s_0053977c,integerValue1 + 0x344);
  Model_SetDir(stackArray_100);
  unsignedValue3 = ModelFile_Load(integerValue1 + 0x464);
  Script_CallNativeHandler(unsignedValue3);
  LoadingScreen_Step(unsignedValue2,1);
  Texture_EndList();
  Texture_SetActiveTMU(0xffffffff);
  integerValue1 = Model_GetInitMethod();
  if ((&globalData_00a94e84)[integerValue1] != 0) {
    integerValue1 = Model_GetInitMethod();
    (*(CodePointer *)(&globalData_00a94e84)[integerValue1])(0);
  }
  Sound_Load(string_LOCAL_common_sounds_00539738);
  Sound_Load(string_MISSION_sounds_00539728);
  LoadingScreen_Step(unsignedValue2,1);
  unsignedValue3 = Resource_Load(string_LOCAL_common_sprites_sprites_res_00539704,0);
  *(uint32_t *)(globalData_0057babc + 0xe8) = unsignedValue3;
  Level_LocalCommonSprites();
  LoadingScreen_Step(unsignedValue2,1);
  unsignedValue3 = Resource_Load(string_LOCAL_common_textures_textures_r_005396e0,0);
  *(uint32_t *)(globalData_0057babc + 0xec) = unsignedValue3;
  Level_LocalCommonTextures();
  LoadingScreen_Step(unsignedValue2,1);
  AI_ComputerComputerRes();
  LoadingScreen_Step(unsignedValue2,1);
  FX_LanguageMessagesRes();
  LoadingScreen_Step(unsignedValue2,1);
  unsignedValue3 = Game_GetScriptContext();
  unsignedValue3 = GameScreen_OnEvent(unsignedValue3);
  *(uint32_t *)(globalData_0057babc + 0x44) = unsignedValue3;
  unsignedValue3 = Game_Get();
  unsignedValue3 = Script_ParseEnumString(unsignedValue3);
  *(uint32_t *)(globalData_0057babc + 0x4c) = unsignedValue3;
  LoadingScreen_Step(unsignedValue2,1);
  Sound_SetUnusedByte(0);
  SoundSys_LoadDefs(parameter1,string_LOCAL_common_sounds_005396c8);
  SoundSys_LoadDefs(parameter1,string_MISSION_sounds_005396b8);
  unsignedValue3 = Game_GetWorld();
  unsignedValue3 = Game_Get(globalData_0057babc + 0x60,unsignedValue3);
  unsignedValue3 = CameraControlTask_Process(unsignedValue3);
  unsignedValue4 = TaskRef_Add(unsignedValue3);
  *(uint32_t *)(globalData_0057babc + 0x54) = unsignedValue4;
  unsignedValue4 = Game_GetWorld();
  unsignedValue3 = Game_Get(unsignedValue3,unsignedValue4);
  CameraControlTask_Action(unsignedValue3);
  *(uint32_t *)(globalData_0057babc + 0x48) = 0;
  BoneObj_SetFrameRate(0x41f00000);
  if (globalData_00c28c61 != '\0') {
    unsignedValue3 = 0;
    if (globalData_00c28f80 != '\0') {
      unsignedValue3 = 3;
    }
    unsignedValue3 = Config_SetGamma(unsignedValue3,0x3dcccccd,0x3d162fc9,0x3d162fc9,0x3dcccccd,0x3d162fc9,0x3d162fc9,
                            0x3dcccccd,0x3d162fc9,0x3d162fc9,0x3dcccccd,0x3d162fc9,0x3d162fc9);
    unsignedValue3 = Config_SetResolution(unsignedValue3);
    InputPort_Action(0,unsignedValue3);
    globalData_00bc20a0 = 1;
  }
  RainDynCubeObj_SetCallback(LevelMission_ProcessLOCALcommontextu);
  EnvironmentSound_SetListener(globalData_0057babc + 0x60);
  Lod_SendChanged();
  CutScene_SetCamera(globalData_0057babc + 0x60);
  CutScene_SetTicksPerSecond(0x1e);
  integerValue1 = Game_Get();
  unsignedValue3 = GameScreen_Process(*(uint32_t *)(integerValue1 + 0x44));
  CutScene_SetFilterParent(unsignedValue3);
  Level_LoadObjects(&globalData_0057b568,0x1e);
  LoadingScreen_Step(unsignedValue2,1);
  integerValue1 = 0;
  do {
    unsignedValue3 = Game_GetWorld(integerValue1);
    DynCube_BuildMasks(unsignedValue3);
    integerValue1 = integerValue1 + 1;
  } while (integerValue1 < 6);
  integerValue1 = File_Open(string_mpzm_afp_00536334,&globalData_00536298);
  if (integerValue1 != 0) {
    Unresolved_004A52A4(integerValue1,0,0);
    integerValue5 = Unresolved_004A528A(integerValue1);
    Unresolved_004A5234(integerValue1);
    if (integerValue5 == 0x5e) {
      *(uint32_t *)(globalData_0057babc + 0xf8) = 0;
      unsignedValue3 = Sound_HashBucket(string_game_music_00539690);
      *(uint32_t *)(globalData_0057babc + 0xf0) = unsignedValue3;
      unsignedValue3 = Sound_HashName(string_game_music_00539690);
      *(uint32_t *)(globalData_0057babc + 0xf4) = unsignedValue3;
      *(uint32_t *)(globalData_0057babc + 0xfc) = 0x30;
      SoundParams_Init(globalData_0057babc + 0x100);
      Mem_ClearMode();
      LoadingScreen_Delete(unsignedValue2);
      Game_TimingEnd();
      return;
    }
  }
  Error_Show(string_EXCEPTION_FAULT_0x000001_0053969c);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
