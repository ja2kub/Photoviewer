// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__UIElement
#include "../types.h"

// ==========================================================================
// ImagingEngine__UIElement::GhidraQ_vector_deleting_destructor
// Address: 180098380   Size: 43 bytes
// Mangled: ??_EUIElement@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__UIElement::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UIElement___vector_deleting_destructor_(UIElement *self,uint param_1)

{
  self->vftable = (UIElement_vtbl *)&ImagingEngine_UIElement___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIElement__Copy
// Address: 1800983c0   Size: 15 bytes
// Mangled: ?Copy@UIElement@ImagingEngine@@UEAAXPEBUIUIElement@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__UIElement__Copy(struct ImagingEngine__IUIElement
   const * __ptr64) __ptr64 */

void __thiscall ImagingEngine__UIElement__Copy(UIElement *self,IUIElement *param_1)

{
  *(IUIElement *)&self->field_0x20 = param_1[0x20];
  self->field_0x28 = *(undefined8 *)(param_1 + 0x28);
  return;
}

// ==========================================================================
// ImagingEngine__UIElement__GetAnchor
// Address: 1800983e0   Size: 11 bytes
// Mangled: ?GetAnchor@UIElement@ImagingEngine@@UEBA?AU?$PointT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: virtual struct ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__UIElement__GetAnchor(void)const __ptr64 */

void __thiscall ImagingEngine__UIElement__GetAnchor(UIElement *self)

{
  undefined8 *in_RDX;
  
  *in_RDX = self->field_0x18;
  return;
}

// ==========================================================================
// ImagingEngine__UIElement__GetBoundingRect
// Address: 180098400   Size: 12 bytes
// Mangled: ?GetBoundingRect@UIElement@ImagingEngine@@UEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: virtual struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__UIElement__GetBoundingRect(void)const __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__UIElement__GetBoundingRect
          (UIElement *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__)

{
  undefined8 uVar1;
  
  uVar1 = self->field_0x10;
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = self->field_0x8;
  __return_storage_ptr__->field_0x8 = uVar1;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__UIElement__GetCursor
// Address: 180098420   Size: 5 bytes
// Mangled: ?GetCursor@UIElement@ImagingEngine@@UEBAPEBGXZ
// ==========================================================================
/* public: virtual unsigned short const * __ptr64 __cdecl
   ImagingEngine__UIElement__GetCursor(void)const __ptr64 */

ushort * __thiscall ImagingEngine__UIElement__GetCursor(UIElement *self)

{
  return (ushort *)self->field_0x28;
}

// ==========================================================================
// ImagingEngine__UIElement__IsHit
// Address: 180098430   Size: 38 bytes
// Mangled: ?IsHit@UIElement@ImagingEngine@@UEBA_NAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__UIElement__IsHit(struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const & __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine__UIElement__IsHit(UIElement *self,PointT__ImagingEngine_IntegerTypes *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if ((((*(char *)&self->field_0x20 != '\0') && (*(int *)&self->field_0x8 <= *(int *)param_1)) &&
      (*(int *)param_1 < *(int *)&self->field_0x10)) &&
     ((*(int *)((longlong)&self->field_0x8 + 4) <= *(int *)(param_1 + 4) &&
      (*(int *)(param_1 + 4) < *(int *)((longlong)&self->field_0x10 + 4))))) {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine__UIElement__IsVisible
// Address: 180098460   Size: 4 bytes
// Mangled: ?IsVisible@UIElement@ImagingEngine@@UEBA_NXZ
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__UIElement__IsVisible(void)const __ptr64 */

bool __thiscall ImagingEngine__UIElement__IsVisible(UIElement *self)

{
  return (bool)*(undefined1 *)&self->field_0x20;
}

// ==========================================================================
// ImagingEngine__UIElement__SetAnchor
// Address: 180098470   Size: 8 bytes
// Mangled: ?SetAnchor@UIElement@ImagingEngine@@UEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__UIElement__SetAnchor(struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UIElement__SetAnchor(UIElement *self,PointT__ImagingEngine_IntegerTypes *param_1)

{
  self->field_0x18 = *(undefined8 *)param_1;
  return;
}

// ==========================================================================
// ImagingEngine__UIElement__SetBoundingRect
// Address: 180098480   Size: 9 bytes
// Mangled: ?SetBoundingRect@UIElement@ImagingEngine@@UEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__UIElement__SetBoundingRect(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UIElement__SetBoundingRect
          (UIElement *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  undefined8 uVar1;
  
  uVar1 = param_1->field_0x8;
  self->field_0x8 = *(undefined8 *)param_1->pad_0x0;
  self->field_0x10 = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine__UIElement__SetCursor
// Address: 180098490   Size: 5 bytes
// Mangled: ?SetCursor@UIElement@ImagingEngine@@UEAAXPEAG@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__UIElement__SetCursor(unsigned short * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine__UIElement__SetCursor(UIElement *self,ushort *param_1)

{
  self->field_0x28 = param_1;
  return;
}

// ==========================================================================
// ImagingEngine__UIElement__SetVisible
// Address: 1800984a0   Size: 4 bytes
// Mangled: ?SetVisible@UIElement@ImagingEngine@@UEAAX_N@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__UIElement__SetVisible(bool) __ptr64 */

void __thiscall ImagingEngine__UIElement__SetVisible(UIElement *self,bool param_1)

{
  *(bool *)&self->field_0x20 = param_1;
  return;
}

