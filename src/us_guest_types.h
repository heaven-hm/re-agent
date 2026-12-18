/*
 * 32-bit guest-layout views of recovered structures used by native C11
 * implementations running on a 64-bit host.
 *
 * The US retail IGI.EXE uses 32-bit guest pointers (4 bytes); the host C
 * pointer in recovered_types.h is 8 bytes, which shifts every later field on
 * a 64-bit build.  These views keep guest pointer fields as uint32_t guest
 * addresses and are static-asserted against the US/IGI-RE layouts before any
 * native implementation uses them.
 */
#ifndef IGI_US_GUEST_TYPES_H
#define IGI_US_GUEST_TYPES_H

#include <stddef.h>
#include <stdint.h>

/* boneobj/boneobjtypes.h:7 (US 0xA542F0, stride 12) */
typedef struct GuestSkeleton {
    int32_t count;
    uint32_t parents;   /* guest pointer (int *) */
    uint32_t offsets;   /* guest pointer (Vec3f *) */
} GuestSkeleton;
_Static_assert(sizeof(GuestSkeleton) == 12, "GuestSkeleton");
_Static_assert(offsetof(GuestSkeleton, count) == 0x0, "GuestSkeleton.count");
_Static_assert(offsetof(GuestSkeleton, parents) == 0x4, "GuestSkeleton.parents");
_Static_assert(offsetof(GuestSkeleton, offsets) == 0x8, "GuestSkeleton.offsets");

/* types.h Pool (24 bytes on the 32-bit guest) */
typedef struct GuestPool {
    uint32_t data;      /* guest pointer (char *) */
    uint32_t free;      /* guest pointer (int *) */
    int32_t used;
    int32_t count;
    int32_t stride;
    int32_t size;
} GuestPool;
_Static_assert(sizeof(GuestPool) == 24, "GuestPool");

/* boneobj/boneobjtypes.h:52 (US 0xA538F0, stride 40) */
typedef struct GuestAnimSet {
    uint32_t descs;     /* guest pointer (AnimDesc *) */
    uint32_t byId;      /* guest pointer (AnimDesc **) */
    GuestPool caches;
    int32_t hasCaches;
    int32_t count;
} GuestAnimSet;
_Static_assert(sizeof(GuestAnimSet) == 0x28, "GuestAnimSet");
_Static_assert(offsetof(GuestAnimSet, byId) == 0x4, "GuestAnimSet.byId");
_Static_assert(offsetof(GuestAnimSet, hasCaches) == 0x20, "GuestAnimSet.hasCaches");
_Static_assert(offsetof(GuestAnimSet, count) == 0x24, "GuestAnimSet.count");

/* boneobj/boneobjtypes.h:76 (12 bytes on the 32-bit guest) */
typedef struct GuestBoneObj {
    int32_t skel;
    int32_t unk4;
    uint32_t bones;     /* guest pointer (Bone *) */
} GuestBoneObj;
_Static_assert(sizeof(GuestBoneObj) == 12, "GuestBoneObj");
_Static_assert(offsetof(GuestBoneObj, bones) == 0x8, "GuestBoneObj.bones");

/* d3d/d3d.h:20 (US 0xBCAD20, stride 8) */
typedef struct GuestD3DCallback {
    uint32_t next;      /* guest pointer (D3DCallback *) */
    uint32_t fn;        /* guest code pointer */
} GuestD3DCallback;
_Static_assert(sizeof(GuestD3DCallback) == 8, "GuestD3DCallback");
_Static_assert(offsetof(GuestD3DCallback, next) == 0x0, "GuestD3DCallback.next");
_Static_assert(offsetof(GuestD3DCallback, fn) == 0x4, "GuestD3DCallback.fn");

/* editcam/heightmap.c:52 (US 0x506DE0 offsets, size 0x100) */
typedef struct GuestVec3d {
    double x, y, z;
} GuestVec3d;
_Static_assert(sizeof(GuestVec3d) == 0x18, "GuestVec3d");

