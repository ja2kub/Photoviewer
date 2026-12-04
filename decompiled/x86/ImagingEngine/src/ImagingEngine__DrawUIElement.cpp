// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::DrawUIElement
#include "../types.h"

// ==========================================================================
// ImagingEngine::DrawUIElement::Copy
// Address: 100e4970   Size: 46 bytes
// Mangled: ?Copy@DrawUIElement@ImagingEngine@@UAEXPBUIUIElement@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::DrawUIElement::Copy(struct
   ImagingEngine::IUIElement const *) */

void __thiscall ImagingEngine::DrawUIElement::Copy(DrawUIElement *this,IUIElement *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(IUIElement *)(this->pad_0x0 + 0x1c) = param_1[0x1c];
  *(undefined4 *)&this->field_0x20 = *(undefined4 *)(param_1 + 0x20);
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)&this->field_0x30 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)&this->field_0x30 + 4) = uVar1;
  *(undefined4 *)&this->field_0x38 = uVar2;
  *(undefined4 *)((int)&this->field_0x38 + 4) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)&this->field_0x40 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)&this->field_0x40 + 4) = uVar1;
  *(undefined4 *)&this->field_0x48 = uVar2;
  *(undefined4 *)((int)&this->field_0x48 + 4) = uVar3;
  *(undefined4 *)&this->field_0x50 = *(undefined4 *)(param_1 + 0x50);
  return;
}

// ==========================================================================
// ImagingEngine::DrawUIElement::SetFillColor
// Address: 100e49b0   Size: 19 bytes
// Mangled: ?SetFillColor@DrawUIElement@ImagingEngine@@UAEXABUPixelABGR32F@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::DrawUIElement::SetFillColor(struct
   ImagingEngine::PixelABGR32F const &) */

void __thiscall
ImagingEngine::DrawUIElement::SetFillColor(DrawUIElement *this,PixelABGR32F *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)&this->field_0x30 = *(undefined4 *)param_1;
  *(undefined4 *)((int)&this->field_0x30 + 4) = uVar1;
  *(undefined4 *)&this->field_0x38 = uVar2;
  *(undefined4 *)((int)&this->field_0x38 + 4) = uVar3;
  return;
}

// ==========================================================================
// ImagingEngine::DrawUIElement::GetFillColor
// Address: 100e49d0   Size: 19 bytes
// Mangled: ?GetFillColor@DrawUIElement@ImagingEngine@@UBE?AUPixelABGR32F@2@XZ
// ==========================================================================
/* public: virtual struct ImagingEngine::PixelABGR32F __thiscall
   ImagingEngine::DrawUIElement::GetFillColor(void)const  */

void __thiscall ImagingEngine::DrawUIElement::GetFillColor(DrawUIElement *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_stack_00000004;
  
  uVar1 = *(undefined4 *)((int)&this->field_0x30 + 4);
  uVar2 = *(undefined4 *)&this->field_0x38;
  uVar3 = *(undefined4 *)((int)&this->field_0x38 + 4);
  *in_stack_00000004 = *(undefined4 *)&this->field_0x30;
  in_stack_00000004[1] = uVar1;
  in_stack_00000004[2] = uVar2;
  in_stack_00000004[3] = uVar3;
  return;
}

// ==========================================================================
// ImagingEngine::DrawUIElement::SetStrokeColor
// Address: 100e49f0   Size: 19 bytes
// Mangled: ?SetStrokeColor@DrawUIElement@ImagingEngine@@UAEXABUPixelABGR32F@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::DrawUIElement::SetStrokeColor(struct
   ImagingEngine::PixelABGR32F const &) */

void __thiscall
ImagingEngine::DrawUIElement::SetStrokeColor(DrawUIElement *this,PixelABGR32F *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)&this->field_0x40 = *(undefined4 *)param_1;
  *(undefined4 *)((int)&this->field_0x40 + 4) = uVar1;
  *(undefined4 *)&this->field_0x48 = uVar2;
  *(undefined4 *)((int)&this->field_0x48 + 4) = uVar3;
  return;
}

