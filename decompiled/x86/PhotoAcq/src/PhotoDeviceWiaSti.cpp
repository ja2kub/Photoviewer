// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDeviceWiaSti
#include "../types.h"

// ==========================================================================
// PhotoDeviceWiaSti::PhotoDeviceWiaSti
// Address: 10020e33   Size: 134 bytes
// Mangled: ??0PhotoDeviceWiaSti@@AAE@PBG0PAUIWiaPropertyStorage@@G_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: __thiscall PhotoDeviceWiaSti::PhotoDeviceWiaSti(unsigned short const *,unsigned short
   const *,struct IWiaPropertyStorage *,unsigned short,bool) */

PhotoDeviceWiaSti * __thiscall
PhotoDeviceWiaSti::PhotoDeviceWiaSti
          (PhotoDeviceWiaSti *this,ushort *param_1,ushort *param_2,IWiaPropertyStorage *param_3,
          ushort param_4,bool param_5)

{
  code *pcVar1;
  uint in_stack_ffffffdc;
  
  PhotoDeviceBase::PhotoDeviceBase((PhotoDeviceBase *)this,param_1,2);
  this->vftable = (PhotoDeviceWiaSti_vtbl *)&_vftable_;
  *(IWiaPropertyStorage **)((int)&this->field_0x10 + 4) = param_3;
  if (param_3 != (IWiaPropertyStorage *)0x0) {
    pcVar1 = *(code **)(*(int *)param_3 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_3,in_stack_ffffffdc);
    (*pcVar1)();
  }
  memset(&this->field_0x18,0,0x124);
  *(ushort *)(this->pad_0x20 + 0x11c) = param_4;
  Base::String::String((String *)&this->field_0x140,param_2);
  *(bool *)((int)&this->field_0x140 + 4) = param_5;
  return this;
}

// ==========================================================================
// PhotoDeviceWiaSti::PhotoDeviceWiaSti
// Address: 10020ebf   Size: 100 bytes
// Mangled: ??0PhotoDeviceWiaSti@@AAE@PBG0PBU_STI_DEVICE_INFORMATIONW@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: __thiscall PhotoDeviceWiaSti::PhotoDeviceWiaSti(unsigned short const *,unsigned short
   const *,struct _STI_DEVICE_INFORMATIONW const *) */

PhotoDeviceWiaSti * __thiscall
PhotoDeviceWiaSti::PhotoDeviceWiaSti
          (PhotoDeviceWiaSti *this,ushort *param_1,ushort *param_2,_STI_DEVICE_INFORMATIONW *param_3
          )

{
  PhotoDeviceBase::PhotoDeviceBase((PhotoDeviceBase *)this,param_1,3);
  this->vftable = (PhotoDeviceWiaSti_vtbl *)&_vftable_;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  StiDeviceInformationWrapper::StiDeviceInformationWrapper
            ((StiDeviceInformationWrapper *)&this->field_0x18,param_3);
  *(undefined2 *)(this->pad_0x20 + 0x11c) = 0;
  Base::String::String((String *)&this->field_0x140,param_2);
  *(undefined1 *)((int)&this->field_0x140 + 4) = 0;
  return this;
}

// ==========================================================================
// PhotoDeviceWiaSti::~PhotoDeviceWiaSti
// Address: 10020f29   Size: 49 bytes
// Mangled: ??1PhotoDeviceWiaSti@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoDeviceWiaSti::~PhotoDeviceWiaSti(void) */

void __thiscall PhotoDeviceWiaSti::~PhotoDeviceWiaSti(PhotoDeviceWiaSti *this)

{
  this->vftable = (PhotoDeviceWiaSti_vtbl *)&_vftable_;
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x140 + -0x10));
  StiDeviceInformationWrapper::~StiDeviceInformationWrapper
            ((StiDeviceInformationWrapper *)&this->field_0x18);
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)((int)&this->field_0x10 + 4));
  PhotoDeviceBase::~PhotoDeviceBase((PhotoDeviceBase *)this);
  return;
}

// ==========================================================================
// PhotoDeviceWiaSti::GetIcon
// Address: 10020f60   Size: 120 bytes
// Mangled: ?GetIcon@PhotoDeviceWiaSti@@UAEPAUHICON__@@I@Z
// ==========================================================================
/* public: virtual struct HICON__ * __thiscall PhotoDeviceWiaSti::GetIcon(unsigned int) */

HICON__ * __thiscall PhotoDeviceWiaSti::GetIcon(PhotoDeviceWiaSti *this,uint param_1)

