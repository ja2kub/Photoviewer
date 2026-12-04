// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDeviceWiaSti
#include "../types.h"

// ==========================================================================
// PhotoDeviceWiaSti::PhotoDeviceWiaSti
// Address: 180011cd0   Size: 150 bytes
// Mangled: ??0PhotoDeviceWiaSti@@AEAA@PEBG0PEAUIWiaPropertyStorage@@G_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __cdecl PhotoDeviceWiaSti::PhotoDeviceWiaSti(unsigned short const * __ptr64,unsigned
   short const * __ptr64,struct IWiaPropertyStorage * __ptr64,unsigned short,bool) __ptr64 */

PhotoDeviceWiaSti * __thiscall
PhotoDeviceWiaSti::PhotoDeviceWiaSti
          (PhotoDeviceWiaSti *this,ushort *param_1,ushort *param_2,IWiaPropertyStorage *param_3,
          ushort param_4,bool param_5)

{
  PhotoDeviceBase::PhotoDeviceBase((PhotoDeviceBase *)this,param_1,2);
  this->vftable = (PhotoDeviceWiaSti_vtbl *)&_vftable_;
  this->field_0x28 = param_3;
  if (param_3 != (IWiaPropertyStorage *)0x0) {
    (**(code **)(*(longlong *)param_3 + 8))(param_3);
  }
  memset(&this->field_0x30,0,0x138);
  *(ushort *)&this->field_0x168 = param_4;
  Base::String::String((String *)&this->field_0x170,param_2);
  *(bool *)&this->field_0x178 = param_5;
  return this;
}

// ==========================================================================
// PhotoDeviceWiaSti::PhotoDeviceWiaSti
// Address: 180011d70   Size: 127 bytes
// Mangled: ??0PhotoDeviceWiaSti@@AEAA@PEBG0PEBU_STI_DEVICE_INFORMATIONW@@@Z
// ==========================================================================
/* private: __cdecl PhotoDeviceWiaSti::PhotoDeviceWiaSti(unsigned short const * __ptr64,unsigned
   short const * __ptr64,struct _STI_DEVICE_INFORMATIONW const * __ptr64) __ptr64 */

PhotoDeviceWiaSti * __thiscall
PhotoDeviceWiaSti::PhotoDeviceWiaSti
          (PhotoDeviceWiaSti *this,ushort *param_1,ushort *param_2,_STI_DEVICE_INFORMATIONW *param_3
          )

{
  PhotoDeviceBase::PhotoDeviceBase((PhotoDeviceBase *)this,param_1,3);
  this->vftable = (PhotoDeviceWiaSti_vtbl *)&_vftable_;
  this->field_0x28 = 0;
  StiDeviceInformationWrapper::StiDeviceInformationWrapper
            ((StiDeviceInformationWrapper *)&this->field_0x30,param_3);
  *(undefined2 *)&this->field_0x168 = 0;
  Base::String::String((String *)&this->field_0x170,param_2);
  *(undefined1 *)&this->field_0x178 = 0;
  return this;
}

// ==========================================================================
// PhotoDeviceWiaSti::~PhotoDeviceWiaSti
// Address: 1800123c0   Size: 66 bytes
// Mangled: ??1PhotoDeviceWiaSti@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoDeviceWiaSti::~PhotoDeviceWiaSti(void) __ptr64 */

void __thiscall PhotoDeviceWiaSti::~PhotoDeviceWiaSti(PhotoDeviceWiaSti *this)

{
  this->vftable = (PhotoDeviceWiaSti_vtbl *)&_vftable_;
  ATL::CStringData::Release((CStringData *)(this->field_0x170 + -0x18));
  StiDeviceInformationWrapper::~StiDeviceInformationWrapper
            ((StiDeviceInformationWrapper *)&this->field_0x30);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0x28);
  PhotoDeviceBase::~PhotoDeviceBase((PhotoDeviceBase *)this);
  return;
}

// ==========================================================================
// PhotoDeviceWiaSti::`scalar_deleting_destructor'
// Address: 180012810   Size: 52 bytes
// Mangled: ??_GPhotoDeviceWiaSti@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoDeviceWiaSti::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
PhotoDeviceWiaSti::_scalar_deleting_destructor_(PhotoDeviceWiaSti *this,uint param_1)

{
  ~PhotoDeviceWiaSti(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x180);
  }
  return this;
}

