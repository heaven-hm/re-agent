/*
 * Project I.G.I. (2000) - decompiled function 00415B30
 *
 * Name      : LevelStart
 * Module    : core
 * Signature : uint32_t LevelStart(int32_t arg1)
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

uint32_t LevelStart(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint8_t stackArr_280 [128];
  uint8_t stackArr_200 [256];
  uint8_t stackArr_100 [256];

  FramesSet(0x1e);
  Flow_PauseBegin();
  iVal1 = Mission_Find(globalData_00539560);
  if (iVal1 == 0) {
    Error_Show(string_The_mission_ID_d_does_not_exist_00539788,globalData_00539560);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Game_DataSymbolLoad(&globalData_0057b568,string_LOCAL_s_0053977c,iVal1 + 0x144);
  Alias_Set(string_MISSION_00539770,&globalData_0057b568);
  globalData_0057babc = arg1;
  HumanMonitor_Reset();
  Camera_Init(globalData_0057babc + 0x60);
  Game_SetDisplayMode();
  Profile_ApplyPerformance();
  uVal2 = LoadingScreen_Show(9);
  uVal3 = World_New(0xdac);
  *(uint32_t *)(globalData_0057babc + 0x20) = uVal3;
  *(uint32_t *)(globalData_0057babc + 0xe4) = 0;
  GameMaterial_Attach(*(uint32_t *)(globalData_0057babc + 0x20));
  globalData_00a44344 = *(uint32_t *)(globalData_0057babc + 0x20);
  Debug_Log(*(uint32_t *)(globalData_0057babc + 0x20));
  Game_DataSymbolLoad(stackArr_280,string_sterrain_terrain_0053975c,&globalData_0057b568);
  World_LoadTextures(*(uint32_t *)(globalData_0057babc + 0x20),stackArr_280);
  Terrain_Load(*(uint32_t *)(globalData_0057babc + 0x20),stackArr_280);
  Texture_SetActiveTMU(0);
  Texture_BeginList(0x3f800000,0xdb840);
  VirModel_RestoreCount();
  Game_DataSymbolLoad(stackArr_200,string_LOCAL_s_0053977c,iVal1 + 0x244);
  Model_SetDir(stackArr_200);
  Model_SetAnimDir(string_LOCAL_common_0053974c);
  uVal3 = ModelFile_Load(iVal1 + 0x444);
  *(uint32_t *)(globalData_0057babc + 0x24) = uVal3;
  LoadingScreen_Step(uVal2,1);
  Game_DataSymbolLoad(stackArr_100,string_LOCAL_s_0053977c,iVal1 + 0x344);
  Model_SetDir(stackArr_100);
  uVal3 = ModelFile_Load(iVal1 + 0x464);
  Level_SetModels(uVal3);
  LoadingScreen_Step(uVal2,1);
  Texture_EndList();
  Texture_SetActiveTMU(0xffffffff);
  iVal1 = Model_GetInitMethod();
  if ((&globalData_00a94e84)[iVal1] != 0) {
    iVal1 = Model_GetInitMethod();
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[iVal1]))(0);
  }
  SoundLoad(string_LOCAL_common_sounds_00539738);
  SoundLoad(string_MISSION_sounds_00539728);
  LoadingScreen_Step(uVal2,1);
  uVal3 = Resource_Load(string_LOCAL_common_sprites_sprites_res_00539704,0);
  *(uint32_t *)(globalData_0057babc + 0xe8) = uVal3;
  Game_LoadSprites();
  LoadingScreen_Step(uVal2,1);
  uVal3 = Resource_Load(string_LOCAL_common_textures_textures_r_005396e0,0);
  *(uint32_t *)(globalData_0057babc + 0xec) = uVal3;
  Game_LoadTextures();
  LoadingScreen_Step(uVal2,1);
  ComputerRes_Load();
  LoadingScreen_Step(uVal2,1);
  StatusMessages_Load();
  LoadingScreen_Step(uVal2,1);
  uVal3 = Flow_GetScreen();
  uVal3 = GameScreen_New(uVal3);
  *(uint32_t *)(globalData_0057babc + 0x44) = uVal3;
  uVal3 = Game_Get();
  uVal3 = Level_New(uVal3);
  *(uint32_t *)(globalData_0057babc + 0x4c) = uVal3;
  LoadingScreen_Step(uVal2,1);
  Sound_SetUnusedByte(0);
  SoundSys_LoadDefs(arg1,string_LOCAL_common_sounds_005396c8);
  SoundSys_LoadDefs(arg1,string_MISSION_sounds_005396b8);
  uVal3 = Game_GetWorld();
  uVal3 = Game_Get(globalData_0057babc + 0x60,uVal3);
  uVal3 = CameraControl_New(uVal3);
  uVal4 = TaskRef_Add(uVal3);
  *(uint32_t *)(globalData_0057babc + 0x54) = uVal4;
  uVal4 = Game_GetWorld();
  uVal3 = Game_Get(uVal3,uVal4);
  CameraControl_AddListener(uVal3);
  *(uint32_t *)(globalData_0057babc + 0x48) = 0;
  BoneObj_SetFrameRate(0x41f00000);
  if (globalData_00c28c61 != '\0') {
    uVal3 = 0;
    if (globalData_00c28f80 != '\0') {
      uVal3 = 3;
    }
    uVal3 = Profile_GetKeys(uVal3,0x3dcccccd,0x3d162fc9,0x3d162fc9,0x3dcccccd,0x3d162fc9,0x3d162fc9,
                            0x3dcccccd,0x3d162fc9,0x3d162fc9,0x3dcccccd,0x3d162fc9,0x3d162fc9);
    uVal3 = Profile_GetKeyCount(uVal3);
    InputPort_Setup(0,uVal3);
    globalData_00bc20a0 = 1;
  }
  RainDynCubeObj_SetCallback(Game_SetRaining);
  EnvironmentSound_SetListener(globalData_0057babc + 0x60);
  Lod_SendChanged();
  CutScene_SetCamera(globalData_0057babc + 0x60);
  CutScene_SetTicksPerSecond(0x1e);
  iVal1 = Game_Get();
  uVal3 = GameScreen_GetView(*(uint32_t *)(iVal1 + 0x44));
  CutScene_SetFilterParent(uVal3);
  LevelLoad(&globalData_0057b568,0x1e);
  LoadingScreen_Step(uVal2,1);
  iVal1 = 0;
  do {
    uVal3 = Game_GetWorld(iVal1);
    DynCube_BuildMasks(uVal3);
    iVal1 = iVal1 + 1;
  } while (iVal1 < 6);
  iVal1 = File_Open(string_mpzm_afp_00536334,&globalData_00536298);
  if (iVal1 != 0) {
    Unresolved_004A52A4(iVal1,0,0);
    iVal5 = Unresolved_004A528A(iVal1);
    Unresolved_004A5234(iVal1);
    if (iVal5 == 0x5e) {
      *(uint32_t *)(globalData_0057babc + 0xf8) = 0;
      uVal3 = Sound_HashBucket(string_game_music_00539690);
      *(uint32_t *)(globalData_0057babc + 0xf0) = uVal3;
      uVal3 = Sound_HashName(string_game_music_00539690);
      *(uint32_t *)(globalData_0057babc + 0xf4) = uVal3;
      *(uint32_t *)(globalData_0057babc + 0xfc) = 0x30;
      SoundParams_Init(globalData_0057babc + 0x100);
      Mem_ClearMode();
      LoadingScreen_Delete(uVal2);
      Flow_PauseEnd();
      return;
    }
  }
  Error_Show(string_EXCEPTION_FAULT_0x000001_0053969c);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
