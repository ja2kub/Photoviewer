// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectToCom::`vector_deleting_destructor'
// Address: 100384e0   Size: 53 bytes
// Mangled: ??_EEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::EffectToCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::EffectToCom::_vector_deleting_destructor_(EffectToCom *this,uint param_1)

{
  *(undefined ***)this = &_vftable__for__API__IEffect__;
  *(undefined ***)(this + 4) = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this + 0xc));
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::EffectToCom::GetInputCount
// Address: 10057490   Size: 170 bytes
// Mangled: ?GetInputCount@EffectToCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::GetInputCount(unsigned int *) */

long ImagingEngine::EffectToCom::GetInputCount(EffectToCom *this,uint *param_2)

{
  CNodeVariable *this_00;
  uint uVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf56d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)(this + 8) + 0x10);
  D3DXShader::CNodeVariable::Print(this_00);
  uVar1 = (*(code *)this_00)();
  *param_2 = uVar1;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EffectToCom::Clone
// Address: 10057580   Size: 308 bytes
// Mangled: ?Clone@EffectToCom@ImagingEngine@@UAGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::Clone(struct API::IEffect * *) */

long ImagingEngine::EffectToCom::Clone(EffectToCom *this,IEffect **param_2)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined1 *puVar3;
  IEffect **ppIVar4;
  IEffect *pIVar5;
  int **ppiVar6;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  IEffect *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf5a5;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if (param_2 == (IEffect **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_18 = (int *)0x0;
  local_8 = 3;
  pCVar1 = *(CNodeVariable **)(**(int **)(this + 8) + 0x14);
  ppiVar6 = &local_18;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(ppiVar6);
  local_1c = (IEffect *)0x0;
  local_8._0_1_ = 4;
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)*local_18;
    ppIVar4 = &local_1c;
    puVar3 = &__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
    piVar2 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2,puVar3,ppIVar4);
  }
  local_8._0_1_ = 5;
  *param_2 = local_1c;
  if (local_1c != (IEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 4);
    pIVar5 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  local_8._0_1_ = 6;
  if (local_1c != (IEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 8);
    pIVar5 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(local_8._1_3_,7);
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar2 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
  }
  FPUStateSaver::~FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EffectToCom::CopyParameters
// Address: 10057700   Size: 215 bytes
// Mangled: ?CopyParameters@EffectToCom@ImagingEngine@@UAGJPBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::CopyParameters(struct API::IEffect
   const *) */

long ImagingEngine::EffectToCom::CopyParameters(EffectToCom *this,IEffect *param_2)