// ==========================================================================
// PhotoDeviceWiaSti::AddNewDeviceToEnumeration
// Address: 18001320c   Size: 683 bytes
// Mangled: ?AddNewDeviceToEnumeration@PhotoDeviceWiaSti@@SAXPEAUIDeviceEnumCallback@@PEAGPEBGK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl PhotoDeviceWiaSti::AddNewDeviceToEnumeration(struct
   IDeviceEnumCallback * __ptr64,unsigned short * __ptr64,unsigned short const * __ptr64,unsigned
   long) */

void __cdecl
PhotoDeviceWiaSti::AddNewDeviceToEnumeration
          (IDeviceEnumCallback *param_1,ushort *param_2,ushort *param_3,ulong param_4)

{
  long lVar1;
  int iVar2;
  PhotoDeviceWiaSti *pPVar3;
  _GUID *p_Var4;
  PhotoDeviceBase *this;
  PhotoDeviceBase *local_48;
  _STI_DEVICE_INFORMATIONW *local_40;
  PhotoDeviceWiaSti *local_38;
  longlong *local_30;
  PhotoDeviceWiaSti *local_28;
  
  local_30 = (longlong *)0x0;
  lVar1 = StringCchLengthW((ushort *)L"{EEC5AD98-8080-425f-922A-DABF3DE3F69A}",0x7fffffff,
                           (__uint64 *)&local_30);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  iVar2 = StrCmpNIW((LPCWSTR)param_2,L"{EEC5AD98-8080-425f-922A-DABF3DE3F69A}",(int)local_30);
  if (iVar2 == 0) {
    return;
  }
  local_30 = (longlong *)0x0;
  iVar2 = StiCreateInstanceW(0x180000000,0x1000002,&local_30,0);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_40 = (_STI_DEVICE_INFORMATIONW *)0x0;
  p_Var4 = (_GUID *)param_2;
  iVar2 = (**(code **)(*local_30 + 0x28))(local_30,param_2,&local_40);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  this = (PhotoDeviceBase *)0x0;
  local_48 = (PhotoDeviceBase *)0x0;
  if ((*(uint *)(local_40 + 0x108) & 0x10) == 0) {
    if ((param_4 & 8) == 0) goto LAB_180013430;
    local_38 = BasePrivate::New(0x180,true);
    pPVar3 = (PhotoDeviceWiaSti *)0x0;
    if (local_38 != (PhotoDeviceWiaSti *)0x0) {
      pPVar3 = (PhotoDeviceWiaSti *)PhotoDeviceWiaSti(local_38,param_2,param_3,local_40);
    }
    Base::PtrRef<PhotoDeviceWiaSti>::operator=((PtrRef<PhotoDeviceWiaSti> *)&local_48,pPVar3);
    this = local_48;
    if (local_48 == (PhotoDeviceBase *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
  }
  else {
    local_38 = (PhotoDeviceWiaSti *)0x0;
    lVar1 = CreateWia20Device(param_2,p_Var4,&local_38);
    if ((lVar1 < 0) && (lVar1 = CreateWia10Device(param_2,p_Var4,&local_38), lVar1 < 0)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar1);
    }
    if (((param_4 & 2) == 0) || (*(short *)(local_40 + 6) != 2)) {
      if (((param_4 & 4) != 0) && (*(short *)(local_40 + 6) == 1)) {
        local_28 = BasePrivate::New(0x180,true);
        pPVar3 = (PhotoDeviceWiaSti *)0x0;
        if (local_28 != (PhotoDeviceWiaSti *)0x0) {
          pPVar3 = (PhotoDeviceWiaSti *)
                   PhotoDeviceWiaSti(local_28,param_2,param_3,(IWiaPropertyStorage *)local_38,1,
                                     false);
        }
        goto LAB_1800133fd;
      }
    }
    else {
      local_28 = BasePrivate::New(0x180,true);
      pPVar3 = (PhotoDeviceWiaSti *)0x0;
      if (local_28 != (PhotoDeviceWiaSti *)0x0) {
        pPVar3 = (PhotoDeviceWiaSti *)
                 PhotoDeviceWiaSti(local_28,param_2,param_3,(IWiaPropertyStorage *)local_38,2,true);
      }
LAB_1800133fd:
      Base::PtrRef<PhotoDeviceWiaSti>::operator=((PtrRef<PhotoDeviceWiaSti> *)&local_48,pPVar3);
      this = local_48;
      if (local_48 == (PhotoDeviceBase *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8fff2);
      }
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_38);
    if (this == (PhotoDeviceBase *)0x0) goto LAB_180013430;
  }
  PhotoDeviceBase::AddDevice(this,param_1);
LAB_180013430:
  if (this != (PhotoDeviceBase *)0x0) {
    Base::RefCountBase::BaseRelease((RefCountBase *)this);
  }
  LocalFree(local_40);
  local_40 = (_STI_DEVICE_INFORMATIONW *)0x0;
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_30);
  return;
}

