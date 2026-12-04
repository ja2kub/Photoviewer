// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::GhostArea
#include "../types.h"

// ==========================================================================
// ImagingEngine::GhostArea::GhostArea
// Address: 1800979c8   Size: 133 bytes
// Mangled: ??0GhostArea@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::GhostArea::GhostArea(void) __ptr64 */

GhostArea * __thiscall ImagingEngine::GhostArea::GhostArea(GhostArea *this)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  float in_XMM1_Da;
  undefined1 local_18 [24];
  
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  this->field_0x28 = 0;
  this->vftable = (GhostArea_vtbl *)&_vftable_;
  *(undefined1 *)&this->field_0x20 = 1;
  *(undefined4 *)&this->field_0x50 = 0x3f800000;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  puVar2 = (undefined8 *)DrawUIElement::GetPixelABGR32F((ulong)local_18,in_XMM1_Da);
  uVar1 = puVar2[1];
  this->field_0x30 = *puVar2;
  this->field_0x38 = uVar1;
  puVar2 = (undefined8 *)DrawUIElement::GetPixelABGR32F((ulong)local_18,in_XMM1_Da);
  uVar1 = puVar2[1];
  this->field_0x40 = *puVar2;
  this->field_0x48 = uVar1;
  return this;
}

// ==========================================================================
// ImagingEngine::GhostArea::`scalar_deleting_destructor'
// Address: 180097a60   Size: 43 bytes
// Mangled: ??_GGhostArea@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::GhostArea::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::GhostArea::_scalar_deleting_destructor_(GhostArea *this,uint param_1)

{
  this->vftable = (GhostArea_vtbl *)&UIElement::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x78);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::GhostArea::Copy
// Address: 180097aa0   Size: 57 bytes
// Mangled: ?Copy@GhostArea@ImagingEngine@@UEAAXPEBUIUIElement@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::GhostArea::Copy(struct ImagingEngine::IUIElement
   const * __ptr64) __ptr64 */

void __thiscall ImagingEngine::GhostArea::Copy(GhostArea *this,IUIElement *param_1)

{
  undefined8 uVar1;
  
  *(IUIElement *)&this->field_0x20 = param_1[0x20];
  this->field_0x28 = *(undefined8 *)(param_1 + 0x28);
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  this->field_0x30 = *(undefined8 *)(param_1 + 0x30);
  this->field_0x38 = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  this->field_0x40 = *(undefined8 *)(param_1 + 0x40);
  this->field_0x48 = uVar1;
  *(undefined4 *)&this->field_0x50 = *(undefined4 *)(param_1 + 0x50);
  uVar1 = *(undefined8 *)(param_1 + 0x60);
  this->field_0x58 = *(undefined8 *)(param_1 + 0x58);
  this->field_0x60 = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x70);
  this->field_0x68 = *(undefined8 *)(param_1 + 0x68);
  this->field_0x70 = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::GhostArea::Draw
// Address: 180097ae0   Size: 223 bytes
// Mangled: ?Draw@GhostArea@ImagingEngine@@UEAAXPEAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::GhostArea::Draw(class ImagingEngine::ImageBuffer *
   __ptr64,enum API::IImageBuffer::PreferredBufferLocation) __ptr64 */

void __thiscall
ImagingEngine::GhostArea::Draw(GhostArea *this,ImageBuffer *param_1,PreferredBufferLocation param_2)

{
  char cVar1;
  bool bVar2;
  PixelABGR32F *pPVar3;
  GhostArea *this_00;
  uint uVar4;
  undefined1 auStackY_a8 [32];
  undefined1 local_78 [16];
  RectT<ImagingEngine::IntegerTypes> local_68 [4];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_a8;
  cVar1 = (*this->vftable->IsVisible)();
  if (cVar1 != '\0') {
    _vector_constructor_iterator_(local_68,0x10,4,PixelABGR16::PixelABGR16);
    Get4RectComplement((RectT<ImagingEngine::IntegerTypes> *)&this->field_0x58,
                       (RectT<ImagingEngine::IntegerTypes> *)&this->field_0x68,(FourRects *)local_68
                      );
    uVar4 = 0;
    do {
      bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(local_68 + (int)uVar4);
      if (!bVar2) {
        this_00 = this;
        pPVar3 = (PixelABGR32F *)(*this->vftable->GetFillColor)(this,local_78);
        DrawUIElement::DrawRect
                  ((DrawUIElement *)this_00,param_1,param_2,local_68 + (int)uVar4,pPVar3);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
  }
  return;
}

// ==========================================================================
// ImagingEngine::GhostArea::SetAnchor
// Address: 180097c90   Size: 123 bytes
// Mangled: ?SetAnchor@GhostArea@ImagingEngine@@UEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::GhostArea::SetAnchor(struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::GhostArea::SetAnchor(GhostArea *this,PointT<ImagingEngine::IntegerTypes> *param_1)

{
  code *pcVar1;
  tagSIZE *ptVar2;
  undefined8 uVar3;
  undefined1 auStack_48 [40];
  RectT<ImagingEngine::IntegerTypes> local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  this->field_0x18 = *(undefined8 *)param_1;
  pcVar1 = this->vftable->SetBoundingRect;
  ptVar2 = (tagSIZE *)
           RectT<ImagingEngine::IntegerTypes>::Size
                     ((RectT<ImagingEngine::IntegerTypes> *)&this->field_0x68);
  uVar3 = RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                    (&local_20,(tagPOINT *)param_1,ptVar2);
  (*pcVar1)(this,uVar3);
  return;
}