typedef struct GuestHeightMap {
    uint8_t obj[0x68];      /* DynCubeObj prefix, not touched by Create */
    uint32_t world;         /* guest pointer (Terrain *) */
    int32_t unk6C;
    GuestVec3d place;
    GuestVec3d min;
    GuestVec3d max;
    int32_t shift;          /* cell size is 2^31 >> shift */
    int32_t hmpIndex;       /* .hmp table entry, -1 none */
    int32_t lastHmp;
    int32_t unkC4;
    int32_t texShift;
    int32_t sizeShift;
    int32_t unkD0, unkD4, unkD8;
    uint8_t exclusive;
    uint8_t unkDD;
    uint8_t shared;
    uint8_t moved;
    uint8_t isChild;
    uint8_t dropToGround;
    uint8_t unkE2;
    uint8_t unkE3;
    int32_t size;           /* map width in cells */
    int32_t shown;
    int32_t unkEC, unkF0, unkF4;
    int32_t slot;           /* in gHeightMaps and gCollBumps */
    uint32_t children;      /* guest pointer (Task *) */
} GuestHeightMap;
_Static_assert(sizeof(GuestHeightMap) == 0x100, "GuestHeightMap");
_Static_assert(offsetof(GuestHeightMap, world) == 0x68, "GuestHeightMap.world");
_Static_assert(offsetof(GuestHeightMap, place) == 0x70, "GuestHeightMap.place");
_Static_assert(offsetof(GuestHeightMap, shift) == 0xB8, "GuestHeightMap.shift");
_Static_assert(offsetof(GuestHeightMap, hmpIndex) == 0xBC, "GuestHeightMap.hmpIndex");
_Static_assert(offsetof(GuestHeightMap, lastHmp) == 0xC0, "GuestHeightMap.lastHmp");
_Static_assert(offsetof(GuestHeightMap, exclusive) == 0xDC, "GuestHeightMap.exclusive");
_Static_assert(offsetof(GuestHeightMap, size) == 0xE4, "GuestHeightMap.size");
_Static_assert(offsetof(GuestHeightMap, slot) == 0xF8, "GuestHeightMap.slot");
_Static_assert(offsetof(GuestHeightMap, children) == 0xFC, "GuestHeightMap.children");

/* camera/cameratypes.h (US HumanCamera guest layout, size 0x128).
 * The host recovered_types.h HumanCamera uses 64-bit pointers and therefore
 * has different field offsets; this 32-bit guest view keeps the verified US
 * offsets. Fields before the camera tail are left as an opaque prefix until a
 * native implementation needs them. */
typedef struct GuestHumanCamera {
    uint8_t task_prefix[0x68];
    uint32_t ref;           /* guest pointer (Task **) at 0x68 */
    int32_t unk6C;          /* 0x6C */
    uint8_t middle_prefix[0x98];
    float pitch;
    float yaw;
    float dist;
    float target;
    int32_t index;
    int32_t savedIndex;
    uint32_t savedRef;      /* guest pointer (Task **) */
    uint32_t flags;
} GuestHumanCamera;
_Static_assert(sizeof(GuestHumanCamera) == 0x128, "GuestHumanCamera");
_Static_assert(offsetof(GuestHumanCamera, ref) == 0x68, "GuestHumanCamera.ref");
_Static_assert(offsetof(GuestHumanCamera, unk6C) == 0x6C, "GuestHumanCamera.unk6C");
_Static_assert(offsetof(GuestHumanCamera, pitch) == 0x108, "GuestHumanCamera.pitch");
_Static_assert(offsetof(GuestHumanCamera, yaw) == 0x10C, "GuestHumanCamera.yaw");
_Static_assert(offsetof(GuestHumanCamera, dist) == 0x110, "GuestHumanCamera.dist");
_Static_assert(offsetof(GuestHumanCamera, target) == 0x114, "GuestHumanCamera.target");
_Static_assert(offsetof(GuestHumanCamera, index) == 0x118, "GuestHumanCamera.index");
_Static_assert(offsetof(GuestHumanCamera, savedIndex) == 0x11C, "GuestHumanCamera.savedIndex");
_Static_assert(offsetof(GuestHumanCamera, savedRef) == 0x120, "GuestHumanCamera.savedRef");
_Static_assert(offsetof(GuestHumanCamera, flags) == 0x124, "GuestHumanCamera.flags");