{
  long lVar1;
  LPCWSTR name;
  HICON__ *local_8;
  
  local_8 = (HICON__ *)0x0;
  if (*(int *)((int)&this->field_0x8 + 4) == 3) {
    name = (LPCWSTR)0x3;
  }
  else {
    lVar1 = GetWiaDeviceIcon(this,*(IUnknown **)((int)&this->field_0x10 + 4),param_1,&local_8);
    if (-1 < lVar1) goto LAB_10020fc4;
    name = (LPCWSTR)0x2;
    if (*(short *)(this->pad_0x20 + 0x11c) == 1) {
      name = (LPCWSTR)&DAT_00000004;
    }
  }
  local_8 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_10000000,name,1,param_1,param_1,0);
LAB_10020fc4:
  if (local_8 == (HICON__ *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  return local_8;
}

// ==========================================================================
// PhotoDeviceWiaSti::ShowProperties
// Address: 10020ff0   Size: 104 bytes
// Mangled: ?ShowProperties@PhotoDeviceWiaSti@@UAEXPAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual void __thiscall PhotoDeviceWiaSti::ShowProperties(struct HWND__ *) */

void __thiscall PhotoDeviceWiaSti::ShowProperties(PhotoDeviceWiaSti *this,HWND__ *param_1)

{
  wchar_t *pwVar1;
  long lVar2;
  
  if (*(int *)((int)&this->field_0x8 + 4) == 3) {
    pwVar1 = L"StiProperties";
  }
  else {
    pwVar1 = L"WiaPropertiesVersion1";
    if (*(char *)((int)&this->field_0x140 + 4) == '\0') {
      pwVar1 = L"WiaPropertiesVersion2";
    }
  }
  lVar2 = CreateProcessUtil::LaunchProgramElevated
                    (param_1,(ushort *)L":PhotoBasePath:",
                     (ushort *)L":PhotoBasePath:\\ImagingDevices.exe",
                     (ushort *)L"-%ws \"%ws\" -WindowHandle %u",pwVar1,
                     *(undefined4 *)&this->field_0x8,param_1);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  return;
}

// ==========================================================================
// PhotoDeviceWiaSti::GetFriendlyName
// Address: 100210a0   Size: 133 bytes
// Mangled: ?GetFriendlyName@PhotoDeviceWiaSti@@UAE?AVString@Base@@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual class Base::String __thiscall PhotoDeviceWiaSti::GetFriendlyName(void) */

String * __thiscall PhotoDeviceWiaSti::GetFriendlyName(PhotoDeviceWiaSti *this)

{
  long lVar1;
  String *in_stack_00000004;
  ulong in_stack_ffffffcc;
  tagPROPVARIANT *in_stack_ffffffd0;
  IUnknown local_24;
  undefined4 uStack_20;
  ushort *local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x100210ac;
  local_14 = 0;
  Base::String::String(in_stack_00000004);
  local_8 = 0;
  local_14 = 1;
  if (*(int *)((int)&this->field_0x8 + 4) == 3) {
    Base::String::operator=(in_stack_00000004,*(ushort **)(this->pad_0x20 + 0x10c));
  }
  else {
    local_24.lpVtbl = (IUnknownVtbl *)0x0;
    uStack_20 = 0;
    local_1c = (ushort *)0x0;
    uStack_18 = 0;
    local_8 = 1;
    lVar1 = ReadProperty(&local_24,in_stack_ffffffcc,in_stack_ffffffd0);
    if (-1 < lVar1) {
      Base::String::operator=(in_stack_00000004,local_1c);
    }
    local_8 = local_8 & 0xffffff00;
    PropVariantClear((PROPVARIANT *)&local_24);
  }
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x10,
             (CSimpleStringT<unsigned_short,0> *)in_stack_00000004);
  return in_stack_00000004;
}

// ==========================================================================
// PhotoDeviceWiaSti::MatchesPnpId
// Address: 10021130   Size: 32 bytes
// Mangled: ?MatchesPnpId@PhotoDeviceWiaSti@@UBE_NPBG@Z
// ==========================================================================
/* public: virtual bool __thiscall PhotoDeviceWiaSti::MatchesPnpId(unsigned short const *)const  */

bool __thiscall PhotoDeviceWiaSti::MatchesPnpId(PhotoDeviceWiaSti *this,ushort *param_1)

{
  int iVar1;
  
  iVar1 = o__wcsicmp(*(undefined4 *)&this->field_0x140,param_1);
  return (bool)('\x01' - (iVar1 != 0));
}

// ==========================================================================
// PhotoDeviceWiaSti::PropertiesRequireElevation
// Address: 10021160   Size: 3 bytes
// Mangled: ?PropertiesRequireElevation@PhotoDeviceWiaSti@@UBE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall PhotoDeviceWiaSti::PropertiesRequireElevation(void)const  */

