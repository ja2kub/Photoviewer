// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::WindowsCodecHelpers
#include "../types.h"

// ==========================================================================
// ImagingEngine::WindowsCodecHelpers::GetEnginePixelFormatSupportedFromWICPixelFormat
// Address: 10047390   Size: 106 bytes
// Mangled: ?GetEnginePixelFormatSupportedFromWICPixelFormat@WindowsCodecHelpers@ImagingEngine@@YG?AW4PixelFormat@IImageBuffer@API@@ABU_GUID@@@Z
// ==========================================================================
/* enum API::IImageBuffer::PixelFormat __stdcall
   ImagingEngine::WindowsCodecHelpers::GetEnginePixelFormatSupportedFromWICPixelFormat(struct _GUID
   const &) */

PixelFormat
ImagingEngine::WindowsCodecHelpers::GetEnginePixelFormatSupportedFromWICPixelFormat(_GUID *param_1)

{
  int *piVar1;
  PixelFormat PVar2;
  int *in_ECX;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  iVar4 = 0;
  uVar6 = 0;
  do {
    piVar3 = *(int **)((int)&PTR__GUID_WICPixelFormat1bppIndexed_100074d8 + uVar6);
    uVar5 = 0xc;
    piVar1 = in_ECX;
    while (*piVar3 == *piVar1) {
      piVar3 = piVar3 + 1;
      piVar1 = piVar1 + 1;
      bVar7 = uVar5 < 4;
      uVar5 = uVar5 - 4;
      if (bVar7) {
        PVar2 = (&DAT_100074dc)[iVar4 * 3];
        if (PVar2 == 1) {
          PVar2 = 3;
        }
        return PVar2;
      }
    }
    uVar6 = uVar6 + 0xc;
    iVar4 = iVar4 + 1;
  } while (uVar6 < 0x1c8);
  return 3;
}

// ==========================================================================
// ImagingEngine::WindowsCodecHelpers::GetWICPixelFormatFromEnginePixelFormat
// Address: 10047400   Size: 78 bytes
// Mangled: ?GetWICPixelFormatFromEnginePixelFormat@WindowsCodecHelpers@ImagingEngine@@YGXPAU_GUID@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::WindowsCodecHelpers::GetWICPixelFormatFromEnginePixelFormat(struct
   _GUID *,enum API::IImageBuffer::PixelFormat) */

void ImagingEngine::WindowsCodecHelpers::GetWICPixelFormatFromEnginePixelFormat
               (_GUID *param_1,PixelFormat param_2)

{
  undefined4 *in_ECX;
  undefined4 in_EDX;
  
  switch(in_EDX) {
  case 0:
    *in_ECX = 0x6fddc324;
    in_ECX[1] = 0x4bfe4e03;
    in_ECX[2] = 0x773d85b1;
    in_ECX[3] = 0xfc98d76;
    return;
  case 1:
    *in_ECX = 0x6fddc324;
    in_ECX[1] = 0x4bfe4e03;
    in_ECX[2] = 0x773d85b1;
    in_ECX[3] = 0x3ac98d76;
    return;
  case 2:
    *in_ECX = 0x6fddc324;
    in_ECX[1] = 0x4bfe4e03;
    in_ECX[2] = 0x773d85b1;
    in_ECX[3] = 0x16c98d76;
    return;
  case 3:
    *in_ECX = 0x6fddc324;
    in_ECX[1] = 0x4bfe4e03;
    in_ECX[2] = 0x773d85b1;
    in_ECX[3] = 0x19c98d76;
    return;
  case 4:
    *in_ECX = 0x6fddc324;
    in_ECX[1] = 0x4bfe4e03;
    in_ECX[2] = 0x773d85b1;
    in_ECX[3] = 0x8c98d76;
    return;
  default:
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
}

// ==========================================================================
// ImagingEngine::WindowsCodecHelpers::Save
// Address: 10047a90   Size: 471 bytes
// Mangled: ?Save@WindowsCodecHelpers@ImagingEngine@@YGXPAUIWICBitmapFrameEncode@@PAVNode@2@ABU_GUID@@ABUColorF@API@@PA_NPAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10047c2a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void __stdcall ImagingEngine::WindowsCodecHelpers::Save(struct IWICBitmapFrameEncode *,class
   ImagingEngine::Node *,struct _GUID const &,struct API::ColorF const &,bool *,struct
   ImagingEngine::IProgressCallbackNative *) */

void ImagingEngine::WindowsCodecHelpers::Save
               (IWICBitmapFrameEncode *param_1,Node *param_2,_GUID *param_3,ColorF *param_4,
               bool *param_5,IProgressCallbackNative *param_6)

{
  CNodeVariable *pCVar1;
  Node *pNVar2;
  IWICBitmapFrameEncode *in_ECX;
  Node **unaff_EDI;
  ColorF *pCVar3;
  undefined4 *puVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  Node *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101be0bd;
  local_10 = ExceptionList;
  pNVar2 = (Node *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_34 = 0;
  local_8 = 0;
  local_14 = pNVar2;
  SaveView::Create(pNVar2,(SaveView **)unaff_EDI);
  if (param_3 != (_GUID *)0x0) {
    _DAT_00000018 = (float)CONCAT31(DAT_00000018_1,(char)param_3->Data1);
  }
  local_38 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  ColorFillEffect::Create((ColorFillEffect **)pNVar2);
  if (((((float)piRam0000000c != *(float *)param_2->pad_0x0) ||
       ((float)piRam00000010 != *(float *)(param_2->pad_0x0 + 4))) ||
      ((float)_DAT_00000014 != *(float *)&param_2->field_0x8)) ||
     (_DAT_00000018 != *(float *)((int)&param_2->field_0x8 + 4))) {
    piRam0000000c = *(int **)param_2->pad_0x0;
    piRam00000010 = *(int **)(param_2->pad_0x0 + 4);
    _DAT_00000014 = *(ColorF **)&param_2->field_0x8;
    _DAT_00000018 = *(float *)((int)&param_2->field_0x8 + 4);
    Effect::EffectChanged((Effect *)0x0);
  }
  Node::Create((IEffectNative *)pNVar2,unaff_EDI);
  SaveView::SetBackgroundGraph((SaveView *)0x0,(Node *)0x0);
  puVar4 = &local_24;
  local_24 = 2;
  uStack_20 = 1;
  uStack_1c = 0;
  uStack_18 = 2;
  pCVar1 = *(CNodeVariable **)(*piRam0000000c + 0x20);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(puVar4);
  puVar4 = &local_24;
  pCVar1 = *(CNodeVariable **)(*piRam00000010 + 0x20);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(puVar4);
  if (param_4 != (ColorF *)0x0) {
    local_8 = CONCAT31(local_8._1_3_,3);
    pCVar1 = *(CNodeVariable **)(*(int *)param_4 + 4);
    pCVar3 = param_4;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pCVar3);
    if (_DAT_00000014 != (ColorF *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)_DAT_00000014 + 8);
      pCVar3 = _DAT_00000014;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pCVar3);
    }
    _DAT_00000014 = param_4;
    local_8 = CONCAT31(local_8._1_3_,2);
  }
  SaveView::Save((SaveView *)0x0,in_ECX,(_GUID *)param_1,(bool *)param_3);
  pCVar1 = *(CNodeVariable **)(iRam00000000 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(local_38);
  pCVar1 = *(CNodeVariable **)(iRam00000000 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(local_34);
  ExceptionList = local_10;
  __security_check_cookie((uint)local_14 ^ (int)register0x00000010 - 4U);
  return;
}