/* viewcam/viewcamtypes.h HumanView guest layout (size 0x328).
 * Host recovered_types.h HumanView contains 64-bit pointers; this view keeps
 * the verified 32-bit US guest offsets for active natives. */
typedef struct GuestHumanView {
    uint8_t prefix68[0x68];
    uint8_t anim[8];
    uint32_t motion;        /* guest pointer (HumanMotion *) */
    int32_t unk74;
    Matrix rot;
    float radius;
    uint8_t unkA4[0x30];
    int32_t unkD4;
    uint8_t unkD8;
    uint8_t inWorld;
    uint8_t rotDirty;
    uint8_t unkDB[5];
    double eye[3];
    Matrix cam;
    float pitch;
    float pitchInput;
    float recoilPitch;
    float yaw;
    float unk130;
    float recoilYaw;
    uint8_t unk138;
    uint8_t unk139;
    uint8_t camOverride;
    uint8_t unk13B[5];
    double camPos[3];
    Matrix camRot;
    union {
        double target[3];
        int32_t targetWords[6];
    };
    uint8_t hasTarget;
    uint8_t unk199[3];
    float lean[3];
    float leanSpeed[3];
    float shake;
    float shakeAmount;
    float shakeAngle;
    float shakeStep;
    float dip;
    float dipPhase;
    float weaponPitch;
    float weaponPitchTarget;
    float weaponPitchSpeed;
    float weaponYaw;
    float weaponYawTarget;
    float weaponYawSpeed;
    float fovX;
    float fovY;
    int32_t zoomed;
    float weaponPos[3];
    float unk1FC[3];
    uint8_t animEvent[0x1C];
    uint8_t unk224[0xFC];
    float duck;
    float duckNow;
} GuestHumanView;
_Static_assert(sizeof(GuestHumanView) == 0x328, "GuestHumanView");
_Static_assert(offsetof(GuestHumanView, anim) == 0x68, "GuestHumanView.anim");
_Static_assert(offsetof(GuestHumanView, rot) == 0x78, "GuestHumanView.rot");
_Static_assert(offsetof(GuestHumanView, unkD8) == 0xD8, "GuestHumanView.unkD8");
_Static_assert(offsetof(GuestHumanView, inWorld) == 0xD9, "GuestHumanView.inWorld");
_Static_assert(offsetof(GuestHumanView, rotDirty) == 0xDA, "GuestHumanView.rotDirty");
_Static_assert(offsetof(GuestHumanView, eye) == 0xE0, "GuestHumanView.eye");
_Static_assert(offsetof(GuestHumanView, cam) == 0xF8, "GuestHumanView.cam");
_Static_assert(offsetof(GuestHumanView, pitch) == 0x120, "GuestHumanView.pitch");
_Static_assert(offsetof(GuestHumanView, camOverride) == 0x13A, "GuestHumanView.camOverride");
_Static_assert(offsetof(GuestHumanView, target) == 0x180, "GuestHumanView.target");
_Static_assert(offsetof(GuestHumanView, shake) == 0x1B4, "GuestHumanView.shake");
_Static_assert(offsetof(GuestHumanView, weaponPitch) == 0x1CC, "GuestHumanView.weaponPitch");
_Static_assert(offsetof(GuestHumanView, weaponPitchTarget) == 0x1D0, "GuestHumanView.weaponPitchTarget");
_Static_assert(offsetof(GuestHumanView, weaponYaw) == 0x1D8, "GuestHumanView.weaponYaw");
_Static_assert(offsetof(GuestHumanView, weaponYawTarget) == 0x1DC, "GuestHumanView.weaponYawTarget");
_Static_assert(offsetof(GuestHumanView, fovX) == 0x1E4, "GuestHumanView.fovX");
_Static_assert(offsetof(GuestHumanView, zoomed) == 0x1EC, "GuestHumanView.zoomed");
_Static_assert(offsetof(GuestHumanView, weaponPos) == 0x1F0, "GuestHumanView.weaponPos");