bool __thiscall PhotoDeviceWiaSti::PropertiesRequireElevation(PhotoDeviceWiaSti *this)

{
  return true;
}

// ==========================================================================
// PhotoDeviceWiaSti::ReadProperty
// Address: 10021169   Size: 154 bytes
// Mangled: ?ReadProperty@PhotoDeviceWiaSti@@CGJPAUIUnknown@@KPAUtagPROPVARIANT@@@Z
// ==========================================================================
/* private: static long __stdcall PhotoDeviceWiaSti::ReadProperty(struct IUnknown *,unsigned
   long,struct tagPROPVARIANT *) */

long PhotoDeviceWiaSti::ReadProperty(IUnknown *param_1,ulong param_2,tagPROPVARIANT *param_3)

{
  code *pcVar1;
  int iVar2;
  ItemData *in_ECX;
  ItemData *pIVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_1c [2];
  ItemData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008e4b3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (ItemData *)0x0;
  pcVar1 = (code *)**(undefined4 **)in_ECX;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,0x1000a840);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_1c[0] = 1;
    pcVar1 = *(code **)(*(int *)local_14 + 0xc);
    puVar5 = local_1c;
    uVar4 = 1;
    pIVar3 = local_14;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14,1);
    iVar2 = (*pcVar1)(pIVar3,uVar4,puVar5,param_1);
    if (iVar2 == 1) {
      iVar2 = -0x7fffbffb;
    }
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// PhotoDeviceWiaSti::GetDeviceExtensionClassID
// Address: 1002120e   Size: 246 bytes
// Mangled: ?GetDeviceExtensionClassID@PhotoDeviceWiaSti@@AAEJPBG0PAU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: long __thiscall PhotoDeviceWiaSti::GetDeviceExtensionClassID(unsigned short const
   *,unsigned short const *,struct _GUID *) */

long __thiscall
PhotoDeviceWiaSti::GetDeviceExtensionClassID
          (PhotoDeviceWiaSti *this,ushort *param_1,ushort *param_2,_GUID *param_3)

{
  HKEY hKey;
  long lVar1;
  LSTATUS LVar2;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_00;
  HKEY local_238;
  undefined4 local_234;
  undefined4 local_230;
  ushort *local_22c;
  _GUID *local_228;
  ushort *local_224;
  WCHAR local_220 [268];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x234;
  local_224 = param_1;
  local_228 = param_3;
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
  local_8 = 0;
  Base::String::String((String *)&local_22c);
  local_8 = CONCAT31(local_8._1_3_,1);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Format(this_00,(ushort *)&local_22c,L"CLSID\\%ws\\shellex\\%s",local_224,
         L"WiaDialogExtensionHandlers");
  local_238 = (HKEY)0x0;
  local_234 = 0;
  local_230 = 0;
  lVar1 = ATL::CRegKey::Open((CRegKey *)&local_238,(HKEY__ *)0x80000000,local_22c,0x20019);
  hKey = local_238;
  if (lVar1 == 0) {
    local_224 = (ushort *)0x104;
    LVar2 = RegEnumKeyExW(local_238,0,local_220,(LPDWORD)&local_224,(LPDWORD)0x0,(LPWSTR)0x0,
                          (LPDWORD)0x0,(PFILETIME)0x0);
    if (LVar2 == 0) {
      CLSIDFromString(local_220,local_228);
    }
  }
  if (hKey != (HKEY)0x0) {
    RegCloseKey(hKey);
  }
  ATL::CStringData::Release((CStringData *)(local_22c + -8));
  lVar1 = FUN_10021328();
  return lVar1;
}

// ==========================================================================
// PhotoDeviceWiaSti::GetUiGuidFromWiaItem
// Address: 10021338   Size: 121 bytes
// Mangled: ?GetUiGuidFromWiaItem@PhotoDeviceWiaSti@@AAEJPAUIUnknown@@PAGI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoDeviceWiaSti::GetUiGuidFromWiaItem(struct IUnknown *,unsigned short
   *,unsigned int) */

long __thiscall
PhotoDeviceWiaSti::GetUiGuidFromWiaItem
          (PhotoDeviceWiaSti *this,IUnknown *param_1,ushort *param_2,uint param_3)

