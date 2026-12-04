// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDeviceBase
#include "../types.h"

// ==========================================================================
// PhotoDeviceBase::PhotoDeviceBase
// Address: 180011c70   Size: 87 bytes
// Mangled: ??0PhotoDeviceBase@@QEAA@PEBGW4tagDEVICE_SELECTION_DEVICE_TYPE@@@Z
// ==========================================================================
/* public: __cdecl PhotoDeviceBase::PhotoDeviceBase(unsigned short const * __ptr64,enum
   tagDEVICE_SELECTION_DEVICE_TYPE) __ptr64 */

PhotoDeviceBase * __thiscall
PhotoDeviceBase::PhotoDeviceBase
          (PhotoDeviceBase *this,ushort *param_1,tagDEVICE_SELECTION_DEVICE_TYPE param_2)

{
  CAtlStringMgr *pCVar1;
  
  *(undefined4 *)&this->field_0x8 = 0;
  this->vftable = (PhotoDeviceBase_vtbl *)&_vftable_;
  Base::String::String((String *)&this->field_0x10,param_1);
  *(tagDEVICE_SELECTION_DEVICE_TYPE *)&this->field_0x18 = param_2;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x20,(IAtlStringMgr *)pCVar1);
  return this;
}

// ==========================================================================
// PhotoDeviceBase::~PhotoDeviceBase
// Address: 18001237c   Size: 61 bytes
// Mangled: ??1PhotoDeviceBase@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl PhotoDeviceBase::~PhotoDeviceBase(void) __ptr64 */

void __thiscall PhotoDeviceBase::~PhotoDeviceBase(PhotoDeviceBase *this)

{
  this->vftable = (PhotoDeviceBase_vtbl *)&_vftable_;
  ATL::CStringData::Release((CStringData *)(this->field_0x20 + -0x18));
  ATL::CStringData::Release((CStringData *)(this->field_0x10 + -0x18));
  this->vftable = (PhotoDeviceBase_vtbl *)&PicList::Colors::_vftable_;
  return;
}

// ==========================================================================
// PhotoDeviceBase::`vector_deleting_destructor'
// Address: 180012730   Size: 52 bytes
// Mangled: ??_EPhotoDeviceBase@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl PhotoDeviceBase::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall PhotoDeviceBase::_vector_deleting_destructor_(PhotoDeviceBase *this,uint param_1)

{
  ~PhotoDeviceBase(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x28);
  }
  return this;
}

// ==========================================================================
// PhotoDeviceBase::AddDevice
// Address: 180012ca8   Size: 45 bytes
// Mangled: ?AddDevice@PhotoDeviceBase@@IEAAXPEAUIDeviceEnumCallback@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl PhotoDeviceBase::AddDevice(struct IDeviceEnumCallback * __ptr64) __ptr64
    */

void __thiscall PhotoDeviceBase::AddDevice(PhotoDeviceBase *this,IDeviceEnumCallback *param_1)

{
  if (param_1 == (IDeviceEnumCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  (*(code *)**(undefined8 **)param_1)(param_1,this);
  return;
}

// ==========================================================================
// PhotoDeviceBase::GetDefaultIcon
// Address: 180014b00   Size: 50 bytes
// Mangled: ?GetDefaultIcon@PhotoDeviceBase@@UEAAPEAUHICON__@@II@Z
// ==========================================================================
/* public: virtual struct HICON__ * __ptr64 __cdecl PhotoDeviceBase::GetDefaultIcon(unsigned
   int,unsigned int) __ptr64 */

HICON__ * __thiscall
PhotoDeviceBase::GetDefaultIcon(PhotoDeviceBase *this,uint param_1,uint param_2)

{
  HICON__ *pHVar1;
  
  pHVar1 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_180000000,(LPCWSTR)&DAT_00000003,1,param_1,
                      param_2,0);
  return pHVar1;
}

// ==========================================================================
// PhotoDeviceBase::ShowProperties
// Address: 180023a50   Size: 205 bytes
// Mangled: ?ShowProperties@PhotoDeviceBase@@UEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl PhotoDeviceBase::ShowProperties(struct HWND__ * __ptr64) __ptr64 */

void __thiscall PhotoDeviceBase::ShowProperties(PhotoDeviceBase *this,HWND__ *param_1)

{
  CAtlStringMgr *pCVar1;
  CSimpleStringT<unsigned_short,0> *pCVar2;
  undefined8 *puVar3;
  ushort *puVar4;
  ushort *local_res8;
  HWND__ *local_res10;
  HWND__ *local_res18;
  
  local_res10 = param_1;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res8,(IAtlStringMgr *)pCVar1);
  pCVar2 = (CSimpleStringT<unsigned_short,0> *)
           (*this->vftable->_o__purecall_0x28)(this,&local_res18);
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)&local_res8,pCVar2);
  ATL::CStringData::Release((CStringData *)(local_res18 + -6));
  puVar4 = local_res8;
  if (*(int *)(local_res8 + -8) == 0) {
    local_res18 = param_1;
    ATL::CWindow::GetWindowTextW
              ((CWindow *)&local_res18,(CSimpleStringT<unsigned_short,0> *)&local_res8);
    puVar4 = local_res8;
  }
  puVar3 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_res18,0x6d);
  AcquisitionHelpers::CenteredMessageBox(param_1,(ushort *)*puVar3,puVar4,0x40);
  ATL::CStringData::Release((CStringData *)(local_res18 + -6));
  ATL::CStringData::Release((CStringData *)(puVar4 + -0xc));
  return;
}

