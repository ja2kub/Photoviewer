// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ViewCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine::ViewCallback::Reset
// Address: 1004f140   Size: 100 bytes
// Mangled: ?Reset@ViewCallback@ImagingEngine@@UAE_N_N@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::ViewCallback::Reset(bool) */

bool __thiscall ImagingEngine::ViewCallback::Reset(ViewCallback *this,bool param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  *(uint *)&this->field_0x38 = (uint)param_1;
  piVar1 = *(int **)&this->field_0x4;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)&this->field_0x4 = 0;
  }
  SetRectRgn(*(HRGN *)((int)&this->field_0x8 + 4),0,0,0,0);
  *(undefined1 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined1 *)((int)&this->field_0x38 + 5) = 0;
  return true;
}

// ==========================================================================
// ImagingEngine::ViewCallback::ProcessBuffer
// Address: 1004f1b0   Size: 595 bytes
// Mangled: ?ProcessBuffer@ViewCallback@ImagingEngine@@UAEXPAVImageBuffer@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABUSourceContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ViewCallback::ProcessBuffer(class
   ImagingEngine::ImageBuffer *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,struct ImagingEngine::SourceContext const &) */

void __thiscall
ImagingEngine::ViewCallback::ProcessBuffer
          (ViewCallback *this,ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          SourceContext *param_3)

