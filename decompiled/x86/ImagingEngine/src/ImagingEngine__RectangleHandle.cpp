// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RectangleHandle
#include "../types.h"

// ==========================================================================
// ImagingEngine::RectangleHandle::RectangleHandle
// Address: 100e4190   Size: 136 bytes
// Mangled: ??0RectangleHandle@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine::RectangleHandle::RectangleHandle(void) */

RectangleHandle * __thiscall ImagingEngine::RectangleHandle::RectangleHandle(RectangleHandle *this)

{
  *(undefined4 *)&this->field_0x4 = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined1 *)((int)&this->field_0x18 + 4) = 1;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)&this->field_0x50 = 0x3f800000;
  this->vftable = (RectangleHandle_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x30 = 0x3f800000;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0x3f800000;
  *(undefined4 *)&this->field_0x38 = 0x3f800000;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0x3f800000;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0x3f800000;
  *(undefined4 *)&this->field_0x48 = 0x3f800000;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0x3f000000;
  return this;
}

// ==========================================================================
// ImagingEngine::RectangleHandle::`vector_deleting_destructor'
// Address: 100e4220   Size: 40 bytes
// Mangled: ??_ERectangleHandle@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine::RectangleHandle::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::RectangleHandle::_vector_deleting_destructor_(RectangleHandle *this,uint param_1)

{
  this->vftable = (RectangleHandle_vtbl *)&UIElement::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x60,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RectangleHandle::Draw
// Address: 100e4250   Size: 190 bytes
// Mangled: ?Draw@RectangleHandle@ImagingEngine@@UAEXPAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::RectangleHandle::Draw(class
   ImagingEngine::ImageBuffer *,enum API::IImageBuffer::PreferredBufferLocation) */

void __thiscall
ImagingEngine::RectangleHandle::Draw
          (RectangleHandle *this,ImageBuffer *param_1,PreferredBufferLocation param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  char cVar3;
  LONG *pLVar4;
  RectT<ImagingEngine::IntegerTypes> *pRVar5;
  tagRECT *ptVar6;
  undefined1 auStack_48 [4];
  ImageBuffer *local_44;
  RectT<ImagingEngine::IntegerTypes> RStack_40;
  tagRECT tStack_30;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_48;
  local_44 = param_1;
  pCVar1 = this->vftable->IsVisible;
  D3DXShader::CNodeVariable::Print(pCVar1);
  cVar3 = (*(code *)pCVar1)();
  if (cVar3 != '\0') {
    pCVar1 = this->vftable->GetBoundingRect;
    pRVar5 = &RStack_40;
    D3DXShader::CNodeVariable::Print(pCVar1);
    pLVar4 = (LONG *)(*(code *)pCVar1)(pRVar5);
    tStack_30.left = *pLVar4;
    tStack_30.top = pLVar4[1];
    tStack_30.right = pLVar4[2];
    tStack_30.bottom = pLVar4[3];
    iVar2 = *(int *)&local_44->field_0x4;
    RStack_40.pad_0x0._0_4_ = *(int *)(iVar2 + 8);
    RStack_40.pad_0x0._4_4_ = *(int *)(iVar2 + 0xc);
    RStack_40.field_0x8._0_4_ = *(int *)(iVar2 + 0x10);
    RStack_40.field_0x8._4_4_ = *(int *)(iVar2 + 0x14);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&RStack_40,&tStack_30);
    if (((int)RStack_40.pad_0x0._0_4_ < (int)RStack_40.field_0x8) &&
       ((int)RStack_40.pad_0x0._4_4_ < RStack_40.field_0x8._4_4_)) {
      pCVar1 = this->vftable->GetBoundingRect;
      ptVar6 = &tStack_30;
      D3DXShader::CNodeVariable::Print(pCVar1);
      pRVar5 = (RectT<ImagingEngine::IntegerTypes> *)(*(code *)pCVar1)(ptVar6);
      DrawUIElement::DrawRectOutline((DrawUIElement *)this,local_44,param_2,pRVar5);
    }
  }
  __security_check_cookie(local_14 ^ (uint)auStack_48);
  return;
}

// ==========================================================================
// ImagingEngine::RectangleHandle::SetAnchor
// Address: 100e4320   Size: 130 bytes
// Mangled: ?SetAnchor@RectangleHandle@ImagingEngine@@UAEXABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::RectangleHandle::SetAnchor(struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::RectangleHandle::SetAnchor
          (RectangleHandle *this,PointT<ImagingEngine::IntegerTypes> *param_1)

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_24 [2];
  tagSIZE atStack_22 [2];
  RectT<ImagingEngine::IntegerTypes> RStack_20;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_24;
  puVar3 = RStack_20.pad_0x0 + 4;
  pCVar1 = this->vftable->GetBoundingRect;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(puVar3);
  RectT<ImagingEngine::IntegerTypes>::Size(&RStack_20);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)&this->field_0x10 + 4) = *(undefined4 *)param_1;
  *(undefined4 *)&this->field_0x18 = uVar2;
  pCVar1 = this->vftable->SetBoundingRect;
  uVar2 = RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                    (&RStack_20,(tagPOINT *)param_1,(tagSIZE *)(auStack_24 + -4));
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(uVar2);
  __security_check_cookie(RStack_20.field_0x8._4_4_ ^ (uint)(auStack_24 + -8));
  return;
}