/* qvm/qvmtypes.h Qvm guest layout (size 0x46C); pointers are guest addresses. */
typedef struct GuestQvmStrings {
    int32_t unk00;
    int32_t unk04;
    int32_t count;
    int32_t size;
    uint32_t offsets;       /* guest pointer (int *) */
    uint32_t data;          /* guest pointer (char *) */
} GuestQvmStrings;
_Static_assert(sizeof(GuestQvmStrings) == 0x18, "GuestQvmStrings");

typedef struct GuestQvm {
    uint32_t code;          /* guest pointer (unsigned char *) */
    int32_t codeSize;
    int32_t stackSize;
    int32_t typeStackSize;
    int32_t errorPc;
    int32_t pc;
    int32_t sp;
    int32_t tsp;
    int32_t error;
    uint32_t stack;         /* guest pointer (int *) */
    uint32_t types;         /* guest pointer (int *) */
    int32_t stop;
    GuestQvmStrings strings;
    GuestQvmStrings names;
    uint32_t symVars;       /* guest pointer (ScriptSymbol **) */
    uint32_t symRefs;       /* guest pointer (ScriptRef **) */
    uint8_t name[0x200];
    uint8_t message[0x200];
    uint32_t file;          /* guest pointer (char *) */
} GuestQvm;
_Static_assert(sizeof(GuestQvm) == 0x46C, "GuestQvm");
_Static_assert(offsetof(GuestQvm, pc) == 0x14, "GuestQvm.pc");
_Static_assert(offsetof(GuestQvm, sp) == 0x18, "GuestQvm.sp");
_Static_assert(offsetof(GuestQvm, tsp) == 0x1C, "GuestQvm.tsp");
_Static_assert(offsetof(GuestQvm, error) == 0x20, "GuestQvm.error");
_Static_assert(offsetof(GuestQvm, stack) == 0x24, "GuestQvm.stack");
_Static_assert(offsetof(GuestQvm, types) == 0x28, "GuestQvm.types");
_Static_assert(offsetof(GuestQvm, names) == 0x48, "GuestQvm.names");
_Static_assert(offsetof(GuestQvm, symRefs) == 0x64, "GuestQvm.symRefs");
_Static_assert(offsetof(GuestQvm, file) == 0x468, "GuestQvm.file");

/* qvm/qvm.h stack slot types and qsc/qvmop.c address/symbol aliases. */
enum {
    QVM_INT = 1,
    QVM_REAL = 2,
    QVM_STRING = 3,
    QVM_NAME = 4,
    QVM_ADDRESS = 5,
    QVM_SYMBOL = 6,
    QVM_DATA = 7,
    QVM_ERR_ILLEGAL = 5
};

/* res/restypes.h SpriteFrame/Sprite guest layout (0x24 / 0x18). */
#define FRAME_FIXED 0x10000u
typedef struct GuestSpriteFrame {
    uint32_t texture;       /* guest pointer (Texture *) */
    uint32_t flags;
    int16_t x, y;
    int16_t w, h;
    int16_t advance;
    int16_t pad;
    float uv[4];
} GuestSpriteFrame;
_Static_assert(sizeof(GuestSpriteFrame) == 0x24, "GuestSpriteFrame");
_Static_assert(offsetof(GuestSpriteFrame, flags) == 0x4, "GuestSpriteFrame.flags");
_Static_assert(offsetof(GuestSpriteFrame, w) == 0xC, "GuestSpriteFrame.w");
_Static_assert(offsetof(GuestSpriteFrame, h) == 0xE, "GuestSpriteFrame.h");
_Static_assert(offsetof(GuestSpriteFrame, advance) == 0x10, "GuestSpriteFrame.advance");

typedef struct GuestSprite {
    uint32_t palette;       /* guest pointer (Palette *) */
    uint32_t textures;      /* guest pointer (Texture *) */
    uint32_t frames;        /* guest pointer (SpriteFrame *) */
    uint32_t map;           /* guest pointer (Grid *) */
    int32_t ntextures;
    uint16_t nframes;
    uint8_t format;
    uint8_t pad;
} GuestSprite;
_Static_assert(sizeof(GuestSprite) == 0x18, "GuestSprite");
_Static_assert(offsetof(GuestSprite, frames) == 0x8, "GuestSprite.frames");
_Static_assert(offsetof(GuestSprite, ntextures) == 0x10, "GuestSprite.ntextures");
_Static_assert(offsetof(GuestSprite, nframes) == 0x14, "GuestSprite.nframes");