{
  long lVar1;
  uint in_stack_ffffffbc;
  tagPROPVARIANT *in_stack_ffffffc0;
  IUnknown local_34;
  undefined4 uStack_30;
  ushort *local_2c;
  undefined4 uStack_28;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_34.lpVtbl = (IUnknownVtbl *)0x0;
  uStack_30 = 0;
  local_2c = (ushort *)0x0;
  uStack_28 = 0;
  local_8 = 1;
  lVar1 = ReadProperty(&local_34,in_stack_ffffffbc,in_stack_ffffffc0);
  if (-1 < lVar1) {
    if (((short)local_34.lpVtbl == 0x1f) || ((short)local_34.lpVtbl == 8)) {
      lVar1 = StringCchCopyW(local_2c,in_stack_ffffffbc,(ushort *)in_stack_ffffffc0);
      if (-1 < lVar1) {
        PropVariantClear((PROPVARIANT *)&local_34);
        return 0;
      }
    }
    else {
      lVar1 = -0x7fffbffb;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// PhotoDeviceWiaSti::GetWiaDeviceIcon
// Address: 100213d1   Size: 269 bytes
// Mangled: ?GetWiaDeviceIcon@PhotoDeviceWiaSti@@AAEJPAUIUnknown@@IPAPAUHICON__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: long __thiscall PhotoDeviceWiaSti::GetWiaDeviceIcon(struct IUnknown *,unsigned
   int,struct HICON__ * *) */

long __thiscall
PhotoDeviceWiaSti::GetWiaDeviceIcon
          (PhotoDeviceWiaSti *this,IUnknown *param_1,uint param_2,HICON__ **param_3)

{
  code *pcVar1;
  long lVar2;
  PhotoDeviceWiaSti *this_00;
  ItemData *pIVar3;
  PhotoDeviceWiaSti *this_01;
  HICON__ **ppHVar4;
  uint uVar5;
  ulong in_stack_fffffd9c;
  tagPROPVARIANT *in_stack_fffffda0;
  IUnknown local_248;
  undefined4 uStack_244;
  uint local_240;
  undefined4 uStack_23c;
  HICON__ **local_238;
  ItemData *local_234;
  _GUID local_230;
  ushort local_220 [268];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x244;
  local_238 = param_3;
  *param_3 = (HICON__ *)0x0;
  local_248.lpVtbl = (IUnknownVtbl *)0x0;
  uStack_244 = 0;
  local_240 = 0;
  uStack_23c = 0;
  local_8 = 1;
  lVar2 = ReadProperty(&local_248,in_stack_fffffd9c,in_stack_fffffda0);
  if (-1 < lVar2) {
    if ((short)local_248.lpVtbl == 8) {
      uVar5 = 0x208;
      this_01 = (PhotoDeviceWiaSti *)0x0;
      memset(local_220,0,0x208);
      lVar2 = GetUiGuidFromWiaItem(this_01,param_1,local_220,uVar5);
      if ((-1 < lVar2) &&
         (lVar2 = GetDeviceExtensionClassID(this_00,local_220,(ushort *)this_00,&local_230),
         -1 < lVar2)) {
        local_234 = (ItemData *)0x0;
        local_8 = CONCAT31(local_8._1_3_,2);
        lVar2 = CoCreateInstance(&local_230,(LPUNKNOWN)0x0,1,
                                 (IID *)&__GUID_da319113_50ee_4c80_b460_57d005d44a2c,&local_234);
        if (-1 < lVar2) {
          pcVar1 = *(code **)(*(int *)local_234 + 0x10);
          pIVar3 = local_234;
          uVar5 = local_240;
          ppHVar4 = local_238;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_234,local_240);
          lVar2 = (*pcVar1)(pIVar3,uVar5,ppHVar4,param_2);
          if (-1 < lVar2) {
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_234);
            PropVariantClear((PROPVARIANT *)&local_248);
            lVar2 = FUN_10021502();
            return lVar2;
          }
        }
      }
    }
    else {
      lVar2 = -0x7fffbffb;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoDeviceWiaSti::CreateWia10Device
// Address: 10021512   Size: 146 bytes
// Mangled: ?CreateWia10Device@PhotoDeviceWiaSti@@CGJPAGABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static long __stdcall PhotoDeviceWiaSti::CreateWia10Device(unsigned short *,struct _GUID
   const &,void * *) */

long PhotoDeviceWiaSti::CreateWia10Device(ushort *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  HRESULT HVar2;
  uint in_ECX;
  ItemData *pIVar3;
  undefined *puVar4;
  ItemData *local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_18 = (ItemData *)0x0;
  param_1[0] = 0;
  param_1[1] = 0;
  local_8 = 0;
  HVar2 = CoCreateInstance((IID *)&_CLSID_WiaDevMgr,(LPUNKNOWN)0x0,4,
                           (IID *)&__GUID_5eb2502a_8cf1_11d1_bf92_0060081ed811,&local_18);
  if (-1 < HVar2) {
    local_14[0] = (ItemData *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    pcVar1 = *(code **)(*(int *)local_18 + 0x10);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,in_ECX);
    HVar2 = (*pcVar1)();
    if (-1 < HVar2) {
      puVar4 = &__GUID_98b5e8a0_29cc_491a_aac0_e6db4fdcceb6;
      pcVar1 = (code *)**(undefined4 **)local_14[0];
      pIVar3 = local_14[0];
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],0x1000a840);
      HVar2 = (*pcVar1)(pIVar3,puVar4,param_1);
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
  return HVar2;
}

// ==========================================================================
// PhotoDeviceWiaSti::CreateWia20Device
// Address: 100215aa   Size: 148 bytes
// Mangled: ?CreateWia20Device@PhotoDeviceWiaSti@@CGJPAGABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static long __stdcall PhotoDeviceWiaSti::CreateWia20Device(unsigned short *,struct _GUID
   const &,void * *) */

long PhotoDeviceWiaSti::CreateWia20Device(ushort *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  HRESULT HVar2;
  ItemData *pIVar3;
  undefined *puVar4;
  ItemData *local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_18 = (ItemData *)0x0;
  param_1[0] = 0;
  param_1[1] = 0;
  local_8 = 0;
  HVar2 = CoCreateInstance((IID *)&_CLSID_WiaDevMgr2,(LPUNKNOWN)0x0,4,
                           (IID *)&__GUID_79c07cf1_cbdd_41ee_8ec3_f00080cada7a,&local_18);
  if (-1 < HVar2) {
    local_14[0] = (ItemData *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    pcVar1 = *(code **)(*(int *)local_18 + 0x10);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,0);
    HVar2 = (*pcVar1)();
    if (-1 < HVar2) {
      puVar4 = &__GUID_98b5e8a0_29cc_491a_aac0_e6db4fdcceb6;
      pcVar1 = (code *)**(undefined4 **)local_14[0];
      pIVar3 = local_14[0];
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],0x1000a840);
      HVar2 = (*pcVar1)(pIVar3,puVar4,param_1);
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
  return HVar2;
}

// ==========================================================================
// PhotoDeviceWiaSti::AddNewDeviceToEnumeration
// Address: 10021644   Size: 500 bytes
// Mangled: ?AddNewDeviceToEnumeration@PhotoDeviceWiaSti@@SGXPAUIDeviceEnumCallback@@PAGPBGK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static void __stdcall PhotoDeviceWiaSti::AddNewDeviceToEnumeration(struct
   IDeviceEnumCallback *,unsigned short *,unsigned short const *,unsigned long) */