// ==========================================================================
// PhotoDeviceWiaSti::CreateServerInstance
// Address: 180013b38   Size: 102 bytes
// Mangled: ?CreateServerInstance@PhotoDeviceWiaSti@@CAJAEBU_GUID@@0PEAPEAX@Z
// ==========================================================================
/* private: static long __cdecl PhotoDeviceWiaSti::CreateServerInstance(struct _GUID const &
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl PhotoDeviceWiaSti::CreateServerInstance(_GUID *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  
  lVar1 = CoCreateInstance(param_1,(LPUNKNOWN)0x0,4,param_2,param_3);
  if (lVar1 == -0x7ff7fffb) {
    lVar1 = CoCreateInstance(param_1,(LPUNKNOWN)0x0,4,param_2,param_3);
  }
  return lVar1;
}

// ==========================================================================
// PhotoDeviceWiaSti::CreateWia10Device
// Address: 180013ba8   Size: 185 bytes
// Mangled: ?CreateWia10Device@PhotoDeviceWiaSti@@CAJPEAGAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl PhotoDeviceWiaSti::CreateWia10Device(unsigned short * __ptr64,struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl PhotoDeviceWiaSti::CreateWia10Device(ushort *param_1,_GUID *param_2,void **param_3)

{
  HRESULT HVar1;
  _GUID *local_res10;
  longlong *local_res18;
  
  *param_3 = (void *)0x0;
  local_res18 = (longlong *)0x0;
  local_res10 = param_2;
  HVar1 = CoCreateInstance((IID *)&CLSID_WiaDevMgr,(LPUNKNOWN)0x0,4,
                           (IID *)&_GUID_5eb2502a_8cf1_11d1_bf92_0060081ed811,&local_res18);
  if (-1 < HVar1) {
    local_res10 = (_GUID *)0x0;
    HVar1 = (**(code **)(*local_res18 + 0x20))(local_res18,param_1,&local_res10);
    if (-1 < HVar1) {
      HVar1 = (*(code *)**(undefined8 **)local_res10)
                        (local_res10,&_GUID_98b5e8a0_29cc_491a_aac0_e6db4fdcceb6,param_3);
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_res10);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
  return HVar1;
}

// ==========================================================================
// PhotoDeviceWiaSti::CreateWia20Device
// Address: 180013c68   Size: 187 bytes
// Mangled: ?CreateWia20Device@PhotoDeviceWiaSti@@CAJPEAGAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl PhotoDeviceWiaSti::CreateWia20Device(unsigned short * __ptr64,struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl PhotoDeviceWiaSti::CreateWia20Device(ushort *param_1,_GUID *param_2,void **param_3)

{
  HRESULT HVar1;
  _GUID *local_res10;
  longlong *local_res18;
  
  *param_3 = (void *)0x0;
  local_res18 = (longlong *)0x0;
  local_res10 = param_2;
  HVar1 = CoCreateInstance((IID *)&CLSID_WiaDevMgr2,(LPUNKNOWN)0x0,4,
                           (IID *)&_GUID_79c07cf1_cbdd_41ee_8ec3_f00080cada7a,&local_res18);
  if (-1 < HVar1) {
    local_res10 = (_GUID *)0x0;
    HVar1 = (**(code **)(*local_res18 + 0x20))(local_res18,0,param_1,&local_res10);
    if (-1 < HVar1) {
      HVar1 = (*(code *)**(undefined8 **)local_res10)
                        (local_res10,&_GUID_98b5e8a0_29cc_491a_aac0_e6db4fdcceb6,param_3);
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_res10);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
  return HVar1;
}

// ==========================================================================
// PhotoDeviceWiaSti::Enumerate
// Address: 180014130   Size: 349 bytes
// Mangled: ?Enumerate@PhotoDeviceWiaSti@@SAXPEAUIDeviceEnumCallback@@KPEAPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl PhotoDeviceWiaSti::Enumerate(struct IDeviceEnumCallback *
   __ptr64,unsigned long,struct IUnknown * __ptr64 * __ptr64) */

