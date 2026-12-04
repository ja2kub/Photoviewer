// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ColorProfileManager
#include "../types.h"

// ==========================================================================
// ImagingEngine__ColorProfileManager__dtor_ColorProfileManager
// Address: 1800047b4   Size: 97 bytes
// Mangled: ??1ColorProfileManager@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine__ColorProfileManager__dtor_ColorProfileManager(void) __ptr64 */

void __thiscall ImagingEngine__ColorProfileManager__dtor_ColorProfileManager(ColorProfileManager *self)

{
  uint in_EDX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x18);
  if ((undefined8 *)self->field_0x10 != (undefined8 *)0x0) {
    in_EDX = 1;
    (*(code *)**(undefined8 **)self->field_0x10)((undefined8 *)self->field_0x10, 1);
    self->field_0x10 = 0;
  }
  if ((SimpleColorProfileBytes_scRGB_WCS *)self->field_0x8 !=
      (SimpleColorProfileBytes_scRGB_WCS *)0x0) {
    SimpleColorProfileBytes_scRGB_WCS___scalar_deleting_destructor_
              ((SimpleColorProfileBytes_scRGB_WCS *)self->field_0x8,in_EDX);
    self->field_0x8 = 0;
  }
  if (*(SimpleColorProfileBytes_scRGB_WCS **)self->pad_0x0 !=
      (SimpleColorProfileBytes_scRGB_WCS *)0x0) {
    SimpleColorProfileBytes_scRGB_WCS___scalar_deleting_destructor_
              (*(SimpleColorProfileBytes_scRGB_WCS **)self->pad_0x0,in_EDX);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorProfileManager::GhidraQ_scalar_deleting_destructor
// Address: 180004e7c   Size: 36 bytes
// Mangled: ??_GColorProfileManager@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__ColorProfileManager::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ColorProfileManager___scalar_deleting_destructor_
          (ColorProfileManager *self,uint param_1)

{
  ColorProfileManager__dtor_ColorProfileManager(self);
  operator_delete__(self,0x40);
  return self;
}

// ==========================================================================
// ImagingEngine__ColorProfileManager__GetColorProfileSRGB
// Address: 18009328c   Size: 227 bytes
// Mangled: ?GetColorProfileSRGB@ColorProfileManager@ImagingEngine@@QEAAPEBVColorProfileSRGB@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class ImagingEngine__ColorProfileSRGB const * __ptr64 __cdecl
   ImagingEngine__ColorProfileManager__GetColorProfileSRGB(void) __ptr64 */

ColorProfileSRGB * __thiscall
ImagingEngine__ColorProfileManager__GetColorProfileSRGB(ColorProfileManager *self)

{
  ColorProfile *pCVar1;
  ColorProfile *pCVar2;
  bool in_R8B;
  uchar *local_res8;
  ColorProfile *local_res10;
  CCritSecLock local_38;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (self->field_0x10 == 0) {
    ATL__CCritSecLock__CCritSecLock(&local_38,(_RTL_CRITICAL_SECTION *)&self->field_0x18,true);
    if (self->field_0x10 == 0) {
      pCVar2 = BasePrivate__New(0x1b8,true);
      local_res10 = pCVar2;
      if (pCVar2 == (ColorProfile *)0x0) {
        pCVar2 = (ColorProfile *)0x0;
      }
      else {
        ColorProfile__ColorProfile(pCVar2);
        *(undefined ***)pCVar2->pad_0x0 = &ColorProfileSRGB___vftable_;
        struct { DWORD dwType; DWORD pad; void *pData; DWORD cbSize; DWORD pad2; } prof = {};
        local_res8 = (uchar *)0x0;
        ColorProfile__BuildSRgbProfile((tagPROFILE *)&prof,&local_res8);
        ImagingEngine__ColorProfile__LoadColorProfile(pCVar2,(tagPROFILE *)&prof,true);
        Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
                  ((PtrArray__ImagingEngine_PixelARGB8 *)&local_res8);
      }
      pCVar1 = (ColorProfile *)self->field_0x10;
      if (pCVar1 != pCVar2) {
        if (pCVar1 != (ColorProfile *)0x0) {
          (*(code *)**(undefined8 **)pCVar1->pad_0x0)(pCVar1,1);
        }
        self->field_0x10 = pCVar2;
      }
    }
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)&local_38);
  }
  return (ColorProfileSRGB *)self->field_0x10;
}

