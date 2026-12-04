// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIElement
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIElement::`scalar_deleting_destructor'
// Address: 100e4dc0   Size: 38 bytes
// Mangled: ??_GUIElement@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::UIElement::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::UIElement::_scalar_deleting_destructor_(UIElement *this,uint param_1)

{
  this->vftable = (UIElement_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x24);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIElement::IsHit
// Address: 100e4df0   Size: 51 bytes
// Mangled: ?IsHit@UIElement@ImagingEngine@@UBE_NABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::UIElement::IsHit(struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &)const  */

bool __thiscall
ImagingEngine::UIElement::IsHit(UIElement *this,PointT<ImagingEngine::IntegerTypes> *param_1)

{
  if (*(char *)((int)&this->field_0x18 + 4) != '\0') {
    if ((((*(int *)&this->field_0x4 <= *(int *)param_1) &&
         (*(int *)param_1 < *(int *)((int)&this->field_0x8 + 4))) &&
        (*(int *)&this->field_0x8 <= *(int *)(param_1 + 4))) &&
       (*(int *)(param_1 + 4) < *(int *)&this->field_0x10)) {
      return true;
    }
  }
  return false;
}

// ==========================================================================
// ImagingEngine::UIElement::SetBoundingRect
// Address: 100e4e30   Size: 19 bytes
// Mangled: ?SetBoundingRect@UIElement@ImagingEngine@@UAEXABU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UIElement::SetBoundingRect(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::UIElement::SetBoundingRect
          (UIElement *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1->pad_0x0 + 4);
  uVar2 = *(undefined4 *)&param_1->field_0x8;
  uVar3 = *(undefined4 *)((int)&param_1->field_0x8 + 4);
  *(undefined4 *)&this->field_0x4 = *(undefined4 *)param_1->pad_0x0;
  *(undefined4 *)&this->field_0x8 = uVar1;
  *(undefined4 *)((int)&this->field_0x8 + 4) = uVar2;
  *(undefined4 *)&this->field_0x10 = uVar3;
  return;
}

// ==========================================================================
// ImagingEngine::UIElement::GetBoundingRect
// Address: 100e4e50   Size: 19 bytes
// Mangled: ?GetBoundingRect@UIElement@ImagingEngine@@UBE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: virtual struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::UIElement::GetBoundingRect(void)const  */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::UIElement::GetBoundingRect
          (UIElement *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)&this->field_0x8;
  uVar2 = *(undefined4 *)((int)&this->field_0x8 + 4);
  uVar3 = *(undefined4 *)&this->field_0x10;
  *(undefined4 *)__return_storage_ptr__->pad_0x0 = *(undefined4 *)&this->field_0x4;
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = uVar1;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = uVar2;
  *(undefined4 *)((int)&__return_storage_ptr__->field_0x8 + 4) = uVar3;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::UIElement::Copy
// Address: 100e4e70   Size: 24 bytes
// Mangled: ?Copy@UIElement@ImagingEngine@@UAEXPBUIUIElement@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UIElement::Copy(struct ImagingEngine::IUIElement
   const *) */

void __thiscall ImagingEngine::UIElement::Copy(UIElement *this,IUIElement *param_1)

{
  *(IUIElement *)((int)&this->field_0x18 + 4) = param_1[0x1c];
  *(undefined4 *)&this->field_0x20 = *(undefined4 *)(param_1 + 0x20);
  return;
}

// ==========================================================================
// ImagingEngine::UIElement::SetAnchor
// Address: 100e4e90   Size: 23 bytes
// Mangled: ?SetAnchor@UIElement@ImagingEngine@@UAEXABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UIElement::SetAnchor(struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::UIElement::SetAnchor(UIElement *this,PointT<ImagingEngine::IntegerTypes> *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)&this->field_0x10 + 4) = *(undefined4 *)param_1;
  *(undefined4 *)&this->field_0x18 = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::UIElement::GetAnchor
// Address: 100e4eb0   Size: 23 bytes
// Mangled: ?GetAnchor@UIElement@ImagingEngine@@UBE?AU?$PointT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: virtual struct ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::UIElement::GetAnchor(void)const  */

void __thiscall ImagingEngine::UIElement::GetAnchor(UIElement *this)

{
  undefined4 uVar1;
  undefined4 *in_stack_00000004;
  
  uVar1 = *(undefined4 *)&this->field_0x18;
  *in_stack_00000004 = *(undefined4 *)((int)&this->field_0x10 + 4);
  in_stack_00000004[1] = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::UIElement::SetVisible
// Address: 100e4ed0   Size: 15 bytes
// Mangled: ?SetVisible@UIElement@ImagingEngine@@UAEX_N@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UIElement::SetVisible(bool) */

void __thiscall ImagingEngine::UIElement::SetVisible(UIElement *this,bool param_1)

{
  *(bool *)((int)&this->field_0x18 + 4) = param_1;
  return;
}

// ==========================================================================
// ImagingEngine::UIElement::IsVisible
// Address: 100e4ef0   Size: 4 bytes
// Mangled: ?IsVisible@UIElement@ImagingEngine@@UBE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::UIElement::IsVisible(void)const  */

bool __thiscall ImagingEngine::UIElement::IsVisible(UIElement *this)

{
  return (bool)*(undefined1 *)((int)&this->field_0x18 + 4);
}

// ==========================================================================
// ImagingEngine::UIElement::GetCursor
// Address: 100e4f00   Size: 4 bytes
// Mangled: ?GetCursor@UIElement@ImagingEngine@@UBEPBGXZ
// ==========================================================================
/* public: virtual unsigned short const * __thiscall ImagingEngine::UIElement::GetCursor(void)const
    */

ushort * __thiscall ImagingEngine::UIElement::GetCursor(UIElement *this)

{
  return *(ushort **)&this->field_0x20;
}

// ==========================================================================
// ImagingEngine::UIElement::SetCursor
// Address: 100e4f10   Size: 15 bytes
// Mangled: ?SetCursor@UIElement@ImagingEngine@@UAEXPAG@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UIElement::SetCursor(unsigned short *) */

void __thiscall ImagingEngine::UIElement::SetCursor(UIElement *this,ushort *param_1)

{
  *(ushort **)&this->field_0x20 = param_1;
  return;
}