void __cdecl
PhotoDeviceWiaSti::Enumerate(IDeviceEnumCallback *param_1,ulong param_2,IUnknown **param_3)

{
  IUnknown *pIVar1;
  long lVar2;
  int iVar3;
  HRESULT HVar4;
  uint uVar5;
  uint uVar6;
  IUnknown *local_48;
  IEnumWIA_DEV_INFO *local_40;
  IEnumWIA_DEV_INFO *local_38;
  longlong *local_30 [2];
  
  uVar6 = -(uint)((param_2 & 6) != 0) & 0x10;
  uVar5 = uVar6 | 8;
  if ((param_2 & 8) == 0) {
    uVar5 = uVar6;
  }
  local_30[0] = (longlong *)0x0;
  lVar2 = CreateServerInstance
                    ((_GUID *)&CLSID_WiaDevMgr,(_GUID *)&_GUID_5eb2502a_8cf1_11d1_bf92_0060081ed811,
                     local_30);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  local_38 = (IEnumWIA_DEV_INFO *)0x0;
  iVar3 = (**(code **)(*local_30[0] + 0x18))(local_30[0],uVar5,&local_38);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  EnumerateDevices(param_1,param_2,local_38,true);
  local_48 = (IUnknown *)0x0;
  lVar2 = CreateServerInstance
                    ((_GUID *)&CLSID_WiaDevMgr2,(_GUID *)&_GUID_79c07cf1_cbdd_41ee_8ec3_f00080cada7a
                     ,&local_48);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  local_40 = (IEnumWIA_DEV_INFO *)0x0;
  HVar4 = (*local_48->lpVtbl[1].QueryInterface)(local_48,(IID *)(ulonglong)uVar5,&local_40);
  if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar4);
  }
  EnumerateDevices(param_1,param_2,local_40,false);
  pIVar1 = local_48;
  if (param_3 != (IUnknown **)0x0) {
    local_48 = (IUnknown *)0x0;
    *param_3 = pIVar1;
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_40);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_48);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_38);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)local_30);
  return;
}

// ==========================================================================
// PhotoDeviceWiaSti::EnumerateDevices
// Address: 1800142e8   Size: 1031 bytes
// Mangled: ?EnumerateDevices@PhotoDeviceWiaSti@@SAXPEAUIDeviceEnumCallback@@KPEAUIEnumWIA_DEV_INFO@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl PhotoDeviceWiaSti::EnumerateDevices(struct IDeviceEnumCallback *
   __ptr64,unsigned long,struct IEnumWIA_DEV_INFO * __ptr64,bool) */

void __cdecl
PhotoDeviceWiaSti::EnumerateDevices
          (IDeviceEnumCallback *param_1,ulong param_2,IEnumWIA_DEV_INFO *param_3,bool param_4)