// ==========================================================================
// ImagingEngine__ColorProfileManager__GetSimpleColorProfileBytes_sRGB_WCS
// Address: 180093484   Size: 151 bytes
// Mangled: ?GetSimpleColorProfileBytes_sRGB_WCS@ColorProfileManager@ImagingEngine@@QEAAPEBVSimpleColorProfileBytes_sRGB_WCS@2@XZ
// ==========================================================================
/* public: class ImagingEngine__SimpleColorProfileBytes_sRGB_WCS const * __ptr64 __cdecl
   ImagingEngine__ColorProfileManager__GetSimpleColorProfileBytes_sRGB_WCS(void) __ptr64 */

SimpleColorProfileBytes_sRGB_WCS * __thiscall
ImagingEngine__ColorProfileManager__GetSimpleColorProfileBytes_sRGB_WCS(ColorProfileManager *self)

{
  SimpleColorProfileBytes *this_00;
  SimpleColorProfileBytes *this_01;
  uint uVar1;
  undefined8 *puVar2;
  bool in_R8B;
  CCritSecLock local_18;
  
  if (*(longlong *)self->pad_0x0 == 0) {
    puVar2 = &self->field_0x18;
    ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)puVar2,true);
    if (*(longlong *)self->pad_0x0 == 0) {
      uVar1 = (uint)CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
      this_01 = BasePrivate__New(0x10,true);
      if (this_01 == (SimpleColorProfileBytes *)0x0) {
        this_01 = (SimpleColorProfileBytes *)0x0;
      }
      else {
        *(undefined8 *)this_01->pad_0x0 = 0;
        *(undefined4 *)&this_01->field_0x8 = 0;
        uVar1 = 0x801a95e0;
        SimpleColorProfileBytes__Load(this_01,(ushort *)L"wsRGB.cdmp",0x16);
      }
      this_00 = *(SimpleColorProfileBytes **)self->pad_0x0;
      if (this_00 != this_01) {
        if (this_00 != (SimpleColorProfileBytes *)0x0) {
          SimpleColorProfileBytes_scRGB_WCS___scalar_deleting_destructor_
                    ((SimpleColorProfileBytes_scRGB_WCS *)this_00,uVar1);
        }
        *(SimpleColorProfileBytes **)self->pad_0x0 = this_01;
      }
    }
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  }
  return *(SimpleColorProfileBytes_sRGB_WCS **)self->pad_0x0;
}

// ==========================================================================
// ImagingEngine__ColorProfileManager__GetSimpleColorProfileBytes_scRGB_WCS
// Address: 180093524   Size: 156 bytes
// Mangled: ?GetSimpleColorProfileBytes_scRGB_WCS@ColorProfileManager@ImagingEngine@@QEAAPEBVSimpleColorProfileBytes_scRGB_WCS@2@XZ
// ==========================================================================
/* public: class ImagingEngine__SimpleColorProfileBytes_scRGB_WCS const * __ptr64 __cdecl
   ImagingEngine__ColorProfileManager__GetSimpleColorProfileBytes_scRGB_WCS(void) __ptr64 */

SimpleColorProfileBytes_scRGB_WCS * __thiscall
ImagingEngine__ColorProfileManager__GetSimpleColorProfileBytes_scRGB_WCS(ColorProfileManager *self)

{
  SimpleColorProfileBytes *this_00;
  SimpleColorProfileBytes *this_01;
  uint uVar1;
  undefined8 *puVar2;
  bool in_R8B;
  CCritSecLock local_18;
  
  if (self->field_0x8 == 0) {
    puVar2 = &self->field_0x18;
    ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)puVar2,true);
    if (self->field_0x8 == 0) {
      uVar1 = (uint)CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
      this_01 = BasePrivate__New(0x10,true);
      if (this_01 == (SimpleColorProfileBytes *)0x0) {
        this_01 = (SimpleColorProfileBytes *)0x0;
      }
      else {
        *(undefined8 *)this_01->pad_0x0 = 0;
        *(undefined4 *)&this_01->field_0x8 = 0;
        uVar1 = 0x801a6678;
        SimpleColorProfileBytes__Load
                  (this_01,(ushort *)
                           L"wscRGB.cdmp",0x18);
      }
      this_00 = (SimpleColorProfileBytes *)self->field_0x8;
      if (this_00 != this_01) {
        if (this_00 != (SimpleColorProfileBytes *)0x0) {
          SimpleColorProfileBytes_scRGB_WCS___scalar_deleting_destructor_
                    ((SimpleColorProfileBytes_scRGB_WCS *)this_00,uVar1);
        }
        self->field_0x8 = this_01;
      }
    }
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  }
  return (SimpleColorProfileBytes_scRGB_WCS *)self->field_0x8;
}

