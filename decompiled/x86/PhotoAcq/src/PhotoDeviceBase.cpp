// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDeviceBase
#include "../types.h"

// ==========================================================================
// PhotoDeviceBase::PhotoDeviceBase
// Address: 1001fc08   Size: 66 bytes
// Mangled: ??0PhotoDeviceBase@@QAE@PBGW4tagDEVICE_SELECTION_DEVICE_TYPE@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall PhotoDeviceBase::PhotoDeviceBase(unsigned short const *,enum
   tagDEVICE_SELECTION_DEVICE_TYPE) */

PhotoDeviceBase * __thiscall
PhotoDeviceBase::PhotoDeviceBase
          (PhotoDeviceBase *this,ushort *param_1,tagDEVICE_SELECTION_DEVICE_TYPE param_2)

{
  *(undefined4 *)&this->field_0x4 = 0;
  this->vftable = (PhotoDeviceBase_vtbl *)&_vftable_;
  Base::String::String((String *)&this->field_0x8,param_1);
  *(tagDEVICE_SELECTION_DEVICE_TYPE *)((int)&this->field_0x8 + 4) = param_2;
  Base::String::String((String *)&this->field_0x10);
  return this;
}

// ==========================================================================
// PhotoDeviceBase::ShowProperties
// Address: 1001fc50   Size: 170 bytes
// Mangled: ?ShowProperties@PhotoDeviceBase@@UAEXPAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual void __thiscall PhotoDeviceBase::ShowProperties(struct HWND__ *) */

void __thiscall PhotoDeviceBase::ShowProperties(PhotoDeviceBase *this,HWND__ *param_1)

{
  code *pcVar1;
  HWND__ *pHVar2;
  CSimpleStringT<unsigned_short,0> *pCVar3;
  HWND__ *pHVar4;
  ItemData *pIVar5;
  uint in_stack_ffffffd4;
  HWND__ *local_1c;
  HWND__ *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1001fc5c;
  Base::String::String((String *)local_18);
  local_8 = 1;
  pcVar1 = this->vftable->__o__purecall_0x14;
  pIVar5 = (ItemData *)&local_1c;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar5,in_stack_ffffffd4);
  pCVar3 = (CSimpleStringT<unsigned_short,0> *)(*pcVar1)();
  local_8 = CONCAT31(local_8._1_3_,2);
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)local_18,pCVar3);
  ATL::CStringData::Release((CStringData *)(local_1c + -4));
  local_8 = 0;
  pHVar4 = local_18[0];
  if (local_18[0][-3].unused == 0) {
    local_1c = param_1;
    ATL::CWindow::GetWindowTextW((CWindow *)&local_1c,(CSimpleStringT<unsigned_short,0> *)local_18);
    pHVar4 = local_18[0];
  }
  Base::String::String((String *)&local_1c);
  local_8 = CONCAT31(local_8._1_3_,4);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_1c,0x6d);
  pHVar2 = local_1c;
  AcquisitionHelpers::CenteredMessageBox(pHVar4,(ushort *)0x40,(ushort *)pIVar5,in_stack_ffffffd4);
  ATL::CStringData::Release((CStringData *)(pHVar2 + -4));
  ATL::CStringData::Release((CStringData *)(pHVar4 + -4));
  return;
}

// ==========================================================================
// PhotoDeviceBase::MatchesPnpId
// Address: 1001fd10   Size: 5 bytes
// Mangled: ?MatchesPnpId@PhotoDeviceBase@@UBE_NPBG@Z
// ==========================================================================
/* public: virtual bool __thiscall PhotoDeviceBase::MatchesPnpId(unsigned short const *)const  */

bool __thiscall PhotoDeviceBase::MatchesPnpId(PhotoDeviceBase *this,ushort *param_1)

{
  return false;
}

// ==========================================================================
// PhotoDeviceBase::PropertiesRequireElevation
// Address: 1001fd20   Size: 3 bytes
// Mangled: ?PropertiesRequireElevation@PhotoDeviceBase@@UBE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall PhotoDeviceBase::PropertiesRequireElevation(void)const  */

bool __thiscall PhotoDeviceBase::PropertiesRequireElevation(PhotoDeviceBase *this)

{
  return false;
}

// ==========================================================================
// PhotoDeviceBase::GetDefaultIcon
// Address: 1001fd30   Size: 32 bytes
// Mangled: ?GetDefaultIcon@PhotoDeviceBase@@UAEPAUHICON__@@II@Z
// ==========================================================================
/* public: virtual struct HICON__ * __thiscall PhotoDeviceBase::GetDefaultIcon(unsigned int,unsigned
   int) */

HICON__ * __thiscall
PhotoDeviceBase::GetDefaultIcon(PhotoDeviceBase *this,uint param_1,uint param_2)

{
  HICON__ *pHVar1;
  
  pHVar1 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_10000000,(LPCWSTR)0x3,1,param_1,param_2,0);
  return pHVar1;
}

// ==========================================================================
// PhotoDeviceBase::AddDevice
// Address: 1001fd56   Size: 45 bytes
// Mangled: ?AddDevice@PhotoDeviceBase@@IAEXPAUIDeviceEnumCallback@@@Z
// ==========================================================================
/* protected: void __thiscall PhotoDeviceBase::AddDevice(struct IDeviceEnumCallback *) */

void __thiscall PhotoDeviceBase::AddDevice(PhotoDeviceBase *this,IDeviceEnumCallback *param_1)

{
  code *pcVar1;
  
  if (param_1 == (IDeviceEnumCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  pcVar1 = (code *)**(undefined4 **)param_1;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)param_1,(uint)this);
  (*pcVar1)();
  return;
}

// ==========================================================================
// PhotoDeviceBase::~PhotoDeviceBase
// Address: 1001fd89   Size: 41 bytes
// Mangled: ??1PhotoDeviceBase@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall PhotoDeviceBase::~PhotoDeviceBase(void) */

void __thiscall PhotoDeviceBase::~PhotoDeviceBase(PhotoDeviceBase *this)

{
  this->vftable = (PhotoDeviceBase_vtbl *)&_vftable_;
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x10 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x8 + -0x10));
  this->vftable = (PhotoDeviceBase_vtbl *)&Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// PhotoDeviceBase::`vector_deleting_destructor'
// Address: 1001fdc0   Size: 36 bytes
// Mangled: ??_EPhotoDeviceBase@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall PhotoDeviceBase::`vector deleting destructor'(unsigned int)
    */

void * __thiscall PhotoDeviceBase::_vector_deleting_destructor_(PhotoDeviceBase *this,uint param_1)

{
  ~PhotoDeviceBase(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x14);
  }
  return this;
}