{
  short sVar1;
  int iVar2;
  long lVar3;
  CAtlStringMgr *pCVar4;
  PhotoDeviceWiaSti *pPVar5;
  PhotoDeviceBase *this;
  PhotoDeviceBase *local_b8;
  IWiaPropertyStorage *local_b0;
  _STI_DEVICE_INFORMATIONW *local_a8;
  longlong *local_a0;
  ushort *local_98;
  short local_90 [4];
  LPCWSTR pWStack_88;
  undefined8 local_80;
  short local_78 [4];
  ushort *puStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  PhotoDeviceWiaSti *local_48;
  PhotoDeviceWiaSti *local_40;
  PhotoDeviceWiaSti *local_38;
  
  local_a0 = (longlong *)0x0;
  iVar2 = StiCreateInstanceW(0x180000000,0x1000002,&local_a0,0);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  do {
    local_b0 = (IWiaPropertyStorage *)0x0;
    iVar2 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3,1,&local_b0,0);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    if (iVar2 == 1) {
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_b0);
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_a0);
      return;
    }
    pCVar4 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_98,(IAtlStringMgr *)pCVar4);
    local_78[0] = 0;
    local_78[1] = 0;
    local_78[2] = 0;
    local_78[3] = 0;
    puStack_70 = (ushort *)0x0;
    local_68 = 0;
    lVar3 = ReadProperty((IUnknown *)local_b0,0x10,(tagPROPVARIANT *)local_78);
    if (-1 < lVar3) {
      if ((local_78[0] != 8) || (puStack_70 == (ushort *)0x0)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fffbffb);
      }
      Base::String::operator=((String *)&local_98,puStack_70);
    }
    local_90[0] = 0;
    local_90[1] = 0;
    local_90[2] = 0;
    local_90[3] = 0;
    pWStack_88 = (LPCWSTR)0x0;
    local_80 = 0;
    lVar3 = ReadProperty((IUnknown *)local_b0,2,(tagPROPVARIANT *)local_90);
    if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar3);
    }
    if ((local_90[0] != 8) || (pWStack_88 == (LPCWSTR)0x0)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    local_a8 = (_STI_DEVICE_INFORMATIONW *)0x0;
    lVar3 = StringCchLengthW((ushort *)L"{EEC5AD98-8080-425f-922A-DABF3DE3F69A}",0x7fffffff,
                             (__uint64 *)&local_a8);
    if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar3);
    }
    iVar2 = StrCmpNIW(pWStack_88,L"{EEC5AD98-8080-425f-922A-DABF3DE3F69A}",(int)local_a8);
    if (iVar2 != 0) {
      local_a8 = (_STI_DEVICE_INFORMATIONW *)0x0;
      iVar2 = (**(code **)(*local_a0 + 0x28))(local_a0,pWStack_88,&local_a8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
      this = (PhotoDeviceBase *)0x0;
      local_b8 = (PhotoDeviceBase *)0x0;
      if ((*(uint *)(local_a8 + 0x108) & 0x10) == 0) {
        if ((!param_4) && ((param_2 & 8) != 0)) {
          local_48 = BasePrivate::New(0x180,true);
          pPVar5 = (PhotoDeviceWiaSti *)0x0;
          if (local_48 != (PhotoDeviceWiaSti *)0x0) {
            pPVar5 = (PhotoDeviceWiaSti *)
                     PhotoDeviceWiaSti(local_48,(ushort *)pWStack_88,local_98,local_a8);
          }
          Base::PtrRef<PhotoDeviceWiaSti>::operator=((PtrRef<PhotoDeviceWiaSti> *)&local_b8,pPVar5);
          this = local_b8;
          goto LAB_18001468d;
        }
      }
      else {
        local_60 = 0;
        uStack_58 = 0;
        local_50 = 0;
        lVar3 = ReadProperty((IUnknown *)local_b0,5,(tagPROPVARIANT *)&local_60);
        if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(lVar3);
        }
        sVar1 = (short)((ulonglong)uStack_58 >> 0x10);
        if (param_4) {
          if (((param_2 & 2) != 0) && (sVar1 == 2)) {
            local_40 = BasePrivate::New(0x180,true);
            pPVar5 = (PhotoDeviceWiaSti *)0x0;
            if (local_40 != (PhotoDeviceWiaSti *)0x0) {
              pPVar5 = (PhotoDeviceWiaSti *)
                       PhotoDeviceWiaSti(local_40,(ushort *)pWStack_88,puStack_70,local_b0,2,param_4
                                        );
            }
            goto LAB_180014667;
          }
        }
        else if (((param_2 & 4) != 0) && (sVar1 == 1)) {
          local_38 = BasePrivate::New(0x180,true);
          pPVar5 = (PhotoDeviceWiaSti *)0x0;
          if (local_38 != (PhotoDeviceWiaSti *)0x0) {
            pPVar5 = (PhotoDeviceWiaSti *)
                     PhotoDeviceWiaSti(local_38,(ushort *)pWStack_88,puStack_70,local_b0,1,false);
          }
LAB_180014667:
          Base::PtrRef<PhotoDeviceWiaSti>::operator=((PtrRef<PhotoDeviceWiaSti> *)&local_b8,pPVar5);
          this = local_b8;
        }
        PropVariantClear((PROPVARIANT *)&local_60);
LAB_18001468d:
        if (this != (PhotoDeviceBase *)0x0) {
          PhotoDeviceBase::AddDevice(this,param_1);
        }
      }
      if (this != (PhotoDeviceBase *)0x0) {
        Base::RefCountBase::BaseRelease((RefCountBase *)this);
      }
      LocalFree(local_a8);
    }
    PropVariantClear((PROPVARIANT *)local_90);
    PropVariantClear((PROPVARIANT *)local_78);
    ATL::CStringData::Release((CStringData *)(local_98 + -0xc));
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_b0);
  } while( true );
}

