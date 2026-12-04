// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__RegionHandle
#include "../types.h"

// ==========================================================================
// ImagingEngine__RegionHandle::GhidraQ_scalar_deleting_destructor
// Address: 180005140   Size: 43 bytes
// Mangled: ??_GRegionHandle@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__RegionHandle::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__RegionHandle___scalar_deleting_destructor_(RegionHandle *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &Base__RefCountBase___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x10);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__RegionHandle__operator_ne
// Address: 180011520   Size: 103 bytes
// Mangled: ??9RegionHandle@ImagingEngine@@QEBA_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine__RegionHandle__operator_ne(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine__RegionHandle__operator_ne
          (RegionHandle *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_48[32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  iVar2 = GetRgnBox((HRGN)self->field_0x8,&local_28);
  if (iVar2 == 1) {
    bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty(param_1);
  }
  else if (iVar2 == 2) {
    bVar1 = RectT__ImagingEngine_IntegerTypes__operator_eq
                      ((RectT__ImagingEngine_IntegerTypes *)&local_28,(tagRECT *)param_1);
  }
  else {
    bVar1 = false;
  }
  return (bool)(bVar1 ^ 1);
}

// ==========================================================================
// ImagingEngine__RegionHandle__GetBounds
// Address: 1800121b8   Size: 43 bytes
// Mangled: ?GetBounds@RegionHandle@ImagingEngine@@QEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__RegionHandle__GetBounds(void)const __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__RegionHandle__GetBounds
          (RegionHandle *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__)

{
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = 0;
  __return_storage_ptr__->field_0x8 = 0;
  GetRgnBox((HRGN)self->field_0x8,(LPRECT)__return_storage_ptr__);
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__RegionHandle__IsEmpty
// Address: 180012e38   Size: 55 bytes
// Mangled: ?IsEmpty@RegionHandle@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine__RegionHandle__IsEmpty(void)const __ptr64 */

bool __thiscall ImagingEngine__RegionHandle__IsEmpty(RegionHandle *self)

{
  bool bVar1;
  RectT__ImagingEngine_IntegerTypes *this_00;
  undefined1 auStack_48[32];
  RectT__ImagingEngine_IntegerTypes local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  this_00 = ImagingEngine__RegionHandle__GetBounds(self,&local_28);
  bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty(this_00);
  return bVar1;
}

// ==========================================================================
// ImagingEngine__RegionHandle__Subtract
// Address: 18001459c   Size: 64 bytes
// Mangled: ?Subtract@RegionHandle@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RegionHandle__Subtract(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__RegionHandle__Subtract
          (RegionHandle *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  longlong lVar1;
  Region local_18;
  
  lVar1 = ImagingEngine__Region__Region(&local_18,param_1);
  CombineRgn((HRGN)self->field_0x8,(HRGN)self->field_0x8,*(HRGN *)(lVar1 + 8),4);
  Region__dtor_Region(&local_18);
  return;
}

// ==========================================================================
// ImagingEngine__RegionHandle__Clear
// Address: 180014d6c   Size: 38 bytes
// Mangled: ?Clear@RegionHandle@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ImagingEngine__RegionHandle__Clear(void) __ptr64 */

void __thiscall ImagingEngine__RegionHandle__Clear(RegionHandle *self)

{
  SetRectRgn((HRGN)self->field_0x8,0,0,0,0);
  return;
}

// ==========================================================================
// ImagingEngine__RegionHandle__Union
// Address: 1800169dc   Size: 64 bytes
// Mangled: ?Union@RegionHandle@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RegionHandle__Union(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__RegionHandle__Union(RegionHandle *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  longlong lVar1;
  Region local_18;
  
  lVar1 = ImagingEngine__Region__Region(&local_18,param_1);
  CombineRgn((HRGN)self->field_0x8,(HRGN)self->field_0x8,*(HRGN *)(lVar1 + 8),2);
  Region__dtor_Region(&local_18);
  return;
}

// ==========================================================================
// ImagingEngine__RegionHandle__GetRegionData
// Address: 18009c300   Size: 121 bytes
// Mangled: ?GetRegionData@RegionHandle@ImagingEngine@@QEBAXPEAPEAU_RGNDATA@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RegionHandle__GetRegionData(struct _RGNDATA * __ptr64 *
   __ptr64)const __ptr64 */

void __thiscall ImagingEngine__RegionHandle__GetRegionData(RegionHandle *self,_RGNDATA **param_1)

{
  code *pcVar1;
  DWORD nCount;
  DWORD DVar2;
  LPRGNDATA lpRgnData;
  
  nCount = ::GetRegionData((HRGN)self->field_0x8,0,(LPRGNDATA)0x0);
  if (nCount != 0) {
    lpRgnData = BasePrivate__New((ulonglong)nCount,true);
    *param_1 = lpRgnData;
    DVar2 = ::GetRegionData((HRGN)self->field_0x8,nCount,lpRgnData);
    if (DVar2 == nCount) {
      return;
    }
  }
  Base__ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

