// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__WindowsCodecHelpers
#include "../types.h"

// ==========================================================================
// ImagingEngine__WindowsCodecHelpers__GetEnginePixelFormatSupportedFromWICPixelFormat
// Address: 18000f9d8   Size: 74 bytes
// Mangled: ?GetEnginePixelFormatSupportedFromWICPixelFormat@WindowsCodecHelpers@ImagingEngine@@YA?AW4PixelFormat@IImageBuffer@API@@AEBU_GUID@@@Z
// ==========================================================================
/* enum API__IImageBuffer__PixelFormat __cdecl
   ImagingEngine__WindowsCodecHelpers__GetEnginePixelFormatSupportedFromWICPixelFormat(struct _GUID
   const & __ptr64) */

struct IEWicFmtEntry {
  unsigned char id;
  int engineFmt;
  unsigned char alpha;
  unsigned char indexed;
};
static const IEWicFmtEntry kWicFmtTable[38] = {
  {0x01, 0, 1, 1}, {0x02, 0, 1, 1}, {0x03, 0, 1, 1}, {0x04, 0, 1, 1},
  {0x05, 0, 0, 0}, {0x06, 0, 0, 0}, {0x07, 0, 0, 0}, {0x08, 0, 0, 0},
  {0x09, 0, 0, 0}, {0x0a, 0, 0, 0}, {0x0b, 2, 0, 0}, {0x3e, 1, 0, 0},
  {0x0d, 0, 0, 0}, {0x0c, 0, 0, 0}, {0x0e, 0, 0, 0}, {0x0f, 0, 1, 0},
  {0x10, 0, 1, 0}, {0x11, 3, 0, 0}, {0x3f, 3, 0, 0}, {0x3d, 2, 0, 0},
  {0x2c, 0, 1, 0}, {0x12, 3, 0, 0}, {0x3b, 1, 0, 0}, {0x13, 3, 0, 0},
  {0x14, 2, 0, 0}, {0x15, 2, 0, 0}, {0x16, 2, 1, 0}, {0x17, 2, 1, 0},
  {0x1f, 2, 0, 0}, {0x1d, 3, 1, 0}, {0x3a, 1, 1, 0}, {0x2d, 2, 1, 0},
  {0x18, 3, 0, 0}, {0x19, 3, 1, 0}, {0x1a, 3, 1, 0}, {0x1b, 3, 0, 0},
  {0x1e, 3, 1, 0}, {0x1c, 0, 0, 0},
};
const IEWicFmtEntry *IE_FindWicFmt(const void *guid) {
  static const unsigned char kPfx[15] = {
    0x24, 0xc3, 0xdd, 0x6f, 0x03, 0x4e, 0xfe, 0x4b,
    0xb1, 0x85, 0x3d, 0x77, 0x76, 0x8d, 0xc9
  };
  if (!guid || memcmp(guid, kPfx, 15) != 0) return nullptr;
  unsigned char id = ((const unsigned char *)guid)[15];
  for (int i = 0; i < 38; i++) {
    if (kWicFmtTable[i].id == id) return &kWicFmtTable[i];
  }
  return nullptr;
}

PixelFormat __cdecl
ImagingEngine__WindowsCodecHelpers__GetEnginePixelFormatSupportedFromWICPixelFormat(_GUID *param_1)

{
  const IEWicFmtEntry *e = IE_FindWicFmt(param_1);
  if (!e) {
    return (PixelFormat)3;
  }
  int fmt = e->engineFmt;
  if (fmt == 1) {
    fmt = 3;
  }
  return (PixelFormat)fmt;
}

// ==========================================================================
// ImagingEngine__WindowsCodecHelpers__GetWICPixelFormatFromEnginePixelFormat
// Address: 18000fba8   Size: 92 bytes
// Mangled: ?GetWICPixelFormatFromEnginePixelFormat@WindowsCodecHelpers@ImagingEngine@@YAXPEAU_GUID@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__WindowsCodecHelpers__GetWICPixelFormatFromEnginePixelFormat(struct
   _GUID * __ptr64,enum API__IImageBuffer__PixelFormat) */

void __cdecl
ImagingEngine__WindowsCodecHelpers__GetWICPixelFormatFromEnginePixelFormat
          (_GUID *param_1,PixelFormat param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0xfc98d76;
  }
  else if (param_2 == 1) {
    uVar1 = 0x3ac98d76;
  }
  else if (param_2 == 2) {
    uVar1 = 0x16c98d76;
  }
  else if (param_2 == 3) {
    uVar1 = 0x19c98d76;
  }
  else {
    if (param_2 != 4) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    uVar1 = 0x8c98d76;
  }
  param_1->Data1 = 0x6fddc324;
  param_1->Data2 = 0x4e03;
  param_1->Data3 = 0x4bfe;
  param_1->Data4[0] = 0xb1;
  param_1->Data4[1] = 0x85;
  param_1->Data4[2] = '=';
  param_1->Data4[3] = 'w';
  *(undefined4 *)(param_1->Data4 + 4) = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine__WindowsCodecHelpers__Save
// Address: 18001046c   Size: 308 bytes
// Mangled: ?Save@WindowsCodecHelpers@ImagingEngine@@YAXPEAUIWICBitmapFrameEncode@@PEAVNode@2@AEBU_GUID@@AEBUColorF@API@@PEA_NPEAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl ImagingEngine__WindowsCodecHelpers__Save(struct IWICBitmapFrameEncode *
   __ptr64,class ImagingEngine__Node * __ptr64,struct _GUID const & __ptr64,struct API__ColorF const
   & __ptr64,bool * __ptr64,struct ImagingEngine__IProgressCallbackNative * __ptr64) */

void __cdecl
ImagingEngine__WindowsCodecHelpers__Save
          (IWICBitmapFrameEncode *param_1,Node *param_2,_GUID *param_3,ColorF *param_4,bool *param_5
          ,IProgressCallbackNative *param_6)

{
  SaveView *self;
  ColorFillEffect *pCVar1;
  undefined1 auStack_88[32];
  Node *local_68;
  SaveView *local_60;
  ColorFillEffect *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_88;
  local_60 = (SaveView *)0x0;
  SaveView__Create(param_2,&local_60);
  self = local_60;
  if (param_5 != (bool *)0x0) {
    *(bool *)&local_60->field_0x30 = *param_5;
  }
  local_68 = (Node *)0x0;
  local_58 = (ColorFillEffect *)0x0;
  ColorFillEffect__Create(&local_58);
  pCVar1 = local_58;
  ColorFillEffect__SetFillColor(local_58,param_4);
  Node__Create((IEffectNative *)pCVar1,&local_68);
  SaveView__SetBackgroundGraph(self,local_68);
  int renderPrefs[4] = { 2, 1, 0, 2 };
  SaveView__SetRenderFormatPreferences(self,(RenderFormatPreferences *)renderPrefs);
  if (param_6 != (IProgressCallbackNative *)0x0) {
    (**(code **)(*(longlong *)param_6 + 8))(param_6);
    if ((longlong *)self->field_0x28 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0x28 + 0x10))(self->field_0x28);
    }
    self->field_0x28 = param_6;
  }
  SaveView__Save(self,param_1,param_3,param_5);
  if (pCVar1 != (ColorFillEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_68);
  if (self != (SaveView *)0x0) {
    (**(code **)(*(longlong *)self->pad_0x0 + 0x10))(self);
  }
  return;
}