// ==========================================================================
// PhotoDeviceWiaSti::GetDeviceExtensionClassID
// Address: 180014b3c   Size: 315 bytes
// Mangled: ?GetDeviceExtensionClassID@PhotoDeviceWiaSti@@AEAAJPEBG0PEAU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl PhotoDeviceWiaSti::GetDeviceExtensionClassID(unsigned short const *
   __ptr64,unsigned short const * __ptr64,struct _GUID * __ptr64) __ptr64 */

long __thiscall
PhotoDeviceWiaSti::GetDeviceExtensionClassID
          (PhotoDeviceWiaSti *this,ushort *param_1,ushort *param_2,_GUID *param_3)

{
  ushort *puVar1;
  long lVar2;
  LSTATUS LVar3;
  HRESULT HVar4;
  CAtlStringMgr *pCVar5;
  undefined1 auStackY_298 [32];
  DWORD local_258;
  undefined4 uStack_254;
  CRegKey local_250;
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_298;
  param_3->Data1 = 0;
  param_3->Data2 = 0;
  param_3->Data3 = 0;
  param_3->Data4[0] = '\0';
  param_3->Data4[1] = '\0';
  param_3->Data4[2] = '\0';
  param_3->Data4[3] = '\0';
  param_3->Data4[4] = '\0';
  param_3->Data4[5] = '\0';
  param_3->Data4[6] = '\0';
  param_3->Data4[7] = '\0';
  HVar4 = -0x7ff8fffe;
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_258,(IAtlStringMgr *)pCVar5);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
         )&local_258,(ushort *)L"CLSID\\%ws\\shellex\\%s",param_1,L"WiaDialogExtensionHandlers");
  local_250.pad_0x0 = (undefined1  [8])0x0;
  local_250.field_0x8 = 0;
  local_250.field_0x10 = 0;
  puVar1 = (ushort *)CONCAT44(uStack_254,local_258);
  lVar2 = ATL::CRegKey::Open(&local_250,(HKEY__ *)0xffffffff80000000,puVar1,0x20019);
  if (lVar2 == 0) {
    local_258 = 0x104;
    LVar3 = RegEnumKeyExW((HKEY)local_250.pad_0x0,0,local_228,&local_258,(LPDWORD)0x0,(LPWSTR)0x0,
                          (LPDWORD)0x0,(PFILETIME)0x0);
    if (LVar3 == 0) {
      HVar4 = CLSIDFromString(local_228,param_3);
    }
  }
  ATL::CRegKey::Close(&local_250);
  ATL::CStringData::Release((CStringData *)(puVar1 + -0xc));
  return HVar4;
}

// ==========================================================================
// PhotoDeviceWiaSti::GetFriendlyName
// Address: 180014de0   Size: 175 bytes
// Mangled: ?GetFriendlyName@PhotoDeviceWiaSti@@UEAA?AVString@Base@@XZ
// ==========================================================================
/* public: virtual class Base::String __cdecl PhotoDeviceWiaSti::GetFriendlyName(void) __ptr64 */

void __thiscall PhotoDeviceWiaSti::GetFriendlyName(PhotoDeviceWiaSti *this)

{
  long lVar1;
  CAtlStringMgr *pCVar2;
  CSimpleStringT<unsigned_short,0> *in_RDX;
  undefined8 local_20;
  ushort *puStack_18;
  undefined8 local_10;
  
  pCVar2 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            (in_RDX,(IAtlStringMgr *)pCVar2);
  if (*(int *)&this->field_0x18 == 3) {
    Base::String::operator=((String *)in_RDX,(ushort *)this->field_0x148);
  }
  else {
    local_20 = 0;
    puStack_18 = (ushort *)0x0;
    local_10 = 0;
    lVar1 = ReadProperty((IUnknown *)this->field_0x28,7,(tagPROPVARIANT *)&local_20);
    if (-1 < lVar1) {
      Base::String::operator=((String *)in_RDX,puStack_18);
    }
    PropVariantClear((PROPVARIANT *)&local_20);
  }
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x20,in_RDX);
  return;
}

// ==========================================================================
// PhotoDeviceWiaSti::GetIcon
// Address: 180015340   Size: 152 bytes
// Mangled: ?GetIcon@PhotoDeviceWiaSti@@UEAAPEAUHICON__@@I@Z
// ==========================================================================
/* public: virtual struct HICON__ * __ptr64 __cdecl PhotoDeviceWiaSti::GetIcon(unsigned int) __ptr64
    */

