/*
 * Project I.G.I. (2000) - decompiled function 00518550
 *
 * Name      : TaskTypes_Close
 * Module    : qtask
 * Signature : void TaskTypes_Close(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void TaskTypes_Close(void)
{
  GFXCapsViewer_Update();
  HeightMap_Shutdown();
  ShadowTask_Update();
  SplinePathGuide_Close();
  SplinePathDynCubeObj_Update();
  SplinePathNode_Close();
  SimpointObj_Close();
  TerrainLightMap_Shutdown();
  RainDynCubeObj_Shutdown();
  AnimSound_OnEvent();
  EditorMagicObj_Update();
  LevelTimer_Close();
  EditCamera_Shutdown();
  SoundManager_Close();
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  FlatWater_Close();
  FlatSky_Close();
  ScreenGrab_Close();
  MipMapControl_Close();
  SmoothQTask_Close();
  MoveRigidObj_Shutdown();
  Light_RenderLensflare();
  Light_ApplyLightmap();
  Container_Update();
  Light_UpdateGlobalLight();
  LightmapInfo_Shutdown();
  Dirlight_Close();
  GlobalLight_Close();
  Vehicle_Close();
  AnimSound_LoadParameters();
  AreaActivate_Close();
  AnimCam_Close();
  GraphNode_OnEvent();
  Graph_Close();
  AnimObj_Close();
  AnimScaleTask_Close();
  CutScene_Close();
  EditRigidObjAttachedToBone_Update();
  TagItem_Shutdown();
  LODSettings_Shutdown();
  EditHazeLayer_Shutdown();
  Water_Close();
  TextureModifier_Shutdown();
  EditRigidObj_Close();
  AnimTask_Close();
  Physics_SolveConstraints();
  CubeModifier_Shutdown();
  DiscardTerrainArea_Shutdown();
  DiscardTerrain_Shutdown();
  EditorRigidObj_Update();
  PhysicsMagicObj_Close();
  PhysicsObj_Close();
  PhysicsObjType_Close();
  SkyTask_Update();
  LevelScript_OnEvent();
  ParamEnum_FreeTypes();
  Script_ParseEnumInt32();
  Param_Close();
  SimBoneDynCubeObj_Update();
  Weapon_FreeEvents();
  PushButton_OnEvent();
  MenuItemTask_Close();
  MenuItem_Shutdown();
  Sync_OnEvent();
  InputPort_OnEvent();
  Controller_Shutdown();
  CamTask_Update();
  Particle2D_Close();
  CamTask_Action();
  return;
}