void PhotoDeviceWiaSti::AddNewDeviceToEnumeration
               (IDeviceEnumCallback *param_1,ushort *param_2,ushort *param_3,ulong param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  PhotoDeviceBase *this;
  PhotoDeviceWiaSti *this_00;
  IDeviceEnumCallback *in_ECX;
  LPCWSTR in_EDX;
  ushort uVar4;
  bool bVar5;
  _GUID *in_stack_ffffffc8;
  void **in_stack_ffffffcc;
  ItemData *local_24;
  PhotoDeviceWiaSti *local_20;
  _STI_DEVICE_INFORMATIONW *local_1c;
  PhotoDeviceBase *local_18;
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x50;
  uStack_7 = 0x100216;
  lVar2 = StringCchLengthW((ushort *)&local_24,(uint)in_stack_ffffffc8,(uint *)in_stack_ffffffcc);
  if (lVar2 < 0) goto LAB_1002166e;
  iVar3 = StrCmpNIW(in_EDX,L"{EEC5AD98-8080-425f-922A-DABF3DE3F69A}",(int)local_24);
  if (iVar3 == 0) {
    return;
  }
  local_24 = (ItemData *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  lVar2 = StiCreateInstanceW(0x10000000,0x1000002,&local_24,0);
  if (lVar2 < 0) goto LAB_1002166e;
  local_1c = (_STI_DEVICE_INFORMATIONW *)0x0;
  local_8 = 1;
  pcVar1 = *(code **)(*(int *)local_24 + 0x14);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_24,(uint)in_EDX);
  lVar2 = (*pcVar1)();
  if (lVar2 < 0) goto LAB_1002166e;
  this = (PhotoDeviceBase *)0x0;
  local_18 = (PhotoDeviceBase *)0x0;
  local_8 = 2;
  if ((~(byte)(*(uint *)(local_1c + 0x108) >> 4) & 1) == 0) {
    local_8 = 4;
    local_20 = (PhotoDeviceWiaSti *)0x0;
    lVar2 = CreateWia20Device((ushort *)&local_20,in_stack_ffffffc8,in_stack_ffffffcc);
    if ((lVar2 < 0) &&
       (lVar2 = CreateWia10Device((ushort *)&local_20,in_stack_ffffffc8,in_stack_ffffffcc),
       lVar2 < 0)) goto LAB_1002166e;
    if ((((uint)param_2 & 2) == 0) || (*(short *)(local_1c + 6) != 2)) {
      if ((((uint)param_2 & 4) != 0) && (*(short *)(local_1c + 6) == 1)) {
        this_00 = BasePrivate::New(0x148,true);
        this = (PhotoDeviceBase *)0x0;
        local_8 = 6;
        if (this_00 != (PhotoDeviceWiaSti *)0x0) {
          bVar5 = false;
          uVar4 = 1;
          goto LAB_100217d4;
        }
        goto LAB_100217e4;
      }
    }
    else {
      this_00 = BasePrivate::New(0x148,true);
      local_8 = 5;
      if (this_00 == (PhotoDeviceWiaSti *)0x0) {
        this = (PhotoDeviceBase *)0x0;
      }
      else {
        bVar5 = true;
        uVar4 = 2;
LAB_100217d4:
        this = (PhotoDeviceBase *)
               PhotoDeviceWiaSti(this_00,(ushort *)in_EDX,(ushort *)param_1,
                                 (IWiaPropertyStorage *)local_20,uVar4,bVar5);
      }
LAB_100217e4:
      local_8 = 4;
      local_18 = this;
      if (this == (PhotoDeviceBase *)0x0) goto LAB_10021738;
      *(int *)&this->field_0x4 = *(int *)&this->field_0x4 + 1;
    }
    local_8 = 2;
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_20);
    if (this == (PhotoDeviceBase *)0x0) goto LAB_1002181b;
  }
  else {
    if (((uint)param_2 & 8) == 0) goto LAB_1002181b;
    local_20 = BasePrivate::New(0x148,true);
    local_8 = 3;
    if (local_20 == (PhotoDeviceWiaSti *)0x0) {
      this = (PhotoDeviceBase *)0x0;
    }
    else {
      this = (PhotoDeviceBase *)
             PhotoDeviceWiaSti(local_20,(ushort *)in_EDX,(ushort *)param_1,local_1c);
    }
    local_8 = 2;
    local_18 = this;
    if (this == (PhotoDeviceBase *)0x0) {
LAB_10021738:
      lVar2 = -0x7ff8fff2;
LAB_1002166e:
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar2);
    }
    *(int *)&this->field_0x4 = *(int *)&this->field_0x4 + 1;
  }
  PhotoDeviceBase::AddDevice(this,in_ECX);
  if (this != (PhotoDeviceBase *)0x0) {
    Base::RefCountBase::BaseRelease((RefCountBase *)this);
  }
