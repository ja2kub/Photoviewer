// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__RectangleHandle
#include "../types.h"

// ==========================================================================
// ImagingEngine__RectangleHandle::GhidraQ_vector_deleting_destructor
// Address: 180097760   Size: 43 bytes
// Mangled: ??_ERectangleHandle@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__RectangleHandle::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__RectangleHandle___vector_deleting_destructor_(RectangleHandle *self,uint param_1)

{
  self->vftable = (RectangleHandle_vtbl *)&UIElement___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x58);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__RectangleHandle__Create
// Address: 180097794   Size: 155 bytes
// Mangled: ?Create@RectangleHandle@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__RectangleHandle__Create(class
   ImagingEngine__RectangleHandle * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__RectangleHandle__Create(RectangleHandle **param_1)

{
  undefined8 uVar1;
  RectangleHandle *pRVar2;
  undefined8 *puVar3;
  float in_XMM1_Da;
  undefined1 local_28[16];
  undefined1 local_18[16];
  
  pRVar2 = BasePrivate__New(0x58,true);
  if (pRVar2 == (RectangleHandle *)0x0) {
    pRVar2 = (RectangleHandle *)0x0;
  }
  else {
    *(undefined8 *)&pRVar2->field_0x8 = 0;
    *(undefined8 *)&pRVar2->field_0x10 = 0;
    pRVar2->field_0x18 = 0;
    *(undefined8 *)&pRVar2[1].field_0x8 = 0;
    pRVar2->vftable = (RectangleHandle_vtbl *)&ImagingEngine_RectangleHandle___vftable_;
    *(undefined1 *)&pRVar2[1].vftable = 1;
    *(undefined4 *)&pRVar2[2].field_0x10 = 0x3f800000;
    puVar3 = (undefined8 *)DrawUIElement__GetPixelABGR32F((ulong)local_28,in_XMM1_Da);
    uVar1 = puVar3[1];
    *(undefined8 *)&pRVar2[1].field_0x10 = *puVar3;
    pRVar2[1].field_0x18 = uVar1;
    puVar3 = (undefined8 *)DrawUIElement__GetPixelABGR32F((ulong)local_18,in_XMM1_Da);
    uVar1 = puVar3[1];
    pRVar2[2].vftable = (RectangleHandle_vtbl *)*puVar3;
    *(undefined8 *)&pRVar2[2].field_0x8 = uVar1;
  }
  *param_1 = pRVar2;
  return;
}

// ==========================================================================
// ImagingEngine__RectangleHandle__Draw
// Address: 180097840   Size: 167 bytes
// Mangled: ?Draw@RectangleHandle@ImagingEngine@@UEAAXPEAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__RectangleHandle__Draw(class
   ImagingEngine__ImageBuffer * __ptr64,enum API__IImageBuffer__PreferredBufferLocation) __ptr64 */

void __thiscall
ImagingEngine__RectangleHandle__Draw
          (RectangleHandle *self,ImageBuffer *param_1,PreferredBufferLocation param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 (*pauVar3) [8];
  RectT__ImagingEngine_IntegerTypes *pRVar4;
  DrawUIElement *this_00;
  undefined1 auStack_58[32];
  RectT__ImagingEngine_IntegerTypes local_38;
  undefined1 local_28[16];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  cVar1 = (*self->vftable->IsVisible)(self);
  if (cVar1 != '\0') {
    this_00 = (DrawUIElement *)self;
    pauVar3 = (undefined1 (*) [8])(*self->vftable->GetBoundingRect)(self,local_28);
    memcpy(&(local_38.pad_0x0), *pauVar3, sizeof(local_38.pad_0x0));
    local_38.field_0x8 = pauVar3[1];
    bVar2 = DrawUIElement__HasIntersectingArea(this_00,param_1,&local_38);
    if (bVar2) {
      pRVar4 = (RectT__ImagingEngine_IntegerTypes *)
               (*self->vftable->GetBoundingRect)(self,local_28);
      DrawUIElement__DrawRectOutline((DrawUIElement *)self,param_1,param_2,pRVar4);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__RectangleHandle__SetAnchor
// Address: 1800978f0   Size: 143 bytes
// Mangled: ?SetAnchor@RectangleHandle@ImagingEngine@@UEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__RectangleHandle__SetAnchor(struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__RectangleHandle__SetAnchor
          (RectangleHandle *self,PointT__ImagingEngine_IntegerTypes *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 auStack_48[32];
  tagSIZE local_28 [8];
  RectT__ImagingEngine_IntegerTypes local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  (*self->vftable->GetBoundingRect)(self,&local_20);
  RectT__ImagingEngine_IntegerTypes__Size(&local_20);
  self->field_0x18 = *(undefined8 *)param_1;
  pcVar1 = self->vftable->SetBoundingRect;
  uVar2 = RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
                    (&local_20,(tagPOINT *)param_1,local_28);
  (*pcVar1)(self,uVar2);
  return;
}

// ==========================================================================
// ImagingEngine__RectangleHandle__SetRectangleHandleRect
// Address: 180097988   Size: 56 bytes
// Mangled: ?SetRectangleHandleRect@RectangleHandle@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__RectangleHandle__SetRectangleHandleRect(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__RectangleHandle__SetRectangleHandleRect
          (RectangleHandle *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  (*self->vftable->SetAnchor)(self);
  (*self->vftable->SetBoundingRect)(self,param_1);
  return;
}