{
  CNodeVariable *pCVar1;
  IEffect *pIVar2;
  IEffectNative **unaff_EDI;
  undefined1 auStackY_c4 [128];
  int *piVar3;
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf5e5;
  local_10 = ExceptionList;
  pIVar2 = (IEffect *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  if (param_2 == (IEffect *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (int *)0x0;
  local_8 = 3;
  ToNative<API::IEffect,ImagingEngine::IEffectNative>(pIVar2,unaff_EDI);
  pCVar1 = *(CNodeVariable **)(**(int **)(this + 8) + 0x18);
  piVar3 = local_18;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar3 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EffectToCom::GetBounds
// Address: 10057820   Size: 264 bytes
// Mangled: ?GetBounds@EffectToCom@ImagingEngine@@UAGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::GetBounds(struct API::IBufferSource
   const *,enum API::BoundsType,struct API::Quadrilateral *) */

long ImagingEngine::EffectToCom::GetBounds
               (EffectToCom *this,IBufferSource *param_2,BoundsType param_3,Quadrilateral *param_4)

{
  CNodeVariable *pCVar1;
  IBufferSource *pIVar2;
  BufferSource **unaff_EDI;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_2a [14];
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf625;
  local_10 = ExceptionList;
  pIVar2 = (IBufferSource *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStack_2a + -0x12;
  if (param_2 != (IBufferSource *)0x0) {
    if ((param_3 != 0) && (param_3 != 1)) {
      return -0x7ff8ffa9;
    }
    if (param_4 != (Quadrilateral *)0x0) {
      ExceptionList = &local_10;
      FPUStateSaver::SaveState(local_1c);
      _control87(0x8001f,0x8031f);
      local_18 = (int *)0x0;
      local_8 = 2;
      ToNative<API::IBufferSource,ImagingEngine::BufferSource>(pIVar2,unaff_EDI);
      piVar3 = local_18;
      pCVar1 = *(CNodeVariable **)(**(int **)(this + 8) + 0x1c);
      piVar4 = local_18;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar4,param_3,param_4);
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar3);
      }
      FPUStateSaver::~FPUStateSaver(local_1c);
      ExceptionList = local_10;
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::EffectToCom::SetReceiver
// Address: 10057970   Size: 79 bytes
// Mangled: ?SetReceiver@EffectToCom@ImagingEngine@@UAGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::SetReceiver(struct
   API::IEffectEventReceiver *) */

long ImagingEngine::EffectToCom::SetReceiver(EffectToCom *this,IEffectEventReceiver *param_2)

{
  CNodeVariable *this_00;
  FPUStateSaver local_8 [4];
  
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  this_00 = *(CNodeVariable **)(**(int **)(this + 8) + 0x20);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(param_2);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::EffectToCom::GetReceiver
// Address: 100579d0   Size: 170 bytes
// Mangled: ?GetReceiver@EffectToCom@ImagingEngine@@UAGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::GetReceiver(struct
   API::IEffectEventReceiver * *) */

long ImagingEngine::EffectToCom::GetReceiver(EffectToCom *this,IEffectEventReceiver **param_2)

{
  CNodeVariable *this_00;
  IEffectEventReceiver *pIVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf65d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (IEffectEventReceiver **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)(this + 8) + 0x24);
  D3DXShader::CNodeVariable::Print(this_00);
  pIVar1 = (IEffectEventReceiver *)(*(code *)this_00)();
  *param_2 = pIVar1;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EffectToCom::DoesModifyContext
// Address: 10057ac0   Size: 229 bytes
// Mangled: ?DoesModifyContext@EffectToCom@ImagingEngine@@UAGJIPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::DoesModifyContext(unsigned int,int *)
    */

long ImagingEngine::EffectToCom::DoesModifyContext(EffectToCom *this,uint param_2,int *param_3)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf68d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  pCVar1 = *(CNodeVariable **)(**(int **)(this + 8) + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  uVar2 = (*(code *)pCVar1)();
  if (uVar2 <= param_2) {
    ExceptionList = local_10;
    return -0x7ff8ffa9;
  }
  if (param_3 == (int *)0x0) {
    ExceptionList = local_10;
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  pCVar1 = *(CNodeVariable **)(**(int **)(this + 8) + 0x28);
  D3DXShader::CNodeVariable::Print(pCVar1);
  uVar2 = (*(code *)pCVar1)(param_2);
  *param_3 = uVar2 & 0xff;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EffectToCom::ModifyContext
// Address: 10057bf0   Size: 281 bytes
// Mangled: ?ModifyContext@EffectToCom@ImagingEngine@@UAGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::ModifyContext(struct
   API::IBufferSource const *,unsigned int,struct API::ViewContext *) */

long ImagingEngine::EffectToCom::ModifyContext
               (EffectToCom *this,IBufferSource *param_2,uint param_3,ViewContext *param_4)

{
  CNodeVariable *pCVar1;
  IBufferSource *pIVar2;
  uint uVar3;
  BufferSource **unaff_EDI;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_2a [14];
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf6c5;
  local_10 = ExceptionList;
  pIVar2 = (IBufferSource *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStack_2a + -0x12;
  ExceptionList = &local_10;
  if (param_2 != (IBufferSource *)0x0) {
    pCVar1 = *(CNodeVariable **)(**(int **)(this + 8) + 0x10);
    D3DXShader::CNodeVariable::Print(pCVar1);
    uVar3 = (*(code *)pCVar1)();
    if (uVar3 <= param_3) {
      ExceptionList = local_10;
      return -0x7ff8ffa9;
    }
    if (param_4 != (ViewContext *)0x0) {
      FPUStateSaver::SaveState(local_1c);
      _control87(0x8001f,0x8031f);
      local_18 = (int *)0x0;
      local_8 = 2;
      ToNative<API::IBufferSource,ImagingEngine::BufferSource>(pIVar2,unaff_EDI);
      piVar4 = local_18;
      pCVar1 = *(CNodeVariable **)(**(int **)(this + 8) + 0x2c);
      piVar5 = local_18;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar5,param_3,param_4);
      if (piVar4 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar4);
      }
      FPUStateSaver::~FPUStateSaver(local_1c);
      ExceptionList = local_10;
      return 0;
    }
  }
  ExceptionList = local_10;
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::EffectToCom::GetTransformCapabilities
// Address: 10057d50   Size: 170 bytes
// Mangled: ?GetTransformCapabilities@EffectToCom@ImagingEngine@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::GetTransformCapabilities(unsigned long
   *) */

long ImagingEngine::EffectToCom::GetTransformCapabilities(EffectToCom *this,ulong *param_2)

{
  CNodeVariable *this_00;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf6fd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (ulong *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)(this + 8) + 0x30);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(param_2);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EffectToCom::HardwareRender
// Address: 10057e40   Size: 348 bytes
// Mangled: ?HardwareRender@EffectToCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::HardwareRender(struct
   API::IBufferSource const *,struct API::ViewContext const *,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *,struct
   API::IImageBuffer * *) */

long ImagingEngine::EffectToCom::HardwareRender
               (EffectToCom *this,IBufferSource *param_2,ViewContext *param_3,PixelFormat param_4,
               Mode param_5,SourceContext *param_6,IImageBuffer **param_7)

{
  CNodeVariable *this_00;
  char cVar1;
  IBufferSource *pIVar2;
  ulong in_ECX;
  BufferSource **unaff_EDI;
  PtrRef<ImagingEngine::ImageBuffer> *pPVar3;
  undefined4 *puVar4;
  undefined1 auStack_32 [14];
  FPUStateSaver local_24 [4];
  PtrRef<ImagingEngine::ImageBuffer> *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf73d;
  local_10 = ExceptionList;
  pIVar2 = (IBufferSource *)(___security_cookie ^ (uint)(local_24 + 0x20));
  local_14 = auStack_32 + -0x12;
  if (((param_2 != (IBufferSource *)0x0) && (param_3 != (ViewContext *)0x0)) &&
     (param_6 != (SourceContext *)0x0)) {
    if ((((param_4 != 0) && (param_4 != 2)) && (param_4 != 3)) ||
       (((param_5 != 0 && (param_5 != 1)) && (param_5 != 2)))) {
      return -0x7ff8ffa9;
    }
    if (param_7 != (IImageBuffer **)0x0) {
      ExceptionList = &local_10;
      FPUStateSaver::FPUStateSaver(local_24,in_ECX);
      local_20 = (PtrRef<ImagingEngine::ImageBuffer> *)0x0;
      local_8 = 2;
      ToNative<API::IBufferSource,ImagingEngine::BufferSource>(pIVar2,unaff_EDI);
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,3);
      this_00 = *(CNodeVariable **)(**(int **)(this + 8) + 0x34);
      puVar4 = &local_1c;
      pPVar3 = local_20;
      D3DXShader::CNodeVariable::Print(this_00);
      cVar1 = (*(code *)this_00)(pPVar3,param_3,param_4,param_5,param_6,puVar4);
      local_18 = 0;
      ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>(pPVar3,(IImageBuffer **)param_3);
      ATL::CComPtrBase<API::IEffect>::CopyTo
                ((CComPtrBase<API::IEffect> *)&local_18,(IEffect **)param_7);
      ATL::CComPtr<IWICComponentInfo>::~CComPtr<IWICComponentInfo>
                ((CComPtr<IWICComponentInfo> *)&local_18);
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)&local_1c);
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)&local_20);
      FPUStateSaver::~FPUStateSaver(local_24);
      ExceptionList = local_10;
      return (uint)(cVar1 == '\0');
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::EffectToCom::SoftwareRender
// Address: 10057ff0   Size: 341 bytes
// Mangled: ?SoftwareRender@EffectToCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::SoftwareRender(struct
   API::IBufferSource const *,struct API::ViewContext const *,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *,struct
   API::IImageBuffer * *) */