LAB_1002181b:
  LocalFree(local_1c);
  local_1c = (_STI_DEVICE_INFORMATIONW *)0x0;
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_24);
  return;
}

// ==========================================================================
// PhotoDeviceWiaSti::EnumerateDevices
// Address: 1002183e   Size: 671 bytes
// Mangled: ?EnumerateDevices@PhotoDeviceWiaSti@@SGXPAUIDeviceEnumCallback@@KPAUIEnumWIA_DEV_INFO@@_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static void __stdcall PhotoDeviceWiaSti::EnumerateDevices(struct IDeviceEnumCallback
   *,unsigned long,struct IEnumWIA_DEV_INFO *,bool) */

void PhotoDeviceWiaSti::EnumerateDevices
               (IDeviceEnumCallback *param_1,ulong param_2,IEnumWIA_DEV_INFO *param_3,bool param_4)

{
  code *pcVar1;
  ushort *puVar2;
  short sVar3;
  int iVar4;
  long lVar5;
  PhotoDeviceWiaSti *this;
  uint in_EDX;
  PhotoDeviceBase *this_00;
  ushort uVar6;
  IDeviceEnumCallback *pIVar7;
  undefined4 uVar8;
  ItemData *pIVar9;
  IWiaPropertyStorage **ppIVar10;
  LPCWSTR pWVar11;
  char cVar12;
  undefined4 uVar13;
  _STI_DEVICE_INFORMATIONW **pp_Var14;
  ushort *in_stack_ffffff7c;
  tagPROPVARIANT *in_stack_ffffff80;
  IUnknown local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  IUnknown local_64;
  undefined4 uStack_60;
  ushort *local_5c;
  undefined4 uStack_58;
  IUnknown local_54;
  undefined4 uStack_50;
  LPCWSTR local_4c;
  undefined4 uStack_48;
  PhotoDeviceWiaSti *local_44;
  PhotoDeviceWiaSti *local_40;
  PhotoDeviceWiaSti *local_3c;
  IDeviceEnumCallback *local_38;
  int local_34;
  ushort *local_30;
  uint local_2c;
  ItemData *local_28;
  _STI_DEVICE_INFORMATIONW *local_24;
  PhotoDeviceBase *local_20;
  IWiaPropertyStorage *local_1c [5];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 100;
  local_28 = (ItemData *)0x0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_2c = in_EDX;
  iVar4 = StiCreateInstanceW(0x10000000,0x1000002,&local_28,0);
  if (-1 < iVar4) {
    while( true ) {
      local_1c[0] = (IWiaPropertyStorage *)0x0;
      local_8._0_1_ = 1;
      uVar13 = 0;
      pcVar1 = *(code **)(*(int *)param_1 + 0xc);
      ppIVar10 = local_1c;
      uVar8 = 1;
      pIVar7 = param_1;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)param_1,1);
      iVar4 = (*pcVar1)(pIVar7,uVar8,ppIVar10,uVar13);
      if (iVar4 < 0) break;
      if (iVar4 == 1) {
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)local_1c);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_28);
        return;
      }
      Base::String::String((String *)&local_30);
      local_64.lpVtbl = (IUnknownVtbl *)0x0;
      uStack_60 = 0;
      local_5c = (ushort *)0x0;
      uStack_58 = 0;
      local_8._0_1_ = 3;
      lVar5 = ReadProperty(&local_64,(ulong)in_stack_ffffff7c,in_stack_ffffff80);
      puVar2 = local_5c;
      if (-1 < lVar5) {
        if (((short)local_64.lpVtbl == 8) && (local_5c != (ushort *)0x0)) {
          iVar4 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(in_stack_ffffff7c);
          ATL::CSimpleStringT<unsigned_short,0>::SetString
                    ((CSimpleStringT<unsigned_short,0> *)&local_30,puVar2,iVar4);
          goto LAB_1002190c;
        }
LAB_10021b2b:
        iVar4 = -0x7fffbffb;
        break;
      }
