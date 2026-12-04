// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RegionHandle
#include "../types.h"

// ==========================================================================
// ImagingEngine::RegionHandle::`scalar_deleting_destructor'
// Address: 180005140   Size: 43 bytes
// Mangled: ??_GRegionHandle@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::RegionHandle::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::RegionHandle::_scalar_deleting_destructor_(RegionHandle *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &Base::RefCountBase::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RegionHandle::operator!=
// Address: 180011520   Size: 103 bytes
// Mangled: ??9RegionHandle@ImagingEngine@@QEBA_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine::RegionHandle::operator!=(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine::RegionHandle::operator!=
          (RegionHandle *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_48 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  iVar2 = GetRgnBox((HRGN)this->field_0x8,&local_28);
  if (iVar2 == 1) {
    bVar1 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(param_1);
  }
  else if (iVar2 == 2) {
    bVar1 = RectT<ImagingEngine::IntegerTypes>::operator==
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_28,(tagRECT *)param_1);
  }
  else {
    bVar1 = false;
  }
  return (bool)(bVar1 ^ 1);
}

// ==========================================================================
// ImagingEngine::RegionHandle::GetBounds
// Address: 1800121b8   Size: 43 bytes
// Mangled: ?GetBounds@RegionHandle@ImagingEngine@@QEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::RegionHandle::GetBounds(void)const __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::RegionHandle::GetBounds
          (RegionHandle *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__)

{
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = 0;
  __return_storage_ptr__->field_0x8 = 0;
  GetRgnBox((HRGN)this->field_0x8,(LPRECT)__return_storage_ptr__);
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::RegionHandle::IsEmpty
// Address: 180012e38   Size: 55 bytes
// Mangled: ?IsEmpty@RegionHandle@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine::RegionHandle::IsEmpty(void)const __ptr64 */

bool __thiscall ImagingEngine::RegionHandle::IsEmpty(RegionHandle *this)

{
  bool bVar1;
  RectT<ImagingEngine::IntegerTypes> *this_00;
  undefined1 auStack_48 [32];
  RectT<ImagingEngine::IntegerTypes> local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  this_00 = GetBounds(this,&local_28);
  bVar1 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(this_00);
  return bVar1;
}

// ==========================================================================
// ImagingEngine::RegionHandle::Subtract
// Address: 18001459c   Size: 64 bytes
// Mangled: ?Subtract@RegionHandle@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RegionHandle::Subtract(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::RegionHandle::Subtract
          (RegionHandle *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  longlong lVar1;
  Region local_18;
  
  lVar1 = Region::Region(&local_18,param_1);
  CombineRgn((HRGN)this->field_0x8,(HRGN)this->field_0x8,*(HRGN *)(lVar1 + 8),4);
  Region::~Region(&local_18);
  return;
}

// ==========================================================================
// ImagingEngine::RegionHandle::Clear
// Address: 180014d6c   Size: 38 bytes
// Mangled: ?Clear@RegionHandle@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ImagingEngine::RegionHandle::Clear(void) __ptr64 */

void __thiscall ImagingEngine::RegionHandle::Clear(RegionHandle *this)

{
  SetRectRgn((HRGN)this->field_0x8,0,0,0,0);
  return;
}

// ==========================================================================
// ImagingEngine::RegionHandle::Union
// Address: 1800169dc   Size: 64 bytes
// Mangled: ?Union@RegionHandle@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RegionHandle::Union(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::RegionHandle::Union(RegionHandle *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  longlong lVar1;
  Region local_18;
  
  lVar1 = Region::Region(&local_18,param_1);
  CombineRgn((HRGN)this->field_0x8,(HRGN)this->field_0x8,*(HRGN *)(lVar1 + 8),2);
  Region::~Region(&local_18);
  return;
}

// ==========================================================================
// ImagingEngine::RegionHandle::GetRegionData
// Address: 18009c300   Size: 121 bytes
// Mangled: ?GetRegionData@RegionHandle@ImagingEngine@@QEBAXPEAPEAU_RGNDATA@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RegionHandle::GetRegionData(struct _RGNDATA * __ptr64 *
   __ptr64)const __ptr64 */

void __thiscall ImagingEngine::RegionHandle::GetRegionData(RegionHandle *this,_RGNDATA **param_1)

{
  code *pcVar1;
  DWORD nCount;
  DWORD DVar2;
  LPRGNDATA lpRgnData;
  
  nCount = ::GetRegionData((HRGN)this->field_0x8,0,(LPRGNDATA)0x0);
  if (nCount != 0) {
    lpRgnData = BasePrivate::New((ulonglong)nCount,true);
    *param_1 = lpRgnData;
    DVar2 = ::GetRegionData((HRGN)this->field_0x8,nCount,lpRgnData);
    if (DVar2 == nCount) {
      return;
    }
  }
  Base::ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