// ==========================================================================
// ImagingEngine::DrawUIElement::GetStrokeColor
// Address: 100e4a10   Size: 19 bytes
// Mangled: ?GetStrokeColor@DrawUIElement@ImagingEngine@@UBE?AUPixelABGR32F@2@XZ
// ==========================================================================
/* public: virtual struct ImagingEngine::PixelABGR32F __thiscall
   ImagingEngine::DrawUIElement::GetStrokeColor(void)const  */

void __thiscall ImagingEngine::DrawUIElement::GetStrokeColor(DrawUIElement *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_stack_00000004;
  
  uVar1 = *(undefined4 *)((int)&this->field_0x40 + 4);
  uVar2 = *(undefined4 *)&this->field_0x48;
  uVar3 = *(undefined4 *)((int)&this->field_0x48 + 4);
  *in_stack_00000004 = *(undefined4 *)&this->field_0x40;
  in_stack_00000004[1] = uVar1;
  in_stack_00000004[2] = uVar2;
  in_stack_00000004[3] = uVar3;
  return;
}

// ==========================================================================
// ImagingEngine::DrawUIElement::SetStrokeThickness
// Address: 100e4a30   Size: 19 bytes
// Mangled: ?SetStrokeThickness@DrawUIElement@ImagingEngine@@UAEXM@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::DrawUIElement::SetStrokeThickness(float) */

void __thiscall ImagingEngine::DrawUIElement::SetStrokeThickness(DrawUIElement *this,float param_1)

{
  *(float *)&this->field_0x50 = param_1;
  return;
}

// ==========================================================================
// ImagingEngine::DrawUIElement::GetStrokeThickness
// Address: 100e4a50   Size: 4 bytes
// Mangled: ?GetStrokeThickness@DrawUIElement@ImagingEngine@@UBEMXZ
// ==========================================================================
/* public: virtual float __thiscall ImagingEngine::DrawUIElement::GetStrokeThickness(void)const  */

float __thiscall ImagingEngine::DrawUIElement::GetStrokeThickness(DrawUIElement *this)

{
  return *(float *)&this->field_0x50;
}

// ==========================================================================
// ImagingEngine::DrawUIElement::DrawLine
// Address: 100e4a60   Size: 213 bytes
// Mangled: ?DrawLine@DrawUIElement@ImagingEngine@@QAEXPAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@JJJJ@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::DrawUIElement::DrawLine(class ImagingEngine::ImageBuffer
   *,enum API::IImageBuffer::PreferredBufferLocation,long,long,long,long) */

void __thiscall
ImagingEngine::DrawUIElement::DrawLine
          (DrawUIElement *this,ImageBuffer *param_1,PreferredBufferLocation param_2,long param_3,
          long param_4,long param_5,long param_6)

{
  CNodeVariable *this_00;
  PixelABGR32F *pPVar1;
  DrawUIElement *this_01;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  undefined1 *puVar5;
  RectT<ImagingEngine::IntegerTypes> local_44;
  CNodeVariable *local_34;
  undefined1 local_30 [28];
  undefined4 local_14;
  
  local_14 = ___security_cookie ^ (uint)(local_30 + 0x20);
  local_34 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x44);
  D3DXShader::CNodeVariable::Print(local_34);
  fVar3 = (float10)(*(code *)local_34)();
  local_34 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x44);
  D3DXShader::CNodeVariable::Print(local_34);
  fVar4 = (float10)(*(code *)local_34)();
  local_34 = (CNodeVariable *)(float)(fVar4 * (float10)0.5);
  iVar2 = (int)(fVar4 * (float10)0.5);
  if (param_4 == param_6) {
    local_44.pad_0x0._0_4_ = param_3;
    local_44.field_0x8._0_4_ = param_5 + 1;
    param_4 = param_4 - iVar2;
    local_44.field_0x8._4_4_ = param_4 + (int)fVar3;
  }
  else {
    local_44.pad_0x0._0_4_ = param_3 - iVar2;
    local_44.field_0x8._0_4_ = local_44.pad_0x0._0_4_ + (int)fVar3;
    local_44.field_0x8._4_4_ = param_6 + 1;
  }
  this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x3c);
  puVar5 = local_30;
  local_44.pad_0x0._4_4_ = param_4;
  D3DXShader::CNodeVariable::Print(this_00);
  pPVar1 = (PixelABGR32F *)(*(code *)this_00)(puVar5);
  DrawRect(this_01,param_1,param_2,&local_44,pPVar1);
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x20));
  return;
}

