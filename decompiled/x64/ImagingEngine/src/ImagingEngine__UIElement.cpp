// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIElement
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIElement::`vector_deleting_destructor'
// Address: 180098380   Size: 43 bytes
// Mangled: ??_EUIElement@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::UIElement::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UIElement::_vector_deleting_destructor_(UIElement *this,uint param_1)

{
  this->vftable = (UIElement_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIElement::Copy
// Address: 1800983c0   Size: 15 bytes
// Mangled: ?Copy@UIElement@ImagingEngine@@UEAAXPEBUIUIElement@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::UIElement::Copy(struct ImagingEngine::IUIElement
   const * __ptr64) __ptr64 */

void __thiscall ImagingEngine::UIElement::Copy(UIElement *this,IUIElement *param_1)

{
  *(IUIElement *)&this->field_0x20 = param_1[0x20];
  this->field_0x28 = *(undefined8 *)(param_1 + 0x28);
  return;
}

// ==========================================================================
// ImagingEngine::UIElement::GetAnchor
// Address: 1800983e0   Size: 11 bytes
// Mangled: ?GetAnchor@UIElement@ImagingEngine@@UEBA?AU?$PointT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: virtual struct ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::UIElement::GetAnchor(void)const __ptr64 */

void __thiscall ImagingEngine::UIElement::GetAnchor(UIElement *this)

{
  undefined8 *in_RDX;
  
  *in_RDX = this->field_0x18;
  return;
}

// ==========================================================================
// ImagingEngine::UIElement::GetBoundingRect
// Address: 180098400   Size: 12 bytes
// Mangled: ?GetBoundingRect@UIElement@ImagingEngine@@UEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: virtual struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::UIElement::GetBoundingRect(void)const __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::UIElement::GetBoundingRect
          (UIElement *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__)

{
  undefined8 uVar1;
  
  uVar1 = this->field_0x10;
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = this->field_0x8;
  __return_storage_ptr__->field_0x8 = uVar1;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::UIElement::GetCursor
// Address: 180098420   Size: 5 bytes
// Mangled: ?GetCursor@UIElement@ImagingEngine@@UEBAPEBGXZ
// ==========================================================================
/* public: virtual unsigned short const * __ptr64 __cdecl
   ImagingEngine::UIElement::GetCursor(void)const __ptr64 */

ushort * __thiscall ImagingEngine::UIElement::GetCursor(UIElement *this)

{
  return (ushort *)this->field_0x28;
}

// ==========================================================================
// ImagingEngine::UIElement::IsHit
// Address: 180098430   Size: 38 bytes
// Mangled: ?IsHit@UIElement@ImagingEngine@@UEBA_NAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::UIElement::IsHit(struct ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes> const & __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine::UIElement::IsHit(UIElement *this,PointT<ImagingEngine::IntegerTypes> *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if ((((*(char *)&this->field_0x20 != '\0') && (*(int *)&this->field_0x8 <= *(int *)param_1)) &&
      (*(int *)param_1 < *(int *)&this->field_0x10)) &&
     ((*(int *)((longlong)&this->field_0x8 + 4) <= *(int *)(param_1 + 4) &&
      (*(int *)(param_1 + 4) < *(int *)((longlong)&this->field_0x10 + 4))))) {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine::UIElement::IsVisible
// Address: 180098460   Size: 4 bytes
// Mangled: ?IsVisible@UIElement@ImagingEngine@@UEBA_NXZ
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::UIElement::IsVisible(void)const __ptr64 */

bool __thiscall ImagingEngine::UIElement::IsVisible(UIElement *this)

{
  return (bool)*(undefined1 *)&this->field_0x20;
}

// ==========================================================================
// ImagingEngine::UIElement::SetAnchor
// Address: 180098470   Size: 8 bytes
// Mangled: ?SetAnchor@UIElement@ImagingEngine@@UEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::UIElement::SetAnchor(struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::UIElement::SetAnchor(UIElement *this,PointT<ImagingEngine::IntegerTypes> *param_1)

{
  this->field_0x18 = *(undefined8 *)param_1;
  return;
}

// ==========================================================================
// ImagingEngine::UIElement::SetBoundingRect
// Address: 180098480   Size: 9 bytes
// Mangled: ?SetBoundingRect@UIElement@ImagingEngine@@UEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::UIElement::SetBoundingRect(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::UIElement::SetBoundingRect
          (UIElement *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  undefined8 uVar1;
  
  uVar1 = param_1->field_0x8;
  this->field_0x8 = *(undefined8 *)param_1->pad_0x0;
  this->field_0x10 = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::UIElement::SetCursor
// Address: 180098490   Size: 5 bytes
// Mangled: ?SetCursor@UIElement@ImagingEngine@@UEAAXPEAG@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::UIElement::SetCursor(unsigned short * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine::UIElement::SetCursor(UIElement *this,ushort *param_1)

{
  this->field_0x28 = param_1;
  return;
}

// ==========================================================================
// ImagingEngine::UIElement::SetVisible
// Address: 1800984a0   Size: 4 bytes
// Mangled: ?SetVisible@UIElement@ImagingEngine@@UEAAX_N@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::UIElement::SetVisible(bool) __ptr64 */

void __thiscall ImagingEngine::UIElement::SetVisible(UIElement *this,bool param_1)

{
  *(bool *)&this->field_0x20 = param_1;
  return;
}

