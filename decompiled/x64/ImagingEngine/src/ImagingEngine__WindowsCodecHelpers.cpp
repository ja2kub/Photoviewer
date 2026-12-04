// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::WindowsCodecHelpers
#include "../types.h"

// ==========================================================================
// ImagingEngine::WindowsCodecHelpers::GetEnginePixelFormatSupportedFromWICPixelFormat
// Address: 18000f9d8   Size: 74 bytes
// Mangled: ?GetEnginePixelFormatSupportedFromWICPixelFormat@WindowsCodecHelpers@ImagingEngine@@YA?AW4PixelFormat@IImageBuffer@API@@AEBU_GUID@@@Z
// ==========================================================================
/* enum API::IImageBuffer::PixelFormat __cdecl
   ImagingEngine::WindowsCodecHelpers::GetEnginePixelFormatSupportedFromWICPixelFormat(struct _GUID
   const & __ptr64) */

PixelFormat __cdecl
ImagingEngine::WindowsCodecHelpers::GetEnginePixelFormatSupportedFromWICPixelFormat(_GUID *param_1)

{
  uint uVar1;
  PixelFormat PVar2;
  longlong lVar3;
  
  uVar1 = 0;
  while( true ) {
    if (0x25 < uVar1) {
      return 3;
    }
    lVar3 = *(longlong *)(&PTR_GUID_WICPixelFormat1bppIndexed_18018c970)[(ulonglong)uVar1 * 2] -
            *(longlong *)param_1;
    if (lVar3 == 0) {
      lVar3 = *(longlong *)
               ((longlong)(&PTR_GUID_WICPixelFormat1bppIndexed_18018c970)[(ulonglong)uVar1 * 2] + 8)
              - *(longlong *)param_1->Data4;
    }
    if (lVar3 == 0) break;
    uVar1 = uVar1 + 1;
  }
  PVar2 = *(PixelFormat *)(&DAT_18018c978 + (ulonglong)uVar1 * 0x10);
  if (PVar2 == 1) {
    PVar2 = 3;
  }
  return PVar2;
}

// ==========================================================================
// ImagingEngine::WindowsCodecHelpers::GetWICPixelFormatFromEnginePixelFormat
// Address: 18000fba8   Size: 92 bytes
// Mangled: ?GetWICPixelFormatFromEnginePixelFormat@WindowsCodecHelpers@ImagingEngine@@YAXPEAU_GUID@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::WindowsCodecHelpers::GetWICPixelFormatFromEnginePixelFormat(struct
   _GUID * __ptr64,enum API::IImageBuffer::PixelFormat) */

void __cdecl
ImagingEngine::WindowsCodecHelpers::GetWICPixelFormatFromEnginePixelFormat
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
      Base::Throw(-0x7ff8ffa9);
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
// ImagingEngine::WindowsCodecHelpers::Save
// Address: 18001046c   Size: 308 bytes
// Mangled: ?Save@WindowsCodecHelpers@ImagingEngine@@YAXPEAUIWICBitmapFrameEncode@@PEAVNode@2@AEBU_GUID@@AEBUColorF@API@@PEA_NPEAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl ImagingEngine::WindowsCodecHelpers::Save(struct IWICBitmapFrameEncode *
   __ptr64,class ImagingEngine::Node * __ptr64,struct _GUID const & __ptr64,struct API::ColorF const
   & __ptr64,bool * __ptr64,struct ImagingEngine::IProgressCallbackNative * __ptr64) */

void __cdecl
ImagingEngine::WindowsCodecHelpers::Save
          (IWICBitmapFrameEncode *param_1,Node *param_2,_GUID *param_3,ColorF *param_4,bool *param_5
          ,IProgressCallbackNative *param_6)

{
  SaveView *this;
  ColorFillEffect *pCVar1;
  undefined1 auStack_88 [32];
  Node *local_68;
  SaveView *local_60;
  ColorFillEffect *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_88;
  local_60 = (SaveView *)0x0;
  SaveView::Create(param_2,&local_60);
  this = local_60;
  if (param_5 != (bool *)0x0) {
    *(bool *)&local_60->field_0x30 = *param_5;
  }
  local_68 = (Node *)0x0;
  local_58 = (ColorFillEffect *)0x0;
  ColorFillEffect::Create(&local_58);
  pCVar1 = local_58;
  ColorFillEffect::SetFillColor(local_58,param_4);
  Node::Create((IEffectNative *)pCVar1,&local_68);
  SaveView::SetBackgroundGraph(this,local_68);
  local_50 = 0x100000002;
  uStack_48 = 0x200000000;
  SaveView::SetRenderFormatPreferences(this,(RenderFormatPreferences *)&local_50);
  if (param_6 != (IProgressCallbackNative *)0x0) {
    (**(code **)(*(longlong *)param_6 + 8))(param_6);
    if ((longlong *)this->field_0x28 != (longlong *)0x0) {
      (**(code **)(*(longlong *)this->field_0x28 + 0x10))();
    }
    this->field_0x28 = param_6;
  }
  SaveView::Save(this,param_1,param_3,param_5);
  if (pCVar1 != (ColorFillEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_68);
  if (this != (SaveView *)0x0) {
    (**(code **)(*(longlong *)this->pad_0x0 + 0x10))(this);
  }
  return;
}

