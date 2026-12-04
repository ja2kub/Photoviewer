// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RenderBridgeBufferCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine::RenderBridgeBufferCallback::Reset
// Address: 10051800   Size: 136 bytes
// Mangled: ?Reset@RenderBridgeBufferCallback@ImagingEngine@@UAE_N_N@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::RenderBridgeBufferCallback::Reset(bool) */

bool __thiscall
ImagingEngine::RenderBridgeBufferCallback::Reset(RenderBridgeBufferCallback *this,bool param_1)

{
  int *piVar1;
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bf130;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = *(int **)&this->field_0x4;
  if (*piVar1 != 0) {
    ATL::
    CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
    ::CallDestructors((ImageBufferForDisplay *)(___security_cookie ^ (int)register0x00000010 - 4U),
                      unaff_EDI);
    o_free(*piVar1);
    *piVar1 = 0;
  }
  piVar1[1] = 0;
  piVar1[2] = 0;
  *(undefined1 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  ExceptionList = local_10;
  return true;
}

// ==========================================================================
// ImagingEngine::RenderBridgeBufferCallback::ProcessBuffer
// Address: 100518a0   Size: 393 bytes
// Mangled: ?ProcessBuffer@RenderBridgeBufferCallback@ImagingEngine@@UAEXPAVImageBuffer@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABUSourceContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::RenderBridgeBufferCallback::ProcessBuffer(class
   ImagingEngine::ImageBuffer *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,struct ImagingEngine::SourceContext const &) */

void __thiscall
ImagingEngine::RenderBridgeBufferCallback::ProcessBuffer
          (RenderBridgeBufferCallback *this,ImageBuffer *param_1,
          RectT<ImagingEngine::IntegerTypes> *param_2,SourceContext *param_3)

{
  int iVar1;
  CNodeVariable *pCVar2;
  undefined1 *puVar3;
  ImageBuffer_vtbl *pIVar4;
  ImageBuffer **unaff_EDI;
  ImageBuffer *pIVar5;
  RectT<ImagingEngine::IntegerTypes> local_34;
  ImageBufferForDisplay local_24 [4];
  undefined1 local_20 [15];
  ImageBufferForDisplay local_11;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf17d;
  local_10 = ExceptionList;
  puVar3 = (undefined1 *)(___security_cookie ^ (uint)(local_20 + 0x1c));
  if (param_1 == (ImageBuffer *)0x0) {
    return;
  }
  ExceptionList = &local_10;
  local_20._8_4_ = this;
  SourceContext::Merge((SourceContext *)&this->field_0x8,param_3);
  iVar1 = *(int *)&param_1->field_0x4;
  local_34.pad_0x0._0_4_ = *(int *)(iVar1 + 8);
  local_34.pad_0x0._4_4_ = *(int *)(iVar1 + 0xc);
  local_34.field_0x8._0_4_ = *(int *)(iVar1 + 0x10);
  local_34.field_0x8._4_4_ = *(int *)(iVar1 + 0x14);
  local_20._4_4_ = local_34.pad_0x0._0_4_;
  if ((((int)local_34.pad_0x0._0_4_ < (int)local_34.field_0x8) &&
      ((int)local_34.pad_0x0._4_4_ < local_34.field_0x8._4_4_)) &&
     (((int)local_34.pad_0x0._0_4_ < *(int *)param_2->pad_0x0 ||
      (((*(int *)&param_2->field_0x8 < (int)local_34.field_0x8 ||
        ((int)local_34.pad_0x0._4_4_ < *(int *)(param_2->pad_0x0 + 4))) ||
       (*(int *)((int)&param_2->field_0x8 + 4) < local_34.field_0x8._4_4_)))))) {
    local_24[0] = (ImageBufferForDisplay)0x0;
    local_20._0_4_ = (ImageBuffer *)0x0;
    local_8 = 2;
    iVar1 = *(int *)&param_1->field_0x4;
    local_34.pad_0x0._4_4_ = *(int *)(iVar1 + 0xc);
    local_34.field_0x8._0_4_ = *(int *)(iVar1 + 0x10);
    local_34.field_0x8._4_4_ = *(int *)(iVar1 + 0x14);
    local_34.pad_0x0._0_4_ = *(int *)(iVar1 + 8);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_34,(tagRECT *)param_2);
    ImageBuffer::Create(0,(RectT<ImagingEngine::IntegerTypes> *)local_20,(PixelFormat)puVar3,
                        unaff_EDI);
    pIVar5 = (ImageBuffer *)local_20._0_4_;
    local_24[0] = (ImageBufferForDisplay)param_3->pad_0x0[0];
    ImageBuffer::PartialCopy
              ((ImageBuffer *)local_20._0_4_,param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,0);
    ATL::
    CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
    ::Add(*(CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
            **)(local_20._8_4_ + 4),local_24);
    if (pIVar5 == (ImageBuffer *)0x0) {
      ExceptionList = local_10;
      return;
    }
    pIVar4 = *&pIVar5->vftable;
  }
  else {
    local_11 = (ImageBufferForDisplay)param_3->pad_0x0[0];
    local_20._0_4_ = (ImageBuffer *)0x0;
    local_8 = 0;
    if (*(int *)(*(int *)&param_1->field_0x4 + 0x18) == 0) {
      pCVar2 = param_1->vftable->__o__purecall_0x4;
      pIVar5 = param_1;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pIVar5);
      local_20._0_4_ = param_1;
    }
    else {
      ImageBuffer::ConvertTo
                (param_1,0,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,(ImageBuffer **)local_20);
    }
    pIVar5 = (ImageBuffer *)local_20._0_4_;
    local_24[0] = local_11;
    local_8 = 1;
    ATL::
    CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
    ::Add(*(CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
            **)(local_20._8_4_ + 4),local_24);
    if (pIVar5 == (ImageBuffer *)0x0) {
      ExceptionList = local_10;
      return;
    }
    pIVar4 = *&pIVar5->vftable;
  }
  pCVar2 = pIVar4->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pIVar5);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::RenderBridgeBufferCallback::`scalar_deleting_destructor'
// Address: 10051a30   Size: 38 bytes
// Mangled: ??_GRenderBridgeBufferCallback@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::RenderBridgeBufferCallback::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::RenderBridgeBufferCallback::_scalar_deleting_destructor_
          (RenderBridgeBufferCallback *this,uint param_1)

{
  this->vftable = (RenderBridgeBufferCallback_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