long ImagingEngine::EffectToCom::SoftwareRender
               (EffectToCom *this,IBufferSource *param_2,ViewContext *param_3,PixelFormat param_4,
               Mode param_5,SourceContext *param_6,IImageBuffer **param_7)

{
  CNodeVariable *this_00;
  IBufferSource *pIVar1;
  ulong in_ECX;
  BufferSource **unaff_EDI;
  PtrRef<ImagingEngine::ImageBuffer> *pPVar2;
  undefined4 *puVar3;
  undefined1 auStack_32 [14];
  FPUStateSaver local_24 [4];
  PtrRef<ImagingEngine::ImageBuffer> *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf77d;
  local_10 = ExceptionList;
  pIVar1 = (IBufferSource *)(___security_cookie ^ (uint)(local_24 + 0x20));
  local_14 = auStack_32 + -0x12;
  if (((param_2 != (IBufferSource *)0x0) && (param_3 != (ViewContext *)0x0)) &&
     (param_6 != (SourceContext *)0x0)) {
    if ((((param_4 != 0) && (param_4 != 2)) && (param_4 != 3)) ||
       (((param_5 != 0 && (param_5 != 1)) && (param_5 != 2)))) {
      return -0x7ff8ffa9;
    }
    if (param_7 != (IImageBuffer **)0x0) {
      ExceptionList = &local_10;
      FPUStateSaver::FPUStateSaver(local_24,in_ECX);
      local_20 = (PtrRef<ImagingEngine::ImageBuffer> *)0x0;
      local_8 = 2;
      ToNative<API::IBufferSource,ImagingEngine::BufferSource>(pIVar1,unaff_EDI);
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,3);
      this_00 = *(CNodeVariable **)(**(int **)(this + 8) + 0x38);
      puVar3 = &local_1c;
      pPVar2 = local_20;
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(pPVar2,param_3,param_4,param_5,param_6,puVar3);
      local_18 = 0;
      ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>(pPVar2,(IImageBuffer **)param_3);
      ATL::CComPtrBase<API::IEffect>::CopyTo
                ((CComPtrBase<API::IEffect> *)&local_18,(IEffect **)param_7);
      ATL::CComPtr<IWICComponentInfo>::~CComPtr<IWICComponentInfo>
                ((CComPtr<IWICComponentInfo> *)&local_18);
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)&local_1c);
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)&local_20);
      FPUStateSaver::~FPUStateSaver(local_24);
      ExceptionList = local_10;
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::EffectToCom::SetShader
// Address: 10058190   Size: 252 bytes
// Mangled: ?SetShader@EffectToCom@ImagingEngine@@UAGJPAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::SetShader(struct API::IShader *) */