LAB_1002190c:
      local_54.lpVtbl = (IUnknownVtbl *)0x0;
      uStack_50 = 0;
      local_4c = (LPCWSTR)0x0;
      uStack_48 = 0;
      local_8._0_1_ = 4;
      iVar4 = ReadProperty(&local_54,(ulong)in_stack_ffffff7c,in_stack_ffffff80);
      if (iVar4 < 0) break;
      if (((short)local_54.lpVtbl != 8) || (local_4c == (LPCWSTR)0x0)) goto LAB_10021b2b;
      iVar4 = StringCchLengthW((ushort *)&local_34,(uint)in_stack_ffffff7c,(uint *)in_stack_ffffff80
                              );
      if (iVar4 < 0) break;
      iVar4 = StrCmpNIW(local_4c,L"{EEC5AD98-8080-425f-922A-DABF3DE3F69A}",local_34);
      if (iVar4 != 0) {
        local_24 = (_STI_DEVICE_INFORMATIONW *)0x0;
        local_8._0_1_ = 5;
        pcVar1 = *(code **)(*(int *)local_28 + 0x14);
        pp_Var14 = &local_24;
        pIVar9 = local_28;
        pWVar11 = local_4c;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_28,(uint)local_4c);
        iVar4 = (*pcVar1)(pIVar9,pWVar11,pp_Var14);
        if (iVar4 < 0) break;
        this_00 = (PhotoDeviceBase *)0x0;
        local_20 = (PhotoDeviceBase *)0x0;
        local_8._0_1_ = 6;
        if ((~(byte)(*(uint *)(local_24 + 0x108) >> 4) & 1) == 0) {
          local_74.lpVtbl = (IUnknownVtbl *)0x0;
          uStack_70 = 0;
          local_6c = 0;
          uStack_68 = 0;
          local_8._0_1_ = 8;
          iVar4 = ReadProperty(&local_74,(ulong)in_stack_ffffff7c,in_stack_ffffff80);
          if (iVar4 < 0) break;
          sVar3 = (short)((uint)local_6c >> 0x10);
          if ((char)param_2 == '\0') {
            if (((local_2c & 4) != 0) && (uVar6 = 1, sVar3 == 1)) {
              this = BasePrivate::New(0x148,true);
              local_8._0_1_ = 10;
              local_44 = this;
              if (this == (PhotoDeviceWiaSti *)0x0) goto LAB_10021ab3;
              cVar12 = false;
LAB_10021a97:
              this_00 = (PhotoDeviceBase *)
                        PhotoDeviceWiaSti(this,(ushort *)local_4c,local_5c,local_1c[0],uVar6,
                                          (bool)cVar12);
              if (this_00 != (PhotoDeviceBase *)0x0) {
                *(int *)&this_00->field_0x4 = *(int *)&this_00->field_0x4 + 1;
              }
LAB_10021ab5:
              local_20 = this_00;
            }
          }
          else if ((local_2c & 2) != 0) {
            uVar6 = 2;
            if (sVar3 == 2) {
              this = BasePrivate::New(0x148,true);
              local_8._0_1_ = 9;
              local_40 = this;
              cVar12 = (char)param_2;
              if (this != (PhotoDeviceWiaSti *)0x0) goto LAB_10021a97;
LAB_10021ab3:
              this_00 = (PhotoDeviceBase *)0x0;
              goto LAB_10021ab5;
            }
          }
          PropVariantClear((PROPVARIANT *)&local_74);
LAB_10021ac2:
          if (this_00 != (PhotoDeviceBase *)0x0) {
            local_8 = CONCAT31(local_8._1_3_,0xb);
            PhotoDeviceBase::AddDevice(this_00,local_38);
            local_8 = 6;
            FUN_10021aef(in_stack_ffffff80);
            return;
          }
        }
        else if (((char)param_2 == '\0') && ((local_2c & 8) != 0)) {
          local_3c = BasePrivate::New(0x148,true);
          local_8._0_1_ = 7;
          if (local_3c == (PhotoDeviceWiaSti *)0x0) {
            this_00 = (PhotoDeviceBase *)0x0;
          }
          else {
            this_00 = (PhotoDeviceBase *)
                      PhotoDeviceWiaSti(local_3c,(ushort *)local_4c,local_30,local_24);
            if (this_00 != (PhotoDeviceBase *)0x0) {
              *(int *)&this_00->field_0x4 = *(int *)&this_00->field_0x4 + 1;
            }
          }
          local_20 = this_00;
          goto LAB_10021ac2;
        }
        LocalFree(local_24);
      }
      PropVariantClear((PROPVARIANT *)&local_54);
      PropVariantClear((PROPVARIANT *)&local_64);
      ATL::CStringData::Release((CStringData *)(local_30 + -8));
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_1c);
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// PhotoDeviceWiaSti::Enumerate
// Address: 10021b3b   Size: 183 bytes
// Mangled: ?Enumerate@PhotoDeviceWiaSti@@SGXPAUIDeviceEnumCallback@@KPAPAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: static void __stdcall PhotoDeviceWiaSti::Enumerate(struct IDeviceEnumCallback *,unsigned
   long,struct IUnknown * *) */