/* viewport/viewport.h Viewport guest layout (200 bytes, 0xC8). */
typedef struct GuestViewport {
    uint8_t task_prefix[0x20];
    float x, y, w, h;
    float fovScale;
    float rect[4];
    int32_t unk44, unk48;
    uint32_t world;         /* guest pointer */
    uint32_t camera;        /* guest pointer (Camera *) */
    uint8_t scene[0x4C];
    int32_t unkA0, unkA4, unkA8, slot;
    uint8_t lists[9];
    uint8_t padB9[3];
    int32_t fog;
    int32_t world3d;
    uint32_t sortList;      /* guest pointer (QTaskList *) */
} GuestViewport;
_Static_assert(sizeof(GuestViewport) == 0xC8, "GuestViewport");
_Static_assert(offsetof(GuestViewport, camera) == 0x50, "GuestViewport.camera");
_Static_assert(offsetof(GuestViewport, scene) == 0x54, "GuestViewport.scene");
_Static_assert(offsetof(GuestViewport, slot) == 0xAC, "GuestViewport.slot");
_Static_assert(offsetof(GuestViewport, lists) == 0xB0, "GuestViewport.lists");
_Static_assert(offsetof(GuestViewport, fog) == 0xBC, "GuestViewport.fog");
_Static_assert(offsetof(GuestViewport, world3d) == 0xC0, "GuestViewport.world3d");
_Static_assert(offsetof(GuestViewport, sortList) == 0xC4, "GuestViewport.sortList");

/* haze/haze.h HazeLayer guest layout (0x90). */
typedef struct GuestHazeLayer {
    uint8_t task_prefix[0x20];
    uint8_t unk20[0x48];
    uint32_t world;         /* guest pointer */
    float density;
    double bottom;
    double top;
    float color[3];
    int32_t visible;
} GuestHazeLayer;
_Static_assert(sizeof(GuestHazeLayer) == 0x90, "GuestHazeLayer");
_Static_assert(offsetof(GuestHazeLayer, world) == 0x68, "GuestHazeLayer.world");
_Static_assert(offsetof(GuestHazeLayer, visible) == 0x8C, "GuestHazeLayer.visible");

/* Recovered from the US binary and IGI-RE weapon/weapontypes.h. */
#define US_WEAPON_TYPE_SIZE 0x6E8u
#define US_WEAPON_TYPES_BASE 0x0056E258u
#define US_SKELETONS_BASE 0x00A542F0u
#define US_ANIM_SETS_BASE 0x00A538F0u
#define US_D3D_CALLBACK_POOL_BASE 0x00BCAD20u
#define US_HEIGHTMAP_RANDOM_BASE 0x00A7B138u

/* Guest data: BoneObj module (US v1.0 layout).
 * Addresses verified against BoneObj_Init (0x004D2C30): its five Pool_Init
 * calls and trailing globals occupy 0xA545F0-0xA54688. The 0xB01Axx values
 * were unverified earlier-pass placeholders that left the real pools zeroed. */
#define US_BONEOBJ_SMOOTH_ADDR      0x00A54678u
#define US_BONEOBJ_FADE_POOL_ADDR   0x00A54640u
#define US_BONEOBJ_INST_POOL_ADDR   0x00A54620u
#define US_BONEOBJ_ORIENT_POOL_ADDR 0x00A54608u
#define US_BONEOBJ_NODE_POOL_ADDR   0x00A54660u
#define US_BONEOBJ_SOURCE_POOL_ADDR 0x00A545F0u
#define US_BONEOBJ_UNUSED0_ADDR    0x00A54684u
#define US_BONEOBJ_UNUSED1_ADDR    0x00A54688u
#define US_BONEOBJ_TICKS_ADDR      0x00A54658u
#define US_BONE_COUNT               0x40u

/* Guest data: LensFlare module (US v1.0 layout). */
#define US_LENSFLARE_POOL_ADDR      0x00A800D0u
#define US_LENSFLARE_GLOW_POOL_ADDR 0x00B015A0u