long ImagingEngine::EffectToCom::SetShader(EffectToCom *this,IShader *param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 *puVar5;
  int **ppiVar6;
  uint uStack_40;
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf7bd;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  if (param_2 == (IShader *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (int *)0x0;
  local_8 = 4;
  pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
  ppiVar6 = &local_18;
  puVar5 = &LAB_10012db4;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar2 = (*(code *)pCVar1)(param_2,puVar5,ppiVar6);
  piVar3 = local_18;
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eb0000);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  pCVar1 = *(CNodeVariable **)(**(int **)(this + 8) + 0x3c);
  piVar4 = local_18;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar4);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EffectToCom::EndFrame
// Address: 100582e0   Size: 136 bytes
// Mangled: ?EndFrame@EffectToCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::EndFrame(void) */

long ImagingEngine::EffectToCom::EndFrame(EffectToCom *this)

{
  CNodeVariable *this_00;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf7ed;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)(this + 8) + 0x40);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)();
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EffectToCom::GetEffectAttributes
// Address: 100583b0   Size: 76 bytes
// Mangled: ?GetEffectAttributes@EffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectToCom::GetEffectAttributes(unsigned short *
   *) */

long ImagingEngine::EffectToCom::GetEffectAttributes(EffectToCom *this,ushort **param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = (ushort *)0x0;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