void PhotoDeviceWiaSti::Enumerate(IDeviceEnumCallback *param_1,ulong param_2,IUnknown **param_3)

{
  code *pcVar1;
  long lVar2;
  uint in_EDX;
  uint uVar3;
  ItemData *pIVar4;
  IDeviceEnumCallback **ppIVar5;
  IEnumWIA_DEV_INFO *in_stack_ffffffbc;
  undefined1 in_stack_ffffffc0;
  IDeviceEnumCallback *local_28 [2];
  uint local_20;
  ItemData *local_1c [5];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  uVar3 = -(uint)((in_EDX & 6) != 0) & 0x10;
  local_20 = uVar3 | 8;
  if ((in_EDX & 8) == 0) {
    local_20 = uVar3;
  }
  local_1c[0] = (ItemData *)0x0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  lVar2 = CoCreateInstance((IID *)&_CLSID_WiaDevMgr,(LPUNKNOWN)0x0,4,
                           (IID *)&__GUID_5eb2502a_8cf1_11d1_bf92_0060081ed811,local_1c);
  if (lVar2 == -0x7ff7fffb) {
    lVar2 = CoCreateInstance((IID *)&_CLSID_WiaDevMgr,(LPUNKNOWN)0x0,4,
                             (IID *)&__GUID_5eb2502a_8cf1_11d1_bf92_0060081ed811,local_1c);
  }
  if (-1 < lVar2) {
    local_28[0] = (IDeviceEnumCallback *)0x0;
    local_8._0_1_ = 1;
    pcVar1 = *(code **)(*(int *)local_1c[0] + 0xc);
    ppIVar5 = local_28;
    pIVar4 = local_1c[0];
    uVar3 = local_20;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_1c[0],local_20);
    lVar2 = (*pcVar1)(pIVar4,uVar3,ppIVar5);
    if (-1 < lVar2) {
      local_8 = CONCAT31(local_8._1_3_,2);
      EnumerateDevices(local_28[0],1,in_stack_ffffffbc,(bool)in_stack_ffffffc0);
      local_8 = 1;
      FUN_10021c0a((bool)in_stack_ffffffc0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoDeviceWiaSti::`vector_deleting_destructor'
// Address: 10021cd0   Size: 39 bytes
// Mangled: ??_EPhotoDeviceWiaSti@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoDeviceWiaSti::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
PhotoDeviceWiaSti::_vector_deleting_destructor_(PhotoDeviceWiaSti *this,uint param_1)

{
  ~PhotoDeviceWiaSti(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x148);
  }
  return this;
}