/* Guest data: CellMask module (US v1.0 layout). */
#define US_CELLMASK_POOL_ADDR      0x00B019E0u
#define US_CELLMASK_EVENT_ADDR     0x00A5E408u

/* Guest data: D3DTex module (US v1.0 layout). */
#define US_D3DTEX_POOL_ADDR        0x00A7C128u

/* Guest data: DebugText module (US v1.0 layout). */
#define US_DEBUG_TEXT_FONT_ADDR       0x00A5EBD4u
#define US_DEBUG_TEXT_WIN_ADDR        0x00A5EBD0u
#define US_DEBUG_TEXT_OWN_SCENE_ADDR  0x005488D8u
#define US_DEBUG_TEXT_TASK_ADDR       0x00A5EA70u
#define US_DEBUG_TEXT_SCENE_ADDR      0x00A5EB80u

/* Guest data: Resource module (US v1.0 layout). */
#define US_RESOURCE_LIST_ADDR      0x00943E38u
#define US_RESOURCE_POOL_ADDR      0x00943E20u
#define US_RESOURCE_UNUSED_ADDR    0x00943B90u

/* Guest data: CubeModifier module (US v1.0 layout). */
#define US_CUBE_MODIFIERS_BASE     0x00A843ACu

/* Guest data: HumanCamera module (US v1.0 layout). */
#define US_HUMAN_CAMERA_LIST_SIZE  128u

/* Guest data: Light module (US v1.0 layout). */
#define US_LIGHT_POOL_ADDR         0x00B041E0u

/* Guest data: FileAlias module (US v1.0 layout). */
#define US_FILE_ALIAS_MAX          32u

/* Guest data: QCube object module (US v1.0 layout). */
#define US_QCUBE_CACHE_COUNT       2048u
#define US_QCUBE_POOL0_ADDR        0x00B12B60u
#define US_QCUBE_POOL1_ADDR        0x00B12C40u
#define US_QCUBE_POOL2_ADDR        0x00B16CC0u

/* Guest data: RenderMode module (US v1.0 layout). */
#define US_RENDER_MODE_MAX         8u
#define US_RENDER_MODE_METHOD_MAX  128u

/* Guest data: ParamEvent script module (US v1.0 layout). */
#define US_PARAM_EVENT_USED_BASE   0x00A758C8u

/* Guest data: Script module (US v1.0 layout). */
#define US_SCRIPT_WARNING_STACK_BASE  0x00A965C0u
#define US_SCRIPT_REF_COUNT_ADDR      0x00A43E8Cu
#define US_SCRIPT_REF_FREE_LIST_BASE  0x00A43EB0u

/* Guest data: collision bump table (US v1.0 layout). */
#define US_COLL_BUMP_LIST_BASE     0x00B97D40u
#define US_COLL_BUMP_DEPTH_ADDR    0x00B97DF4u
#define US_COLL_BUMP_TOP_ADDR      0x00BA2058u

/* Guest data: TaskNote / misc strings (US v1.0 layout). */
#define US_EMPTY_STRING_ADDR       0x00567C74u

/* Guest data: palette slots (US v1.0 layout). Slots are 1-based; the host
 * array starts one byte above the [base-1 + slot] addressing in the binary. */
#define US_PALETTE_SLOTS_BASE      0x00A7CEC8u

/* Guest table bases (US v1.0); strides/counts verified from the image. */
#define US_HUMAN_CAMERA_LIST_BASE  0x005C1188u
#define US_FILE_ALIASES_BASE       0x00942330u
#define US_QCUBE_CACHE_BASE        0x00B04350u
#define US_RENDER_MODES_BASE       0x00A950A0u
#define US_RENDER_METHODS_BASE     0x00A94A80u
#define US_AREA_CRITERIA_BASE      0x00A7A640u

/* ---- Guest layouts for active natives (US v1.0) ---- */

/* anim/animtypes.h: AnimDesc (pos at 0x8), PosTrack (keys at 0x4), PosKey.
 * PosKey stride 0x28; position[3] at 0x00, time at 0x0C. */
