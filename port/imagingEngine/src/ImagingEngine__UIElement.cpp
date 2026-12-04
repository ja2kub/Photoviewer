// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIElement
#include "../compat.h"

// ==========================================================================
// ImagingEngine__UIElement__GhidraQ_scalar_deleting_destructor
// Address: 100e4dc0   Size: 38 bytes
// Mangled: ??_GUIElement@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__UIElement__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__UIElement___scalar_deleting_destructor_(UIElement *self,uint param_1)

{
  self->vftable = (UIElement_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x24);
  }
  return self;
}

// ==========================================================================
// IsHit
// Address: 100e4df0   Size: 51 bytes
// Mangled: ?IsHit@UIElement@ImagingEngine@@UBE_NABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_UIElement_IsHit(struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &)const  */

bool __thiscall
ImagingEngine_UIElement_IsHit(UIElement *self,PointT_ImagingEngine_IntegerTypes *param_1)

{
  if (*(char *)((int)&self->field_0x18 + 4) != '\0') {
    if ((((*(int *)&self->field_0x4 <= *(int *)param_1) &&
         (*(int *)param_1 < *(int *)((int)&self->field_0x8 + 4))) &&
        (*(int *)&self->field_0x8 <= *(int *)(param_1 + 4))) &&
       (*(int *)(param_1 + 4) < *(int *)&self->field_0x10)) {
      return true;
    }
  }
  return false;
}

// ==========================================================================
// SetBoundingRect
// Address: 100e4e30   Size: 19 bytes
// Mangled: ?SetBoundingRect@UIElement@ImagingEngine@@UAEXABU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_UIElement_SetBoundingRect(struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const &) */

void __thiscall
ImagingEngine_UIElement_SetBoundingRect
          (UIElement *self,RectT_ImagingEngine_IntegerTypes *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + 4);
  uVar2 = *(undefined4 *)&GhidraSub(&(param_1), 0x8, 8);
  uVar3 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
  *(undefined4 *)&self->field_0x4 = *(undefined4 *)GhidraSub(&(param_1), 0x0, 8);
  *(undefined4 *)&self->field_0x8 = uVar1;
  *(undefined4 *)((int)&self->field_0x8 + 4) = uVar2;
  *(undefined4 *)&self->field_0x10 = uVar3;
  return;
}

// ==========================================================================
// GetBoundingRect
// Address: 100e4e50   Size: 19 bytes
// Mangled: ?GetBoundingRect@UIElement@ImagingEngine@@UBE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: virtual struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> __thiscall
   ImagingEngine_UIElement_GetBoundingRect(void)const  */

RectT_ImagingEngine_IntegerTypes * __thiscall
ImagingEngine_UIElement_GetBoundingRect
          (UIElement *self,RectT_ImagingEngine_IntegerTypes *__return_storage_ptr__)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)&self->field_0x8;
  uVar2 = *(undefined4 *)((int)&self->field_0x8 + 4);
  uVar3 = *(undefined4 *)&self->field_0x10;
  *(undefined4 *)__return_storage_ptr__->pad_0x0 = *(undefined4 *)&self->field_0x4;
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = uVar1;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = uVar2;
  *(undefined4 *)((int)&__return_storage_ptr__->field_0x8 + 4) = uVar3;
  return __return_storage_ptr__;
}

// ==========================================================================
// Copy
// Address: 100e4e70   Size: 24 bytes
// Mangled: ?Copy@UIElement@ImagingEngine@@UAEXPBUIUIElement@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_UIElement_Copy(struct IUIElement
   const *) */

void __thiscall ImagingEngine_UIElement_Copy(UIElement *self,IUIElement *param_1)

{
  *(IUIElement *)((int)&self->field_0x18 + 4) = param_1[0x1c];
  *(undefined4 *)&self->field_0x20 = *(undefined4 *)(param_1 + 0x20);
  return;
}

// ==========================================================================
// SetAnchor
// Address: 100e4e90   Size: 23 bytes
// Mangled: ?SetAnchor@UIElement@ImagingEngine@@UAEXABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_UIElement_SetAnchor(struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &) */

void ImagingEngine_UIElement_SetAnchor(UIElement *self,PointT_ImagingEngine_IntegerTypes *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)&self->field_0x10 + 4) = *(undefined4 *)param_1;
  *(undefined4 *)&self->field_0x18 = uVar1;
  return;
}

// ==========================================================================
// GetAnchor
// Address: 100e4eb0   Size: 23 bytes
// Mangled: ?GetAnchor@UIElement@ImagingEngine@@UBE?AU?$PointT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: virtual struct ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> __thiscall
   ImagingEngine_UIElement_GetAnchor(void)const  */

void __thiscall ImagingEngine_UIElement_GetAnchor(UIElement *self)

{
  undefined4 uVar1;
  undefined4 *in_stack_00000004;
  
  uVar1 = *(undefined4 *)&self->field_0x18;
  *in_stack_00000004 = *(undefined4 *)((int)&self->field_0x10 + 4);
  in_stack_00000004[1] = uVar1;
  return;
}

// ==========================================================================
// SetVisible
// Address: 100e4ed0   Size: 15 bytes
// Mangled: ?SetVisible@UIElement@ImagingEngine@@UAEX_N@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_UIElement_SetVisible(bool) */

void __thiscall ImagingEngine_UIElement_SetVisible(UIElement *self,bool param_1)

{
  *(bool *)((int)&self->field_0x18 + 4) = param_1;
  return;
}

// ==========================================================================
// IsVisible
// Address: 100e4ef0   Size: 4 bytes
// Mangled: ?IsVisible@UIElement@ImagingEngine@@UBE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_UIElement_IsVisible(void)const  */

bool __thiscall ImagingEngine_UIElement_IsVisible(UIElement *self)

{
  return (bool)*(undefined1 *)((int)&self->field_0x18 + 4);
}

// ==========================================================================
// GetCursor
// Address: 100e4f00   Size: 4 bytes
// Mangled: ?GetCursor@UIElement@ImagingEngine@@UBEPBGXZ
// ==========================================================================
/* public: virtual unsigned short const * __thiscall ImagingEngine_UIElement_GetCursor(void)const
    */

ushort * __thiscall ImagingEngine_UIElement_GetCursor(UIElement *self)

{
  return *(ushort **)&self->field_0x20;
}

// ==========================================================================
// SetCursor
// Address: 100e4f10   Size: 15 bytes
// Mangled: ?SetCursor@UIElement@ImagingEngine@@UAEXPAG@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_UIElement_SetCursor(unsigned short *) */

void __thiscall ImagingEngine_UIElement_SetCursor(UIElement *self,ushort *param_1)

{
  *(ushort **)&self->field_0x20 = param_1;
  return;
}