{
  undefined1 *puVar1;
  HRGN hrgnDst;
  LONG LVar2;
  HRGN hrgnSrc2;
  ImageBuffer *pIVar3;
  ImageBuffer **unaff_ESI;
  int iVar4;
  PixelFormat unaff_EDI;
  RectT<ImagingEngine::IntegerTypes> *pRVar5;
  PreferredBufferLocation PVar6;
  undefined1 auStack_78 [11];
  char local_6d;
  RectT<ImagingEngine::IntegerTypes> local_6c;
  int local_5c;
  ImageBuffer *local_58;
  RectT<ImagingEngine::IntegerTypes> *local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  tagRECT local_40;
  RECT local_24;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_78;
  local_58 = param_1;
  local_54 = param_2;
  SourceContext::Merge((SourceContext *)&this->field_0x10,param_3);
  local_6d = *(char *)((int)&this->field_0x38 + 4);
  if (local_58 == (ImageBuffer *)0x0) {
    if (local_6d != '\0') {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafefd);
    }
    if (*(ImageBuffer **)&this->field_0x4 != (ImageBuffer *)0x0) {
      ImageBuffer::Clear(*(ImageBuffer **)&this->field_0x4,local_54,
                         *(PreferredBufferLocation *)&this->field_0x38,
                         &`public:_virtual_void___thiscall_ImagingEngine::ViewCallback::ProcessBuffer(ImagingEngine::ImageBuffer*,ImagingEngine::RectT<ImagingEngine::IntegerTypes>_const&,ImagingEngine::SourceContext_const&)'
                          ::__l2::clearColor);
    }
    *(undefined1 *)((int)&this->field_0x38 + 5) = 1;
    *(undefined1 *)&this->field_0x10 = 1;
    __security_check_cookie(local_14 ^ (uint)auStack_78);
    return;
  }
  puVar1 = &this->field_0x4;
  if ((*(int *)&this->field_0x4 == 0) &&
     (ImageBuffer::Create(*(uint *)((int)&this->field_0x30 + 4),
                          (RectT<ImagingEngine::IntegerTypes> *)puVar1,unaff_EDI,unaff_ESI),
     *(char *)((int)&this->field_0x38 + 5) != '\0')) {
    pIVar3 = *(ImageBuffer **)puVar1;
    PVar6 = *(PreferredBufferLocation *)&this->field_0x38;
    pRVar5 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  }
  else {
    if (local_6d != '\0') goto LAB_1004f33d;
    iVar4 = *(int *)&local_58->field_0x4;
    local_40.left = *(int *)(iVar4 + 8);
    local_5c = *(int *)(iVar4 + 0xc);
    local_40.right = *(int *)(iVar4 + 0x10);
    local_40.bottom = *(int *)(iVar4 + 0x14);
    local_50 = *(int *)local_54->pad_0x0;
    iStack_4c = *(int *)(local_54->pad_0x0 + 4);
    iStack_48 = *(int *)&local_54->field_0x8;
    iStack_44 = *(int *)((int)&local_54->field_0x8 + 4);
    iVar4 = iStack_4c;
    local_40.top = local_5c;
    if (iStack_4c < local_5c) {
      local_6c.pad_0x0._0_4_ = local_50;
      local_6c.pad_0x0._4_4_ = iStack_4c;
      local_6c.field_0x8._0_4_ = iStack_48;
      local_6c.field_0x8._4_4_ = local_5c;
      ImageBuffer::Clear(*(ImageBuffer **)puVar1,&local_6c,
                         *(PreferredBufferLocation *)&this->field_0x38,
                         &`public:_virtual_void___thiscall_ImagingEngine::ViewCallback::ProcessBuffer(ImagingEngine::ImageBuffer*,ImagingEngine::RectT<ImagingEngine::IntegerTypes>_const&,ImagingEngine::SourceContext_const&)'
                          ::__l2::clearColor);
      iVar4 = local_5c;
    }
    local_5c = iVar4;
    LVar2 = local_40.bottom;
    iVar4 = iStack_44;
    if (local_40.bottom < iStack_44) {
      local_6c.pad_0x0._0_4_ = local_50;
      local_6c.field_0x8._0_4_ = iStack_48;
      local_6c.field_0x8._4_4_ = iStack_44;
      local_6c.pad_0x0._4_4_ = local_40.bottom;
      ImageBuffer::Clear(*(ImageBuffer **)&this->field_0x4,&local_6c,
                         *(PreferredBufferLocation *)&this->field_0x38,
                         &`public:_virtual_void___thiscall_ImagingEngine::ViewCallback::ProcessBuffer(ImagingEngine::ImageBuffer*,ImagingEngine::RectT<ImagingEngine::IntegerTypes>_const&,ImagingEngine::SourceContext_const&)'
                          ::__l2::clearColor);
      iVar4 = LVar2;
    }
    if (local_50 < local_40.left) {
      local_6c.pad_0x0._0_4_ = local_50;
      local_6c.pad_0x0._4_4_ = local_5c;
      local_6c.field_0x8._0_4_ = local_40.left;
      local_6c.field_0x8._4_4_ = iVar4;
      ImageBuffer::Clear(*(ImageBuffer **)&this->field_0x4,&local_6c,
                         *(PreferredBufferLocation *)&this->field_0x38,
                         &`public:_virtual_void___thiscall_ImagingEngine::ViewCallback::ProcessBuffer(ImagingEngine::ImageBuffer*,ImagingEngine::RectT<ImagingEngine::IntegerTypes>_const&,ImagingEngine::SourceContext_const&)'
                          ::__l2::clearColor);
    }
    if (iStack_48 <= local_40.right) goto LAB_1004f33d;
    local_6c.pad_0x0._0_4_ = local_40.right;
    PVar6 = *(PreferredBufferLocation *)&this->field_0x38;
    local_6c.pad_0x0._4_4_ = local_5c;
    pRVar5 = &local_6c;
    local_6c.field_0x8._0_4_ = iStack_48;
    pIVar3 = *(ImageBuffer **)&this->field_0x4;
    local_6c.field_0x8._4_4_ = iVar4;
  }
  ImageBuffer::Clear(pIVar3,pRVar5,PVar6,
                     &`public:_virtual_void___thiscall_ImagingEngine::ViewCallback::ProcessBuffer(ImagingEngine::ImageBuffer*,ImagingEngine::RectT<ImagingEngine::IntegerTypes>_const&,ImagingEngine::SourceContext_const&)'
                      ::__l2::clearColor);
LAB_1004f33d:
  pIVar3 = local_58;
  iVar4 = *(int *)&local_58->field_0x4;
  local_40.left = *(LONG *)(iVar4 + 8);
  local_40.top = *(LONG *)(iVar4 + 0xc);
  local_40.right = *(LONG *)(iVar4 + 0x10);
  local_40.bottom = *(LONG *)(iVar4 + 0x14);
  local_24.left = *(LONG *)local_54->pad_0x0;
  local_24.top = *(LONG *)(local_54->pad_0x0 + 4);
  local_24.right = *(LONG *)&local_54->field_0x8;
  local_24.bottom = *(LONG *)((int)&local_54->field_0x8 + 4);
  RectT<ImagingEngine::IntegerTypes>::Intersect
            ((RectT<ImagingEngine::IntegerTypes> *)&local_24,&local_40);
  ImageBuffer::PartialCopy
            (*(ImageBuffer **)&this->field_0x4,pIVar3,
             (RectT<ImagingEngine::IntegerTypes> *)&local_24,
             *(PreferredBufferLocation *)&this->field_0x38);
  hrgnSrc2 = CreateRectRgnIndirect(&local_24);
  hrgnDst = *(HRGN *)((int)&this->field_0x8 + 4);
  CombineRgn(hrgnDst,hrgnDst,hrgnSrc2,2);
  DeleteObject(hrgnSrc2);
  __security_check_cookie(local_14 ^ (uint)auStack_78);
  return;
}

// ==========================================================================
// ImagingEngine::ViewCallback::GetResults
// Address: 1004f410   Size: 216 bytes
// Mangled: ?GetResults@ViewCallback@ImagingEngine@@QAEXPAPAVImageBuffer@2@PAUSourceContext@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ViewCallback::GetResults(class ImagingEngine::ImageBuffer
   * *,struct ImagingEngine::SourceContext *) */

void __thiscall
ImagingEngine::ViewCallback::GetResults
          (ViewCallback *this,ImageBuffer **param_1,SourceContext *param_2)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int *piVar5;
  undefined1 auStack_24 [4];
  ImageBuffer **local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_24;
  local_20 = param_1;
  if (*(char *)((int)&this->field_0x38 + 4) == '\0') {
    local_1c.top = 0;
    local_1c.left = 0;
    local_1c.right = 0;
    local_1c.bottom = 0;
    GetRgnBox(*(HRGN *)((int)&this->field_0x8 + 4),&local_1c);
    if (local_1c.left < local_1c.right) {
      if (local_1c.top < local_1c.bottom) {
        if ((((local_1c.left != *(int *)(this->pad_0x20 + 4)) ||
             (local_1c.top != *(int *)&this->field_0x28)) ||
            (local_1c.right != *(int *)((int)&this->field_0x28 + 4))) ||
           (local_1c.bottom != *(int *)&this->field_0x30)) {
          *(undefined1 *)&this->field_0x10 = 1;
        }
        bVar4 = RegionHandle::operator!=
                          ((RegionHandle *)&this->field_0x8,
                           (RectT<ImagingEngine::IntegerTypes> *)&local_1c);
        *(byte *)&this->field_0x10 = *(byte *)&this->field_0x10 | bVar4;
      }
    }
  }
  *local_20 = *(ImageBuffer **)&this->field_0x4;
  piVar5 = *(int **)&this->field_0x4;
  if (piVar5 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar5 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar5);
  }
  if (param_2 != (SourceContext *)0x0) {
    uVar1 = *(undefined4 *)((int)&this->field_0x10 + 4);
    uVar2 = *(undefined4 *)&this->field_0x18;
    uVar3 = *(undefined4 *)((int)&this->field_0x18 + 4);
    *(undefined4 *)param_2->pad_0x0 = *(undefined4 *)&this->field_0x10;
    *(undefined4 *)(param_2->pad_0x0 + 4) = uVar1;
    *(undefined4 *)&param_2->field_0x8 = uVar2;
    *(undefined4 *)((int)&param_2->field_0x8 + 4) = uVar3;
  }
  __security_check_cookie(local_c ^ (uint)auStack_24);
  return;
}

// ==========================================================================
// ImagingEngine::ViewCallback::`vector_deleting_destructor'
// Address: 1004f4f0   Size: 93 bytes
// Mangled: ??_EViewCallback@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ViewCallback::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ViewCallback::_vector_deleting_destructor_(ViewCallback *this,uint param_1)

{
  HGDIOBJ ho;
  CNodeVariable *this_00;
  int *piVar1;
  
  this->vftable = (ViewCallback_vtbl *)&_vftable_;
  ho = *(HGDIOBJ *)((int)&this->field_0x8 + 4);
  *(undefined ***)&this->field_0x8 = &Region::_vftable_;
  DeleteObject(ho);
  *(undefined ***)&this->field_0x8 = &Base::RefCountBaseMultiThreaded::_vftable_;
  piVar1 = *(int **)&this->field_0x4;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)&this->field_0x4 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x40);
  }
  return this;
}

