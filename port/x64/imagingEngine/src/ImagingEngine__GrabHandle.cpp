// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__GrabHandle
#include "../types.h"

// ==========================================================================
// ImagingEngine__GrabHandle::GhidraQ_vector_deleting_destructor
// Address: 1800974c0   Size: 43 bytes
// Mangled: ??_EGrabHandle@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__GrabHandle::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__GrabHandle___vector_deleting_destructor_(GrabHandle *self,uint param_1)

{
  self->vftable = (GrabHandle_vtbl *)&UIElement___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x60);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__GrabHandle__Copy
// Address: 180097500   Size: 45 bytes
// Mangled: ?Copy@GrabHandle@ImagingEngine@@UEAAXPEBUIUIElement@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__GrabHandle__Copy(struct ImagingEngine__IUIElement
   const * __ptr64) __ptr64 */

void __thiscall ImagingEngine__GrabHandle__Copy(GrabHandle *self,IUIElement *param_1)

{
  undefined8 uVar1;
  
  *(IUIElement *)&self->field_0x20 = param_1[0x20];
  self->field_0x28 = *(undefined8 *)(param_1 + 0x28);
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  self->field_0x30 = *(undefined8 *)(param_1 + 0x30);
  self->field_0x38 = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  self->field_0x40 = *(undefined8 *)(param_1 + 0x40);
  self->field_0x48 = uVar1;
  *(undefined4 *)&self->field_0x50 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)&self->field_0x58 = *(undefined4 *)(param_1 + 0x58);
  return;
}

// ==========================================================================
// ImagingEngine__GrabHandle__Create
// Address: 180097534   Size: 160 bytes
// Mangled: ?Create@GrabHandle@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__GrabHandle__Create(class ImagingEngine__GrabHandle *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine__GrabHandle__Create(GrabHandle **param_1)

{
  undefined8 uVar1;
  GrabHandle *pGVar2;
  undefined8 *puVar3;
  float in_XMM1_Da;
  undefined1 local_28[16];
  undefined1 local_18[16];
  
  pGVar2 = BasePrivate__New(0x60,true);
  if (pGVar2 == (GrabHandle *)0x0) {
    pGVar2 = (GrabHandle *)0x0;
  }
  else {
    *(undefined8 *)&pGVar2->field_0x8 = 0;
    *(undefined8 *)&pGVar2->field_0x10 = 0;
    pGVar2->field_0x18 = 0;
    pGVar2->field_0x28 = 0;
    pGVar2->vftable = (GrabHandle_vtbl *)&ImagingEngine_GrabHandle___vftable_;
    *(undefined1 *)&pGVar2->field_0x20 = 1;
    *(undefined4 *)&pGVar2->field_0x50 = 0x3f800000;
    *(undefined4 *)&pGVar2->field_0x58 = 6;
    puVar3 = (undefined8 *)DrawUIElement__GetPixelABGR32F((ulong)local_28,in_XMM1_Da);
    uVar1 = puVar3[1];
    pGVar2->field_0x30 = *puVar3;
    pGVar2->field_0x38 = uVar1;
    puVar3 = (undefined8 *)DrawUIElement__GetPixelABGR32F((ulong)local_18,in_XMM1_Da);
    uVar1 = puVar3[1];
    pGVar2->field_0x40 = *puVar3;
    pGVar2->field_0x48 = uVar1;
  }
  *param_1 = pGVar2;
  return;
}

// ==========================================================================
// ImagingEngine__GrabHandle__Draw
// Address: 1800975e0   Size: 212 bytes
// Mangled: ?Draw@GrabHandle@ImagingEngine@@UEAAXPEAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__GrabHandle__Draw(class ImagingEngine__ImageBuffer *
   __ptr64,enum API__IImageBuffer__PreferredBufferLocation) __ptr64 */

void __thiscall
ImagingEngine__GrabHandle__Draw
          (GrabHandle *self,ImageBuffer *param_1,PreferredBufferLocation param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 (*pauVar3) [8];
  PixelABGR32F *pPVar4;
  GrabHandle *pGVar5;
  undefined1 auStackY_68[32];
  RectT__ImagingEngine_IntegerTypes local_38;
  undefined1 local_28[16];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_68;
  cVar1 = (*self->vftable->IsVisible)(self);
  if (cVar1 != '\0') {
    pGVar5 = self;
    pauVar3 = (undefined1 (*) [8])(*self->vftable->GetBoundingRect)(self,local_28);
    memcpy(&(local_38.pad_0x0), *pauVar3, sizeof(local_38.pad_0x0));
    local_38.field_0x8 = pauVar3[1];
    bVar2 = DrawUIElement__HasIntersectingArea((DrawUIElement *)pGVar5,param_1,&local_38);
    if (bVar2) {
      (*self->vftable->GetBoundingRect)(self,&local_38);
      pGVar5 = self;
      pPVar4 = (PixelABGR32F *)(*self->vftable->GetFillColor)(self,local_28);
      DrawUIElement__DrawRect((DrawUIElement *)pGVar5,param_1,param_2,&local_38,pPVar4);
      DrawUIElement__DrawRectOutline((DrawUIElement *)self,param_1,param_2,&local_38);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__GrabHandle__SetAnchor
// Address: 1800976c0   Size: 143 bytes
// Mangled: ?SetAnchor@GrabHandle@ImagingEngine@@UEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__GrabHandle__SetAnchor(struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__GrabHandle__SetAnchor(GrabHandle *self,PointT__ImagingEngine_IntegerTypes *param_1)

{
  undefined1 auStack_58[32];
  tagPOINT local_38;
  tagPOINT local_30;
  RectT__ImagingEngine_IntegerTypes local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  self->field_0x18 = *(undefined8 *)param_1;
  local_30 = *(tagPOINT *)param_1;
  local_38.x = *(int *)&self->field_0x58 / -2;
  local_38.y = local_38.x;
  PointT__ImagingEngine_IntegerTypes__operator_plus_assign
            ((PointT__ImagingEngine_IntegerTypes *)&local_30,&local_38);
  local_38.x = *(LONG *)&self->field_0x58;
  local_38.y = local_38.x;
  RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
            (&local_28,&local_30,(tagSIZE *)&local_38);
  (*self->vftable->SetBoundingRect)(self,&local_28);
  return;
}