// ==========================================================================
// ImagingEngine::DrawUIElement::DrawRect
// Address: 100e4b40   Size: 476 bytes
// Mangled: ?DrawRect@DrawUIElement@ImagingEngine@@QAEXPAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABUPixelABGR32F@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::DrawUIElement::DrawRect(class ImagingEngine::ImageBuffer
   *,enum API::IImageBuffer::PreferredBufferLocation,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::PixelABGR32F const &) */

void __thiscall
ImagingEngine::DrawUIElement::DrawRect
          (DrawUIElement *this,ImageBuffer *param_1,PreferredBufferLocation param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,PixelABGR32F *param_4)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  RectT<ImagingEngine::IntegerTypes> local_44;
  float local_34;
  uint local_30;
  undefined4 local_28 [2];
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)(local_28 + 9);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c381d;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if ((*(int *)&param_3->field_0x8 < *(int *)param_3->pad_0x0) ||
     (*(int *)((int)&param_3->field_0x8 + 4) < *(int *)(param_3->pad_0x0 + 4))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (!bVar2) {
    iVar1 = *(int *)&param_1->field_0x4;
    local_44.pad_0x0._0_4_ = *(int *)(iVar1 + 8);
    local_44.pad_0x0._4_4_ = *(int *)(iVar1 + 0xc);
    local_44.field_0x8._0_4_ = *(int *)(iVar1 + 0x10);
    local_44.field_0x8._4_4_ = *(int *)(iVar1 + 0x14);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_44,(tagRECT *)param_3);
    if (((int)local_44.pad_0x0._0_4_ < (int)local_44.field_0x8) &&
       ((int)local_44.pad_0x0._4_4_ < local_44.field_0x8._4_4_)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (!bVar2) {
      local_14 = 0;
      uVar3 = (uint)ROUND(*(float *)(param_4 + 0xc) * 255.0 + 0.5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)(param_4 + 0xc) <= 0.0) - 1);
      }
      uVar4 = (uint)ROUND(*(float *)param_4 * 255.0 + 0.5);
      if ((uVar4 & 0xffffff00) != 0) {
        uVar4 = (uint)(byte)((*(float *)param_4 <= 0.0) - 1);
      }
      uVar5 = (uint)ROUND(*(float *)(param_4 + 4) * 255.0 + 0.5);
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (uint)(byte)((*(float *)(param_4 + 4) <= 0.0) - 1);
      }
      local_34 = *(float *)(param_4 + 8) * 255.0 + 0.5;
      local_30 = (uint)ROUND(local_34);
      uVar6 = local_30;
      if ((local_30 & 0xffffff00) != 0) {
        uVar6 = (uint)(byte)((*(float *)(param_4 + 8) <= 0.0) - 1);
      }
      local_28[0] = CONCAT31(CONCAT21(CONCAT11((char)uVar3,(char)uVar4),(char)uVar5),(char)uVar6);
      ImageBuffer::Clear(param_1,&local_44,param_2,(PixelARGB8 *)local_28);
    }
  }
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImagingEngine::DrawUIElement::DrawRectOutline
// Address: 100e4d30   Size: 128 bytes
// Mangled: ?DrawRectOutline@DrawUIElement@ImagingEngine@@QAEXPAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::DrawUIElement::DrawRectOutline(class
   ImagingEngine::ImageBuffer *,enum API::IImageBuffer::PreferredBufferLocation,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::DrawUIElement::DrawRectOutline
          (DrawUIElement *this,ImageBuffer *param_1,PreferredBufferLocation param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  
  lVar1 = *(long *)param_3->pad_0x0;
  lVar2 = *(long *)(param_3->pad_0x0 + 4);
  iVar3 = *(int *)((int)&param_3->field_0x8 + 4) + -1;
  iVar4 = *(int *)&param_3->field_0x8 + -1;
  DrawLine(this,param_1,param_2,lVar1,lVar2,iVar4,lVar2);
  DrawLine(this,param_1,param_2,iVar4,lVar2,iVar4,iVar3);
  DrawLine(this,param_1,param_2,lVar1,iVar3,iVar4,iVar3);
  DrawLine(this,param_1,param_2,lVar1,lVar2,lVar1,iVar3);
  return;
}

