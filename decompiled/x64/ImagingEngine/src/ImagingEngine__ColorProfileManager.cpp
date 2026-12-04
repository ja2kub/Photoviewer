// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorProfileManager
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorProfileManager::~ColorProfileManager
// Address: 1800047b4   Size: 97 bytes
// Mangled: ??1ColorProfileManager@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine::ColorProfileManager::~ColorProfileManager(void) __ptr64 */

void __thiscall ImagingEngine::ColorProfileManager::~ColorProfileManager(ColorProfileManager *this)

{
  uint in_EDX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x18);
  if ((undefined8 *)this->field_0x10 != (undefined8 *)0x0) {
    in_EDX = 1;
    (*(code *)**(undefined8 **)this->field_0x10)();
    this->field_0x10 = 0;
  }
  if ((SimpleColorProfileBytes_scRGB_WCS *)this->field_0x8 !=
      (SimpleColorProfileBytes_scRGB_WCS *)0x0) {
    SimpleColorProfileBytes_scRGB_WCS::_scalar_deleting_destructor_
              ((SimpleColorProfileBytes_scRGB_WCS *)this->field_0x8,in_EDX);
    this->field_0x8 = 0;
  }
  if (*(SimpleColorProfileBytes_scRGB_WCS **)this->pad_0x0 !=
      (SimpleColorProfileBytes_scRGB_WCS *)0x0) {
    SimpleColorProfileBytes_scRGB_WCS::_scalar_deleting_destructor_
              (*(SimpleColorProfileBytes_scRGB_WCS **)this->pad_0x0,in_EDX);
    *(undefined8 *)this->pad_0x0 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorProfileManager::`scalar_deleting_destructor'
// Address: 180004e7c   Size: 36 bytes
// Mangled: ??_GColorProfileManager@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::ColorProfileManager::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ColorProfileManager::_scalar_deleting_destructor_
          (ColorProfileManager *this,uint param_1)

{
  ~ColorProfileManager(this);
  operator_delete__(this,0x40);
  return this;
}

// ==========================================================================
// ImagingEngine::ColorProfileManager::GetColorProfileSRGB
// Address: 18009328c   Size: 227 bytes
// Mangled: ?GetColorProfileSRGB@ColorProfileManager@ImagingEngine@@QEAAPEBVColorProfileSRGB@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class ImagingEngine::ColorProfileSRGB const * __ptr64 __cdecl
   ImagingEngine::ColorProfileManager::GetColorProfileSRGB(void) __ptr64 */

ColorProfileSRGB * __thiscall
ImagingEngine::ColorProfileManager::GetColorProfileSRGB(ColorProfileManager *this)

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
  
  if (this->field_0x10 == 0) {
    ATL::CCritSecLock::CCritSecLock(&local_38,(_RTL_CRITICAL_SECTION *)&this->field_0x18,in_R8B);
    if (this->field_0x10 == 0) {
      pCVar2 = BasePrivate::New(0x1b8,true);
      local_res10 = pCVar2;
      if (pCVar2 == (ColorProfile *)0x0) {
        pCVar2 = (ColorProfile *)0x0;
      }
      else {
        ColorProfile::ColorProfile(pCVar2);
        *(undefined ***)pCVar2->pad_0x0 = &ColorProfileSRGB::_vftable_;
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        local_res8 = (uchar *)0x0;
        ColorProfile::BuildSRgbProfile((tagPROFILE *)&local_28,&local_res8);
        ColorProfile::LoadColorProfile(pCVar2,(tagPROFILE *)&local_28,true);
        Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
                  ((PtrArray<ImagingEngine::PixelARGB8> *)&local_res8);
      }
      pCVar1 = (ColorProfile *)this->field_0x10;
      if (pCVar1 != pCVar2) {
        if (pCVar1 != (ColorProfile *)0x0) {
          (*(code *)**(undefined8 **)pCVar1->pad_0x0)(pCVar1,1);
        }
        this->field_0x10 = pCVar2;
      }
    }
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)&local_38);
  }
  return (ColorProfileSRGB *)this->field_0x10;
}

// ==========================================================================
// ImagingEngine::ColorProfileManager::GetSimpleColorProfileBytes_sRGB_WCS
// Address: 180093484   Size: 151 bytes
// Mangled: ?GetSimpleColorProfileBytes_sRGB_WCS@ColorProfileManager@ImagingEngine@@QEAAPEBVSimpleColorProfileBytes_sRGB_WCS@2@XZ
// ==========================================================================
/* public: class ImagingEngine::SimpleColorProfileBytes_sRGB_WCS const * __ptr64 __cdecl
   ImagingEngine::ColorProfileManager::GetSimpleColorProfileBytes_sRGB_WCS(void) __ptr64 */

SimpleColorProfileBytes_sRGB_WCS * __thiscall
ImagingEngine::ColorProfileManager::GetSimpleColorProfileBytes_sRGB_WCS(ColorProfileManager *this)

{
  SimpleColorProfileBytes *this_00;
  SimpleColorProfileBytes *this_01;
  uint uVar1;
  undefined8 *puVar2;
  bool in_R8B;
  CCritSecLock local_18;
  
  if (*(longlong *)this->pad_0x0 == 0) {
    puVar2 = &this->field_0x18;
    ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)puVar2,in_R8B);
    if (*(longlong *)this->pad_0x0 == 0) {
      uVar1 = (uint)CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
      this_01 = BasePrivate::New(0x10,true);
      if (this_01 == (SimpleColorProfileBytes *)0x0) {
        this_01 = (SimpleColorProfileBytes *)0x0;
      }
      else {
        *(undefined8 *)this_01->pad_0x0 = 0;
        *(undefined4 *)&this_01->field_0x8 = 0;
        uVar1 = 0x801a95e0;
        SimpleColorProfileBytes::Load(this_01,(ushort *)L"wsRGB.cdmp",0x16);
      }
      this_00 = *(SimpleColorProfileBytes **)this->pad_0x0;
      if (this_00 != this_01) {
        if (this_00 != (SimpleColorProfileBytes *)0x0) {
          SimpleColorProfileBytes_scRGB_WCS::_scalar_deleting_destructor_
                    ((SimpleColorProfileBytes_scRGB_WCS *)this_00,uVar1);
        }
        *(SimpleColorProfileBytes **)this->pad_0x0 = this_01;
      }
    }
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  }
  return *(SimpleColorProfileBytes_sRGB_WCS **)this->pad_0x0;
}

// ==========================================================================
// ImagingEngine::ColorProfileManager::GetSimpleColorProfileBytes_scRGB_WCS
// Address: 180093524   Size: 156 bytes
// Mangled: ?GetSimpleColorProfileBytes_scRGB_WCS@ColorProfileManager@ImagingEngine@@QEAAPEBVSimpleColorProfileBytes_scRGB_WCS@2@XZ
// ==========================================================================
/* public: class ImagingEngine::SimpleColorProfileBytes_scRGB_WCS const * __ptr64 __cdecl
   ImagingEngine::ColorProfileManager::GetSimpleColorProfileBytes_scRGB_WCS(void) __ptr64 */

SimpleColorProfileBytes_scRGB_WCS * __thiscall
ImagingEngine::ColorProfileManager::GetSimpleColorProfileBytes_scRGB_WCS(ColorProfileManager *this)

{
  SimpleColorProfileBytes *this_00;
  SimpleColorProfileBytes *this_01;
  uint uVar1;
  undefined8 *puVar2;
  bool in_R8B;
  CCritSecLock local_18;
  
  if (this->field_0x8 == 0) {
    puVar2 = &this->field_0x18;
    ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)puVar2,in_R8B);
    if (this->field_0x8 == 0) {
      uVar1 = (uint)CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
      this_01 = BasePrivate::New(0x10,true);
      if (this_01 == (SimpleColorProfileBytes *)0x0) {
        this_01 = (SimpleColorProfileBytes *)0x0;
      }
      else {
        *(undefined8 *)this_01->pad_0x0 = 0;
        *(undefined4 *)&this_01->field_0x8 = 0;
        uVar1 = 0x801a6678;
        SimpleColorProfileBytes::Load
                  (this_01,(ushort *)
                           &`public:___cdecl_ImagingEngine::SimpleColorProfileBytes_scRGB_WCS::SimpleColorProfileBytes_scRGB_WCS(void)___ptr64'
                            ::__l2::kach,0x18);
      }
      this_00 = (SimpleColorProfileBytes *)this->field_0x8;
      if (this_00 != this_01) {
        if (this_00 != (SimpleColorProfileBytes *)0x0) {
          SimpleColorProfileBytes_scRGB_WCS::_scalar_deleting_destructor_
                    ((SimpleColorProfileBytes_scRGB_WCS *)this_00,uVar1);
        }
        this->field_0x8 = this_01;
      }
    }
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  }
  return (SimpleColorProfileBytes_scRGB_WCS *)this->field_0x8;
}