HICON__ * __thiscall PhotoDeviceWiaSti::GetIcon(PhotoDeviceWiaSti *this,uint param_1)

{
  long lVar1;
  LPCWSTR name;
  HICON__ *local_res8;
  
  local_res8 = (HICON__ *)0x0;
  name = (LPCWSTR)&DAT_00000003;
  if (*(int *)&this->field_0x18 != 3) {
    lVar1 = GetWiaDeviceIcon(this,(IUnknown *)this->field_0x28,param_1,&local_res8);
    if (-1 < lVar1) goto LAB_1800153bc;
    name = (LPCWSTR)0x4;
    if (*(short *)&this->field_0x168 != 1) {
      name = (LPCWSTR)0x2;
    }
  }
  local_res8 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_180000000,name,1,param_1,param_1,0);
LAB_1800153bc:
  if (local_res8 == (HICON__ *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  return local_res8;
}

// ==========================================================================
// PhotoDeviceWiaSti::GetUiGuidFromWiaItem
// Address: 1800158d4   Size: 166 bytes
// Mangled: ?GetUiGuidFromWiaItem@PhotoDeviceWiaSti@@AEAAJPEAUIUnknown@@PEAG_K@Z
// ==========================================================================
/* private: long __cdecl PhotoDeviceWiaSti::GetUiGuidFromWiaItem(struct IUnknown * __ptr64,unsigned
   short * __ptr64,unsigned __int64) __ptr64 */

long __thiscall
PhotoDeviceWiaSti::GetUiGuidFromWiaItem
          (PhotoDeviceWiaSti *this,IUnknown *param_1,ushort *param_2,__uint64 param_3)

{
  long lVar1;
  short local_28 [4];
  ushort *puStack_20;
  undefined8 local_18;
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  puStack_20 = (ushort *)0x0;
  local_18 = 0;
  lVar1 = ReadProperty(param_1,10,(tagPROPVARIANT *)local_28);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  if ((local_28[0] != 0x1f) && (local_28[0] != 8)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  lVar1 = StringCchCopyW(param_2,0x104,puStack_20);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  PropVariantClear((PROPVARIANT *)local_28);
  return 0;
}

// ==========================================================================
// PhotoDeviceWiaSti::GetWiaDeviceIcon
// Address: 180015998   Size: 360 bytes
// Mangled: ?GetWiaDeviceIcon@PhotoDeviceWiaSti@@AEAAJPEAUIUnknown@@IPEAPEAUHICON__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl PhotoDeviceWiaSti::GetWiaDeviceIcon(struct IUnknown * __ptr64,unsigned
   int,struct HICON__ * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoDeviceWiaSti::GetWiaDeviceIcon
          (PhotoDeviceWiaSti *this,IUnknown *param_1,uint param_2,HICON__ **param_3)

{
  long lVar1;
  HRESULT HVar2;
  int iVar3;
  PhotoDeviceWiaSti *this_00;
  PhotoDeviceWiaSti *pPVar4;
  HICON__ **ppHVar5;
  undefined1 auStackY_2a8 [32];
  longlong *local_278;
  short local_270 [4];
  undefined8 uStack_268;
  undefined8 local_260;
  _GUID local_248;
  PhotoDeviceWiaSti local_238;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_2a8;
  *param_3 = (HICON__ *)0x0;
  local_270[0] = 0;
  local_270[1] = 0;
  local_270[2] = 0;
  local_270[3] = 0;
  uStack_268 = 0;
  local_260 = 0;
  ppHVar5 = param_3;
  lVar1 = ReadProperty(param_1,2,(tagPROPVARIANT *)local_270);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  if (local_270[0] != 8) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  this_00 = &local_238;
  memset(this_00,0,0x208);
  pPVar4 = &local_238;
  lVar1 = GetUiGuidFromWiaItem(this_00,param_1,(ushort *)pPVar4,(__uint64)ppHVar5);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_248.Data1 = 0;
  local_248.Data2 = 0;
  local_248.Data3 = 0;
  local_248.Data4[0] = '\0';
  local_248.Data4[1] = '\0';
  local_248.Data4[2] = '\0';
  local_248.Data4[3] = '\0';
  local_248.Data4[4] = '\0';
  local_248.Data4[5] = '\0';
  local_248.Data4[6] = '\0';
  local_248.Data4[7] = '\0';
  lVar1 = GetDeviceExtensionClassID(this_00,(ushort *)&local_238,(ushort *)pPVar4,&local_248);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_278 = (longlong *)0x0;
  HVar2 = CoCreateInstance(&local_248,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_da319113_50ee_4c80_b460_57d005d44a2c,&local_278);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar2);
  }
  iVar3 = (**(code **)(*local_278 + 0x20))(local_278,uStack_268,param_3,param_2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_278);
  PropVariantClear((PROPVARIANT *)local_270);
  return 0;
}

