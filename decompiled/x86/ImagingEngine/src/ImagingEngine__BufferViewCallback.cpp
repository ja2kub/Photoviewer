// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BufferViewCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine::BufferViewCallback::ProcessBuffer
// Address: 10045470   Size: 602 bytes
// Mangled: ?ProcessBuffer@BufferViewCallback@ImagingEngine@@UAEXPAVImageBuffer@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABUSourceContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::BufferViewCallback::ProcessBuffer(class
   ImagingEngine::ImageBuffer *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,struct ImagingEngine::SourceContext const &) */

void __thiscall
ImagingEngine::BufferViewCallback::ProcessBuffer
          (BufferViewCallback *this,ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2
          ,SourceContext *param_3)

{
  int iVar1;
  CNodeVariable *pCVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  SystemImageReader_vtbl *pSVar6;
  ImageBuffer **unaff_EDI;
  void **ppvVar7;
  ImageBuffer *pIVar8;
  SystemImageReader *pSVar9;
  RectT<ImagingEngine::IntegerTypes> local_54;
  undefined1 local_44 [12];
  LONG LStack_38;
  int local_34;
  SystemImageReader_vtbl *local_30;
  void **local_2c;
  int *local_28;
  uint local_24;
  BufferViewCallback_vtbl *local_20;
  ImageBuffer *local_1c;
  SystemImageReader *local_18;
  BufferViewCallback *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pIVar8 = param_1;
  puStack_c = &DAT_101bdd05;
  local_10 = ExceptionList;
  if (param_1 == (ImageBuffer *)0x0) {
    return;
  }
  local_1c = (ImageBuffer *)0x0;
  local_28 = (int *)&param_1->field_0x4;
  local_8 = 0;
  ExceptionList = &local_10;
  local_14 = this;
  if (*(BufferViewCallback_vtbl **)(*local_28 + 0x18) == this[9].vftable) {
    pCVar2 = param_1->vftable->__o__purecall_0x4;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar8);
    local_1c = param_1;
    this = local_14;
  }
  else {
    ImageBuffer::Create((uint)this[9].vftable,(RectT<ImagingEngine::IntegerTypes> *)&local_1c,
                        (PixelFormat)((uint)___security_cookie ^ (uint)(local_44 + 0x40)),unaff_EDI)
    ;
    param_1 = local_1c;
    ImageBuffer::PartialCopy(local_1c,pIVar8,(RectT<ImagingEngine::IntegerTypes> *)0x0,1);
  }
  iVar1 = *local_28;
  local_44._0_4_ = *(LONG *)(iVar1 + 8);
  local_44._4_4_ = *(LONG *)(iVar1 + 0xc);
  local_44._8_4_ = *(LONG *)(iVar1 + 0x10);
  LStack_38 = *(LONG *)(iVar1 + 0x14);
  local_54.pad_0x0._0_4_ = *(undefined4 *)param_2->pad_0x0;
  local_54.pad_0x0._4_4_ = *(undefined4 *)(param_2->pad_0x0 + 4);
  local_54.field_0x8._0_4_ = *(uint *)&param_2->field_0x8;
  local_54.field_0x8._4_4_ = *(uint *)((int)&param_2->field_0x8 + 4);
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_54,(tagRECT *)local_44);
  piVar3 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                            ((PointT<ImagingEngine::IntegerTypes> *)(this + 7),
                             (tagPOINT *)(local_44 + 8));
  iVar1 = piVar3[1];
  RectT<ImagingEngine::IntegerTypes>::OffsetRectX(&local_54,*piVar3);
  RectT<ImagingEngine::IntegerTypes>::OffsetRectY(&local_54,iVar1);
  local_18 = (SystemImageReader *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  ImageBuffer::GetSystemImageReader(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_18);
  local_20 = local_14[9].vftable;
  if (4 < (ushort)local_20) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  pSVar6 = local_18[1].vftable;
  ppvVar7 = (void **)((int)&(local_14[10].vftable)->__o__purecall +
                     ((int)local_14[5].vftable * local_54.pad_0x0._4_4_ + local_54.pad_0x0._0_4_) *
                     *(int *)(&DAT_10012a50 + (int)local_20 * 4));
  LStack_38 = *(int *)((int)&local_18->field_0x8 + 4) * *(int *)(&DAT_10012a50 + (int)local_20 * 4);
  local_34 = (int)local_14[5].vftable * *(int *)(&DAT_10012a50 + (int)local_20 * 4);
  local_24 = (uint)local_54.field_0x8;
  uVar4 = (uint)local_54.field_0x8 - local_54.pad_0x0._0_4_;
  uVar5 = (((int)(uint)local_54.field_0x8 >> 0x1f) - ((int)local_54.pad_0x0._0_4_ >> 0x1f)) -
          (uint)((uint)local_54.field_0x8 < (uint)local_54.pad_0x0._0_4_);
  local_30 = pSVar6;
  local_2c = ppvVar7;
  if ((-2 < (int)uVar5) &&
     ((((uVar5 < 0x80000000 || (0x7fffffff < uVar4)) && ((int)uVar5 < 1)) &&
      (((int)uVar5 < 0 || (uVar4 < 0x80000000)))))) {
    local_24 = uVar4 * *(int *)(&DAT_10012a50 + (int)local_20 * 4);
    local_14 = (BufferViewCallback *)(local_54.field_0x8._4_4_ - local_54.pad_0x0._4_4_);
    local_20 = (BufferViewCallback_vtbl *)
               ((((int)local_54.field_0x8._4_4_ >> 0x1f) - ((int)local_54.pad_0x0._4_4_ >> 0x1f)) -
               (uint)(local_54.field_0x8._4_4_ < (uint)local_54.pad_0x0._4_4_));
    local_28 = (int *)0x0;
    if ((-2 < (int)local_20) &&
       (((local_20 < (BufferViewCallback_vtbl *)0x80000000 ||
         ((BufferViewCallback *)0x7fffffff < local_14)) &&
        (((int)local_20 < 1 &&
         (((int)local_20 < 0 || (local_14 < (BufferViewCallback *)0x80000000)))))))) {
      for (; (int)local_28 < (int)local_14; local_28 = (int *)((int)local_28 + 1)) {
        memcpy(ppvVar7,pSVar6,local_24);
        ppvVar7 = (void **)((int)ppvVar7 + local_34);
        pSVar6 = (SystemImageReader_vtbl *)((int)&pSVar6->__o__purecall + LStack_38);
      }
      pCVar2 = local_18->vftable->__o__purecall_0x8;
      pSVar9 = local_18;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pSVar9);
      if (param_1 == (ImageBuffer *)0x0) {
        ExceptionList = local_10;
        return;
      }
      pCVar2 = param_1->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(param_1);
      ExceptionList = local_10;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BufferViewCallback::`scalar_deleting_destructor'
// Address: 100456e0   Size: 38 bytes
// Mangled: ??_GBufferViewCallback@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::BufferViewCallback::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::BufferViewCallback::_scalar_deleting_destructor_
          (BufferViewCallback *this,uint param_1)

{
  this->vftable = (BufferViewCallback_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x2c);
  }
  return this;
}

