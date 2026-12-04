// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectToNative
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectToNative::`vector_deleting_destructor'
// Address: 10038520   Size: 38 bytes
// Mangled: ??_EEffectToNative@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::EffectToNative::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::EffectToNative::_vector_deleting_destructor_(EffectToNative *this,uint param_1)

{
  this->vftable = (EffectToNative_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,4);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::EffectToNative::GetInputCount
// Address: 100585b0   Size: 74 bytes
// Mangled: ?GetInputCount@EffectToNative@ImagingEngine@@UBEIXZ
// ==========================================================================
/* public: virtual unsigned int __thiscall ImagingEngine::EffectToNative::GetInputCount(void)const
    */

uint __thiscall ImagingEngine::EffectToNative::GetInputCount(EffectToNative *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint local_8;
  
  local_8 = 0;
  pCVar1 = this->vftable->__o__purecall_0x48;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar2 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0xc);
  puVar4 = &local_8;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar3 = (*(code *)pCVar1)(piVar2,puVar4);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  return local_8;
}

// ==========================================================================
// ImagingEngine::EffectToNative::Clone
// Address: 10058600   Size: 242 bytes
// Mangled: ?Clone@EffectToNative@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::EffectToNative::Clone(struct
   ImagingEngine::IEffectNative * *)const  */

void __thiscall ImagingEngine::EffectToNative::Clone(EffectToNative *this,IEffectNative **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  IEffect *pIVar3;
  int iVar4;
  IEffectNative *pIVar5;
  IEffectNative **ppIVar6;
  IEffectNative *local_18;
  IEffectNative *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf825;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = (IEffectNative *)0x0;
  local_8 = 0;
  pCVar1 = this->vftable->__o__purecall_0x48;
  D3DXShader::CNodeVariable::Print(pCVar1);
  pIVar3 = (IEffect *)(*(code *)pCVar1)(uVar2);
  pCVar1 = *(CNodeVariable **)(*(int *)pIVar3 + 0x10);
  ppIVar6 = &local_18;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar4 = (*(code *)pCVar1)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  local_14 = (IEffectNative *)0x0;
  local_8._0_1_ = 2;
  ToNative<API::IEffect,ImagingEngine::IEffectNative>(pIVar3,ppIVar6);
  local_8._0_1_ = 3;
  *param_1 = local_14;
  if (local_14 != (IEffectNative *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar5 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_14 != (IEffectNative *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 8);
    pIVar5 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
    local_14 = (IEffectNative *)0x0;
  }
  local_8 = 5;
  if (local_18 != (IEffectNative *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar5 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::CopyParameters
// Address: 10058700   Size: 186 bytes
// Mangled: ?CopyParameters@EffectToNative@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::EffectToNative::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::EffectToNative::CopyParameters(EffectToNative *this,IEffectNative *param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int **ppiVar7;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf85d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 1;
  if (param_1 != (IEffectNative *)0x0) {
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_1;
    ppiVar7 = &local_14;
    puVar6 = &__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(param_1,puVar6,ppiVar7,uVar2);
  }
  local_8 = local_8 & 0xffffff00;
  pCVar1 = this->vftable->__o__purecall_0x48;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar3 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x14);
  piVar5 = local_14;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar4 = (*(code *)pCVar1)(piVar3,piVar5);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  local_8 = 2;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar5 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::GetBounds
// Address: 100587c0   Size: 188 bytes
// Mangled: ?GetBounds@EffectToNative@ImagingEngine@@UBEXPBVBufferSource@2@W4BoundsType@API@@PAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::EffectToNative::GetBounds(class
   ImagingEngine::BufferSource const *,enum API::BoundsType,struct ImagingEngine::Quadrilateral
   *)const  */

void __thiscall
ImagingEngine::EffectToNative::GetBounds
          (EffectToNative *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int **ppiVar7;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf08d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 0;
  if (param_1 != (BufferSource *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall;
    ppiVar7 = &local_14;
    puVar6 = &__GUID_e2b8f849_05ff_4a93_8a43_f1a2e3649d46;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(param_1,puVar6,ppiVar7,uVar2);
  }
  pCVar1 = this->vftable->__o__purecall_0x48;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar3 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x18);
  piVar5 = local_14;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar4 = (*(code *)pCVar1)(piVar3,piVar5,param_2,param_3);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar5 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::SetReceiver
// Address: 10058890   Size: 95 bytes
// Mangled: ?SetReceiver@EffectToNative@ImagingEngine@@UAEXPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::EffectToNative::SetReceiver(struct
   API::IEffectEventReceiver *) */

void __thiscall
ImagingEngine::EffectToNative::SetReceiver(EffectToNative *this,IEffectEventReceiver *param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bcc80;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pCVar1 = this->vftable->__o__purecall_0x48;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar3 = (int *)(*(code *)pCVar1)(uVar2);
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x1c);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::GetReceiver
// Address: 10058900   Size: 74 bytes
// Mangled: ?GetReceiver@EffectToNative@ImagingEngine@@UAEPAUIEffectEventReceiver@API@@XZ
// ==========================================================================
/* public: virtual struct API::IEffectEventReceiver * __thiscall
   ImagingEngine::EffectToNative::GetReceiver(void) */

IEffectEventReceiver * __thiscall ImagingEngine::EffectToNative::GetReceiver(EffectToNative *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  IEffectEventReceiver **ppIVar4;
  IEffectEventReceiver *local_8;
  
  local_8 = (IEffectEventReceiver *)0x0;
  pCVar1 = this->vftable->__o__purecall_0x48;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar2 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0x20);
  ppIVar4 = &local_8;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar3 = (*(code *)pCVar1)(piVar2,ppIVar4);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  return local_8;
}

// ==========================================================================
// ImagingEngine::EffectToNative::DoesModifyContext
// Address: 10058950   Size: 76 bytes
// Mangled: ?DoesModifyContext@EffectToNative@ImagingEngine@@UBE_NI@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::EffectToNative::DoesModifyContext(unsigned
   int)const  */

bool __thiscall ImagingEngine::EffectToNative::DoesModifyContext(EffectToNative *this,uint param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  EffectToNative **ppEVar4;
  EffectToNative *local_8;
  
  pCVar1 = this->vftable->__o__purecall_0x48;
  local_8 = this;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar2 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0x24);
  ppEVar4 = &local_8;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar3 = (*(code *)pCVar1)(piVar2,param_1,ppEVar4);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  return local_8 != (EffectToNative *)0x0;
}

// ==========================================================================
// ImagingEngine::EffectToNative::ModifyContext
// Address: 100589b0   Size: 304 bytes
// Mangled: ?ModifyContext@EffectToNative@ImagingEngine@@UAEXPBVBufferSource@2@IPAUViewContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::EffectToNative::ModifyContext(class
   ImagingEngine::BufferSource const *,unsigned int,struct ImagingEngine::ViewContext *) */

void __thiscall
ImagingEngine::EffectToNative::ModifyContext
          (EffectToNative *this,BufferSource *param_1,uint param_2,ViewContext *param_3)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  int **ppiVar8;
  ViewContext *pVVar9;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf08d;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 0;
  if (param_1 != (BufferSource *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall;
    ppiVar8 = &local_14;
    puVar7 = &__GUID_e2b8f849_05ff_4a93_8a43_f1a2e3649d46;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(param_1,puVar7,ppiVar8,uVar3);
  }
  pCVar1 = this->vftable->__o__purecall_0x48;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar4 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar4 + 0x28);
  piVar6 = local_14;
  pVVar9 = param_3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar5 = (*(code *)pCVar1)(piVar4,piVar6,param_2,pVVar9);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar5);
  }
  bVar2 = Quadrilateral::IsValid((Quadrilateral *)param_3);
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcfc);
  }
  if (*(float *)(param_3 + 0x28) * *(float *)(param_3 + 0x3c) !=
      *(float *)(param_3 + 0x2c) * *(float *)(param_3 + 0x38)) {
    bVar2 = Transform::IsSupported((Transform *)(param_3 + 0x28));
    if ((bVar2) &&
       (*(float *)(param_3 + 0x68) * *(float *)(param_3 + 0x7c) !=
        *(float *)(param_3 + 0x6c) * *(float *)(param_3 + 0x78))) {
      bVar2 = Transform::IsSupported((Transform *)(param_3 + 0x68));
      if (bVar2) {
        local_8 = 1;
        if (local_14 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*local_14 + 8);
          piVar6 = local_14;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(piVar6);
        }
        ExceptionList = local_10;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafcfd);
}

// ==========================================================================
// ImagingEngine::EffectToNative::GetTransformCapabilities
// Address: 10058af0   Size: 62 bytes
// Mangled: ?GetTransformCapabilities@EffectToNative@ImagingEngine@@UAEXPAK@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::EffectToNative::GetTransformCapabilities(unsigned
   long *) */

void __thiscall
ImagingEngine::EffectToNative::GetTransformCapabilities(EffectToNative *this,ulong *param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  
  pCVar1 = this->vftable->__o__purecall_0x48;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar2 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0x2c);
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar3 = (*(code *)pCVar1)(piVar2,param_1);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::HardwareRender
// Address: 10058b40   Size: 365 bytes
// Mangled: ?HardwareRender@EffectToNative@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::EffectToNative::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::EffectToNative::HardwareRender
          (EffectToNative *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ImageBuffer *pIVar6;
  int *piVar7;
  undefined1 *puVar8;
  ImageBuffer **ppIVar9;
  ImageBuffer *pIVar10;
  undefined *puVar11;
  int **ppiVar12;
  ImageBuffer *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf8a5;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = (int *)0x0;
  local_8 = 0;
  if (param_1 != (BufferSource *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall;
    ppiVar12 = &local_18;
    puVar11 = &__GUID_e2b8f849_05ff_4a93_8a43_f1a2e3649d46;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(param_1,puVar11,ppiVar12,uVar2);
  }
  local_14 = (int *)0x0;
  local_8._0_1_ = 1;
  pCVar1 = this->vftable->__o__purecall_0x48;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar3 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x30);
  ppiVar12 = &local_14;
  piVar7 = local_18;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar4 = (*(code *)pCVar1)(piVar3,piVar7,param_2,param_3,param_4,param_5,ppiVar12);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  pIVar6 = (ImageBuffer *)0x0;
  if (local_14 != (int *)0x0) {
    local_1c = (ImageBuffer *)0x0;
    local_8._0_1_ = 4;
    pCVar1 = *(CNodeVariable **)*local_14;
    ppIVar9 = &local_1c;
    puVar8 = &LAB_10012dc4;
    piVar7 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar5 = (*(code *)pCVar1)(piVar7,puVar8,ppIVar9);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    pIVar6 = local_1c;
  }
  *param_6 = pIVar6;
  if (pIVar6 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar6->vftable->__o__purecall_0x4;
    pIVar10 = pIVar6;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar10);
  }
  if (pIVar6 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar6->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,7);
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar7 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar7);
  }
  local_8 = 8;
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar7 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar7);
  }
  ExceptionList = local_10;
  return iVar4 == 0;
}

// ==========================================================================
// ImagingEngine::EffectToNative::SoftwareRender
// Address: 10058cc0   Size: 361 bytes
// Mangled: ?SoftwareRender@EffectToNative@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::EffectToNative::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::EffectToNative::SoftwareRender
          (EffectToNative *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  ImageBuffer *pIVar5;
  int *piVar6;
  undefined1 *puVar7;
  ImageBuffer **ppIVar8;
  ImageBuffer *pIVar9;
  undefined *puVar10;
  int **ppiVar11;
  ImageBuffer *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf8f5;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = (int *)0x0;
  local_8 = 0;
  if (param_1 != (BufferSource *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall;
    ppiVar11 = &local_18;
    puVar10 = &__GUID_e2b8f849_05ff_4a93_8a43_f1a2e3649d46;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(param_1,puVar10,ppiVar11,uVar2);
  }
  local_14 = (int *)0x0;
  local_8._0_1_ = 1;
  pCVar1 = this->vftable->__o__purecall_0x48;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar3 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x34);
  ppiVar11 = &local_14;
  piVar6 = local_18;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar4 = (*(code *)pCVar1)(piVar3,piVar6,param_2,param_3,param_4,param_5,ppiVar11);
  if (iVar4 == -0x7fffbfff) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcff);
  }
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  pIVar5 = (ImageBuffer *)0x0;
  if (local_14 != (int *)0x0) {
    local_1c = (ImageBuffer *)0x0;
    local_8._0_1_ = 4;
    pCVar1 = *(CNodeVariable **)*local_14;
    ppIVar8 = &local_1c;
    puVar7 = &LAB_10012dc4;
    piVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar4 = (*(code *)pCVar1)(piVar6,puVar7,ppIVar8);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    pIVar5 = local_1c;
  }
  *param_6 = pIVar5;
  if (pIVar5 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar5->vftable->__o__purecall_0x4;
    pIVar9 = pIVar5;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar9);
    pCVar1 = pIVar5->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(local_8._1_3_,6);
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar6);
  }
  local_8 = 7;
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar6);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::SetShader
// Address: 10058e30   Size: 182 bytes
// Mangled: ?SetShader@EffectToNative@ImagingEngine@@UAEXPAVShader@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::EffectToNative::SetShader(class
   ImagingEngine::Shader *) */

void __thiscall ImagingEngine::EffectToNative::SetShader(EffectToNative *this,Shader *param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int **ppiVar7;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf08d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 0;
  if (param_1 != (Shader *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall;
    ppiVar7 = &local_14;
    puVar6 = &__GUID_583e69df_b28b_4637_aaaf_798ba31d9b28;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(param_1,puVar6,ppiVar7,uVar2);
  }
  pCVar1 = this->vftable->__o__purecall_0x48;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar3 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x38);
  piVar5 = local_14;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar4 = (*(code *)pCVar1)(piVar3,piVar5);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar5 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::EndFrame
// Address: 10058ef0   Size: 60 bytes
// Mangled: ?EndFrame@EffectToNative@ImagingEngine@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::EffectToNative::EndFrame(void) */

void __thiscall ImagingEngine::EffectToNative::EndFrame(EffectToNative *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  
  pCVar1 = this->vftable->__o__purecall_0x48;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar2 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0x3c);
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar3 = (*(code *)pCVar1)(piVar2);
  if ((iVar3 < 0) && (iVar3 != -0x7fffbfff)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  return;
}