// ==========================================================================
// PhotoDeviceWiaSti::MatchesPnpId
// Address: 180021da0   Size: 33 bytes
// Mangled: ?MatchesPnpId@PhotoDeviceWiaSti@@UEBA_NPEBG@Z
// ==========================================================================
/* public: virtual bool __cdecl PhotoDeviceWiaSti::MatchesPnpId(unsigned short const * __ptr64)const
   __ptr64 */

bool __thiscall PhotoDeviceWiaSti::MatchesPnpId(PhotoDeviceWiaSti *this,ushort *param_1)

{
  int iVar1;
  
  iVar1 = _o__wcsicmp(this->field_0x170);
  return iVar1 == 0;
}

// ==========================================================================
// PhotoDeviceWiaSti::PropertiesRequireElevation
// Address: 180023480   Size: 3 bytes
// Mangled: ?PropertiesRequireElevation@PhotoDeviceWiaSti@@UEBA_NXZ
// ==========================================================================
/* public: virtual bool __cdecl PhotoDeviceWiaSti::PropertiesRequireElevation(void)const __ptr64 */

bool __thiscall PhotoDeviceWiaSti::PropertiesRequireElevation(PhotoDeviceWiaSti *this)

{
  return true;
}

// ==========================================================================
// PhotoDeviceWiaSti::ReadProperty
// Address: 180023514   Size: 145 bytes
// Mangled: ?ReadProperty@PhotoDeviceWiaSti@@CAJPEAUIUnknown@@KPEAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl PhotoDeviceWiaSti::ReadProperty(struct IUnknown * __ptr64,unsigned
   long,struct tagPROPVARIANT * __ptr64) */

long __cdecl
PhotoDeviceWiaSti::ReadProperty(IUnknown *param_1,ulong param_2,tagPROPVARIANT *param_3)

{
  HRESULT HVar1;
  longlong *local_res8;
  undefined8 local_18;
  ulonglong uStack_10;
  
  local_res8 = (longlong *)0x0;
  HVar1 = (*param_1->lpVtbl->QueryInterface)
                    (param_1,(IID *)&_GUID_98b5e8a0_29cc_491a_aac0_e6db4fdcceb6,&local_res8);
  if (-1 < HVar1) {
    local_18 = 1;
    uStack_10 = (ulonglong)param_2;
    HVar1 = (**(code **)(*local_res8 + 0x18))(local_res8,1,&local_18,param_3);
    if (HVar1 == 1) {
      HVar1 = -0x7fffbffb;
    }
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
  return HVar1;
}

// ==========================================================================
// PhotoDeviceWiaSti::ShowProperties
// Address: 180023b30   Size: 125 bytes
// Mangled: ?ShowProperties@PhotoDeviceWiaSti@@UEAAXPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual void __cdecl PhotoDeviceWiaSti::ShowProperties(struct HWND__ * __ptr64) __ptr64
    */

void __thiscall PhotoDeviceWiaSti::ShowProperties(PhotoDeviceWiaSti *this,HWND__ *param_1)

{
  long lVar1;
  wchar_t *pwVar2;
  
  if (*(int *)&this->field_0x18 == 3) {
    pwVar2 = L"StiProperties";
  }
  else {
    pwVar2 = L"WiaPropertiesVersion1";
    if (*(char *)&this->field_0x178 == '\0') {
      pwVar2 = L"WiaPropertiesVersion2";
    }
  }
  lVar1 = CreateProcessUtil::LaunchProgramElevated
                    (param_1,(ushort *)L":PhotoBasePath:",
                     (ushort *)L":PhotoBasePath:\\ImagingDevices.exe",
                     (ushort *)L"-%ws \"%ws\" -WindowHandle %u",pwVar2,this->field_0x10,(int)param_1
                    );
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  return;
}