typedef struct GuestAnimDesc {
    uint32_t unk0[2];
    uint32_t pos;          /* 0x08: GuestAnimPosTrack* */
} GuestAnimDesc;

typedef struct GuestAnimPosTrack {
    uint32_t unk0;
    uint32_t keys;         /* 0x04: GuestAnimPosKey* */
} GuestAnimPosTrack;

typedef struct GuestAnimPosKey {
    uint32_t position[3];  /* 0x00 */
    uint32_t time;         /* 0x0C */
    uint8_t  unk10[0x18];  /* 0x10..0x27 */
} GuestAnimPosKey;

/* DebugText text window; grid is the first field. */
typedef struct GuestTextWin {
    uint32_t grid;         /* 0x00: Grid* */
} GuestTextWin;

/* core resource sentinel list head (intrusive list: head/tail/tailpred). */
typedef struct GuestResourceList {
    uint32_t head;         /* 0x00 */
    uint32_t tail;         /* 0x04 */
    uint32_t tailpred;     /* 0x08 */
} GuestResourceList;

/* human/humantypes.h camera list entry; stride 8, ref at 0, used at 5. */
typedef struct GuestHumanCameraEntry {
    uint32_t ref;          /* 0x00 */
    uint8_t  unk4;         /* 0x04 */
    uint8_t  used;         /* 0x05 */
    uint8_t  pad6[2];      /* 0x06 */
} GuestHumanCameraEntry;

/* misc file alias; stride 0x94: name[16]@0x00, path[128]@0x10, device@0x90. */
typedef struct GuestFileAlias {
    char     name[16];     /* 0x00 */
    char     path[128];    /* 0x10 */
    uint32_t device;       /* 0x90 */
} GuestFileAlias;

/* object QCube cache entry; stride 0x1C, frame@0, data@8. */
typedef struct GuestQCubeCacheEntry {
    int32_t  frame;        /* 0x00 */
    uint32_t unk4;         /* 0x04 */
    uint32_t data;         /* 0x08 */
    uint8_t  unkC[0x10];   /* 0x0C..0x1B */
} GuestQCubeCacheEntry;

/* render palette; slot index at 0x04. */
typedef struct GuestPalette {
    uint32_t unk0;         /* 0x00 */
    uint32_t slot;         /* 0x04 */
} GuestPalette;

/* render mode table; stride 0x208, name@0, used@0x204. */
typedef struct GuestRenderMode {
    uint32_t name;         /* 0x000 */
    uint8_t  unk4[0x200];  /* 0x004 */
    uint8_t  used;         /* 0x204 */
    uint8_t  pad205[3];    /* 0x205 */
} GuestRenderMode;

/* render mode method table; stride 8, name@0, used@4. */
typedef struct GuestRenderModeMethod {
    uint32_t name;         /* 0x00 */
    uint8_t  used;         /* 0x04 */
    uint8_t  pad5[3];      /* 0x05 */
} GuestRenderModeMethod;

/* world area activate criterion; stride 12, used@0, name@4. */
typedef struct GuestAreaCriterion {
    uint8_t  used;         /* 0x00 */
    uint8_t  unk1[3];      /* 0x01 */
    uint32_t name;         /* 0x04: const char* */
    uint32_t unk8;         /* 0x08 */
} GuestAreaCriterion;

/* world terrain: per-hmp state holds the map array at 0xDD0; map stride 12. */
typedef struct GuestTerrainMap {
    uint32_t data;         /* 0x00 */
    uint32_t unk4[2];      /* 0x04 */
} GuestTerrainMap;

typedef struct GuestTerrainHmpState {
    uint8_t  unk0[0xDD0];  /* 0x000 */
    uint32_t hmp;          /* 0xDD0: GuestTerrainMap* */
} GuestTerrainHmpState;

/* keys/keys.c fixed-size input key queue (US 0x005C8B20).
 * Retail layout: uint32 keys[32] @0x00, int32 head @0x80, int32 count @0x84.
 * Pop reads keys[head], advances head and wraps at 32, decrements count;
 * Push writes the next slot (head + count) mod 32 while count < 31. */
