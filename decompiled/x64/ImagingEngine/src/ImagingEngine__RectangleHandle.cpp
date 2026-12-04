// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RectangleHandle
#include "../types.h"

// ==========================================================================
// ImagingEngine::RectangleHandle::`vector_deleting_destructor'
// Address: 180097760   Size: 43 bytes
// Mangled: ??_ERectangleHandle@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::RectangleHandle::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::RectangleHandle::_vector_deleting_destructor_(RectangleHandle *this,uint param_1)

{
  this->vftable = (RectangleHandle_vtbl *)&UIElement::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RectangleHandle::Create
// Address: 180097794   Size: 155 bytes
// Mangled: ?Create@RectangleHandle@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine::RectangleHandle::Create(class
   ImagingEngine::RectangleHandle * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::RectangleHandle::Create(RectangleHandle **param_1)

{
  undefined8 uVar1;
  RectangleHandle *pRVar2;
  undefined8 *puVar3;
  float in_XMM1_Da;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  pRVar2 = BasePrivate::New(0x58,true);
  if (pRVar2 == (RectangleHandle *)0x0) {
    pRVar2 = (RectangleHandle *)0x0;
  }
  else {
    *(undefined8 *)&pRVar2->field_0x8 = 0;
    *(undefined8 *)&pRVar2->field_0x10 = 0;
    pRVar2->field_0x18 = 0;
    *(undefined8 *)&pRVar2[1].field_0x8 = 0;
    pRVar2->vftable = (RectangleHandle_vtbl *)&_vftable_;
    *(undefined1 *)&pRVar2[1].vftable = 1;
    *(undefined4 *)&pRVar2[2].field_0x10 = 0x3f800000;
    puVar3 = (undefined8 *)DrawUIElement::GetPixelABGR32F((ulong)local_28,in_XMM1_Da);
    uVar1 = puVar3[1];
    *(undefined8 *)&pRVar2[1].field_0x10 = *puVar3;
    pRVar2[1].field_0x18 = uVar1;
    puVar3 = (undefined8 *)DrawUIElement::GetPixelABGR32F((ulong)local_18,in_XMM1_Da);
    uVar1 = puVar3[1];
    pRVar2[2].vftable = (RectangleHandle_vtbl *)*puVar3;
    *(undefined8 *)&pRVar2[2].field_0x8 = uVar1;
  }
  *param_1 = pRVar2;
  return;
}

// ==========================================================================
// ImagingEngine::RectangleHandle::Draw
// Address: 180097840   Size: 167 bytes
// Mangled: ?Draw@RectangleHandle@ImagingEngine@@UEAAXPEAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::RectangleHandle::Draw(class
   ImagingEngine::ImageBuffer * __ptr64,enum API::IImageBuffer::PreferredBufferLocation) __ptr64 */

void __thiscall
ImagingEngine::RectangleHandle::Draw
          (RectangleHandle *this,ImageBuffer *param_1,PreferredBufferLocation param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 (*pauVar3) [8];
  RectT<ImagingEngine::IntegerTypes> *pRVar4;
  DrawUIElement *this_00;
  undefined1 auStack_58 [32];
  RectT<ImagingEngine::IntegerTypes> local_38;
  undefined1 local_28 [16];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  cVar1 = (*this->vftable->IsVisible)();
  if (cVar1 != '\0') {
    this_00 = (DrawUIElement *)this;
    pauVar3 = (undefined1 (*) [8])(*this->vftable->GetBoundingRect)(this,local_28);
    local_38.pad_0x0 = *pauVar3;
    local_38.field_0x8 = pauVar3[1];
    bVar2 = DrawUIElement::HasIntersectingArea(this_00,param_1,&local_38);
    if (bVar2) {
      pRVar4 = (RectT<ImagingEngine::IntegerTypes> *)
               (*this->vftable->GetBoundingRect)(this,local_28);
      DrawUIElement::DrawRectOutline((DrawUIElement *)this,param_1,param_2,pRVar4);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::RectangleHandle::SetAnchor
// Address: 1800978f0   Size: 143 bytes
// Mangled: ?SetAnchor@RectangleHandle@ImagingEngine@@UEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::RectangleHandle::SetAnchor(struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::RectangleHandle::SetAnchor
          (RectangleHandle *this,PointT<ImagingEngine::IntegerTypes> *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 auStack_48 [32];
  tagSIZE local_28 [8];
  RectT<ImagingEngine::IntegerTypes> local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  (*this->vftable->GetBoundingRect)(this,&local_20);
  RectT<ImagingEngine::IntegerTypes>::Size(&local_20);
  this->field_0x18 = *(undefined8 *)param_1;
  pcVar1 = this->vftable->SetBoundingRect;
  uVar2 = RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                    (&local_20,(tagPOINT *)param_1,local_28);
  (*pcVar1)(this,uVar2);
  return;
}

// ==========================================================================
// ImagingEngine::RectangleHandle::SetRectangleHandleRect
// Address: 180097988   Size: 56 bytes
// Mangled: ?SetRectangleHandleRect@RectangleHandle@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::RectangleHandle::SetRectangleHandleRect(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::RectangleHandle::SetRectangleHandleRect
          (RectangleHandle *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  (*this->vftable->SetAnchor)();
  (*this->vftable->SetBoundingRect)(this,param_1);
  return;
}