#define US_KEY_QUEUE_BASE   0x005C8B20u
#define US_KEY_QUEUE_SLOTS  32
#define US_KEY_QUEUE_LIMIT  31   /* retail drops pushes once count reaches 31 */

typedef struct GuestKeyQueue {
    uint32_t keys[US_KEY_QUEUE_SLOTS]; /* 0x00: queued key codes */
    int32_t  head;                     /* 0x80: pop index, wraps at 32 */
    int32_t  count;                    /* 0x84: queued entries (<= 31) */
} GuestKeyQueue;
_Static_assert(sizeof(GuestKeyQueue) == 0x88, "GuestKeyQueue");
_Static_assert(offsetof(GuestKeyQueue, keys) == 0x00, "GuestKeyQueue.keys");
_Static_assert(offsetof(GuestKeyQueue, head) == 0x80, "GuestKeyQueue.head");
_Static_assert(offsetof(GuestKeyQueue, count) == 0x84, "GuestKeyQueue.count");

/* script/param range descriptor singletons (US 0x00A76BE0).
 * Three adjacent 8-byte { min, max } ranges stored as raw IEEE-754 bit
 * patterns (the decompiler represented the float constants as hex integers,
 * so no x87/float ABI is involved). Each Param_Range* accessor lazily
 * initialises its own descriptor and returns its guest pointer. The three
 * bases are in accessor order: Range01=BE0, Range0100=BE8, Range02=BF0. */
#define US_PARAM_RANGE_01_BASE    0x00A76BE0u  /* [0.0f, 1.0f]   */
#define US_PARAM_RANGE_0100_BASE  0x00A76BE8u  /* [0.0f, 100.0f] */
#define US_PARAM_RANGE_02_BASE    0x00A76BF0u  /* [0.0f, 2.0f]   */
#define US_PARAM_RANGE_01_MAX     0x3F800000u  /* 1.0f   */
#define US_PARAM_RANGE_02_MAX     0x40000000u  /* 2.0f   */
#define US_PARAM_RANGE_0100_MAX   0x42C80000u  /* 100.0f */

typedef struct GuestParamRange {
    uint32_t min_bits;   /* 0x00: lower bound, IEEE-754 bits (0.0f) */
    uint32_t max_bits;   /* 0x04: upper bound, IEEE-754 bits */
} GuestParamRange;
_Static_assert(sizeof(GuestParamRange) == 8, "GuestParamRange");
_Static_assert(offsetof(GuestParamRange, min_bits) == 0x00, "GuestParamRange.min_bits");
_Static_assert(offsetof(GuestParamRange, max_bits) == 0x04, "GuestParamRange.max_bits");

/* weapon/ammo type table (US 0x005BE3E0). AmmoType records are 0x168 bytes;
 * the host AmmoType* widens guest pointers, so fields are not modelled here —
 * the accessor only performs base + index*stride address arithmetic. The
 * enum accessor returns the fixed global table at 0x005C10F0. (Distinct from
 * the 0x6E8-byte weapon-type table at US_WEAPON_TYPES_BASE.) */
#define US_AMMO_TYPE_TABLE_BASE  0x005BE3E0u
#define US_AMMO_TYPE_SIZE        0x168u
#define US_AMMO_ENUM_BASE        0x005C10F0u

/* player profile table (US 0x00BC2388): flat array of 0x564-byte PlayerProfile
 * records; the signed active-profile index is the int32 at 0x00BC2384. The
 * host PlayerProfile type widens guest pointers, so records are an opaque
 * guest-stride byte view; only the key-count uint32 (profile offset 0x534;
 * profile[0] field VA 0x00BC28BC) is accessed by the recovered get/set pair. */
#define US_PROFILE_INDEX_ADDR       0x00BC2384u
#define US_PROFILE_TABLE_BASE       0x00BC2388u
#define US_PROFILE_STRIDE           0x564u
#define US_PROFILE_KEYCOUNT_OFFSET  0x534u

typedef struct GuestPlayerProfile {
    uint8_t bytes[US_PROFILE_STRIDE];
} GuestPlayerProfile;
_Static_assert(sizeof(GuestPlayerProfile) == US_PROFILE_STRIDE, "GuestPlayerProfile");

#endif
