// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellPhotoAcquireSource
#include "../types.h"

// ==========================================================================
// ShellPhotoAcquireSource::ShellPhotoAcquireSource
// Address: 1005d7b5   Size: 474 bytes
// Mangled: ??0ShellPhotoAcquireSource@@QAE@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall ShellPhotoAcquireSource::ShellPhotoAcquireSource(void) */

ShellPhotoAcquireSource * __thiscall
ShellPhotoAcquireSource::ShellPhotoAcquireSource(ShellPhotoAcquireSource *this)

{
  CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_> *this_00;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireSource2__;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__INamespaceWalkCB__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoAcquireDuplicateTrackingSession__;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)(this->pad_0x18 + 0x204) = 0;
  *(undefined4 *)&this->field_0x220 = 0;
  *(undefined4 *)((int)&this->field_0x220 + 4) = 0;
  *(undefined4 *)&this->field_0x228 = 0;
  *(undefined4 *)((int)&this->field_0x228 + 4) = 1;
  *(undefined4 *)&this->field_0x230 = 0;
  *(undefined4 *)((int)&this->field_0x230 + 4) = 0;
  *(undefined4 *)&this->field_0x238 = 0;
  Base::String::String((String *)((int)&this->field_0x238 + 4));
  *(undefined4 *)&this->field_0x240 = 0;
  *(undefined4 *)((int)&this->field_0x240 + 4) = 0;
  *(undefined4 *)&this->field_0x248 = 0;
  *(undefined4 *)((int)&this->field_0x248 + 4) = 0;
  *(undefined4 *)&this->field_0x268 = 0xffffffff;
  *(undefined4 *)&this->field_0x250 = 0;
  *(undefined4 *)((int)&this->field_0x250 + 4) = 0;
  *(undefined4 *)&this->field_0x258 = 0x11;
  *(undefined4 *)((int)&this->field_0x268 + 4) = 0;
  *(undefined4 *)&this->field_0x270 = 0;
  *(undefined4 *)((int)&this->field_0x270 + 4) = 10;
  *(undefined4 *)&this->field_0x278 = 0;
  *(undefined4 *)((int)&this->field_0x278 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x258 + 4) = 0x3f400000;
  *(undefined4 *)&this->field_0x260 = 0x3e800000;
  *(undefined4 *)((int)&this->field_0x260 + 4) = 0x40100000;
  ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
  UpdateRehashThresholds
            ((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
              *)&this->field_0x250);
  *(undefined1 *)&this->field_0x280 = 0;
  Base::String::String((String *)((int)&this->field_0x280 + 4));
  *(undefined1 *)&this->field_0x288 = 0;
  Base::String::String((String *)((int)&this->field_0x288 + 4));
  Base::String::String((String *)&this->field_0x290);
  this_00 = (CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
             *)((int)&this->field_0x2a8 + 4);
  *(undefined4 *)((int)&this->field_0x290 + 4) = 0;
  *(undefined4 *)&this->field_0x298 = 0;
  *(undefined4 *)((int)&this->field_0x298 + 4) = 0;
  *(undefined4 *)&this->field_0x2a0 = 0;
  *(undefined4 *)((int)&this->field_0x2a0 + 4) = 0;
  *(undefined4 *)&this->field_0x2a8 = 0;
  *(undefined4 *)((int)&this->field_0x2c0 + 4) = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x2b0 + 4) = 0x11;
  *(undefined4 *)this_00->pad_0x0 = 0;
  *(undefined4 *)&this->field_0x2b0 = 0;
  *(undefined4 *)&this->field_0x2c8 = 0;
  *(undefined4 *)((int)&this->field_0x2c8 + 4) = 0;
  *(undefined4 *)&this->field_0x2d0 = 10;
  *(undefined4 *)((int)&this->field_0x2d0 + 4) = 0;
  *(undefined4 *)&this->field_0x2d8 = 0;
  *(undefined4 *)&this->field_0x2b8 = 0x3f400000;
  *(undefined4 *)((int)&this->field_0x2b8 + 4) = 0x3e800000;
  *(undefined4 *)&this->field_0x2c0 = 0x40100000;
  ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
  UpdateRehashThresholds(this_00);
  *(undefined4 *)((int)&this->field_0x2d8 + 4) = 0;
  *(undefined4 *)&this->field_0x2e0 = 0;
  *(undefined4 *)((int)&this->field_0x2e0 + 4) = 0;
  *(undefined4 *)&this->field_0x2e8 = 0;
  *(undefined4 *)((int)&this->field_0x2e8 + 4) = 0;
  *(undefined4 *)&this->field_0x2f0 = 0;
  *(undefined4 *)((int)&this->field_0x2f0 + 4) = 0;
  *(undefined4 *)&this->field_0x2f8 = 0;
  *(undefined4 *)((int)&this->field_0x2f8 + 4) = 0;
  *(undefined4 *)&this->field_0x300 = 0;
  *(undefined4 *)((int)&this->field_0x300 + 4) = 0;
  *(undefined4 *)&this->field_0x308 = 0;
  *(undefined1 *)((int)&this->field_0x308 + 5) = 1;
  *(undefined4 *)&this->field_0x318 = 1;
  *(undefined4 *)((int)&this->field_0x318 + 4) = 1;
  *(undefined2 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined1 *)((int)&this->field_0x308 + 4) = 0;
  *(undefined2 *)((int)&this->field_0x308 + 6) = 0;
  *(undefined1 *)&this->field_0x310 = 0;
  *(undefined4 *)((int)&this->field_0x310 + 4) = 0;
  return this;
}

// ==========================================================================
// ShellPhotoAcquireSource::`vector_deleting_destructor'
// Address: 1005d9a0   Size: 39 bytes
// Mangled: ??_EShellPhotoAcquireSource@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ShellPhotoAcquireSource::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
ShellPhotoAcquireSource::_vector_deleting_destructor_(ShellPhotoAcquireSource *this,uint param_1)

{
  ~ShellPhotoAcquireSource(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,800);
  }
  return this;
}

// ==========================================================================
// ShellPhotoAcquireSource::ReleaseChildCircularReferences
// Address: 1005dbf7   Size: 153 bytes
// Mangled: ?ReleaseChildCircularReferences@ShellPhotoAcquireSource@@CGXPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static void __stdcall ShellPhotoAcquireSource::ReleaseChildCircularReferences(struct
   IPhotoAcquireItem *) */

void ShellPhotoAcquireSource::ReleaseChildCircularReferences(IPhotoAcquireItem *param_1)

{
  code *pcVar1;
  int iVar2;
  ItemData *in_ECX;
  uint uVar3;
  ItemData *pIVar4;
  undefined *puVar5;
  undefined2 *puVar6;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x1005dc03;
  local_18 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x28);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)&local_18);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_28 = 1;
    local_26 = 0;
    local_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uVar3 = 0;
    if (local_18 != 0) {
      do {
        local_14[0] = (ItemData *)0x0;
        local_8 = 0;
        pcVar1 = *(code **)(*(int *)in_ECX + 0x2c);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(in_ECX,uVar3);
        iVar2 = (*pcVar1)();
        if (-1 < iVar2) {
          pcVar1 = *(code **)(*(int *)local_14[0] + 0x18);
          puVar6 = &local_28;
          puVar5 = &_PKEY_PhotoAcquire_ParentItem;
          pIVar4 = local_14[0];
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_14[0],0x1000a268);
          (*pcVar1)(pIVar4,puVar5,puVar6);
        }
        local_8 = 0xffffffff;
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_18);
    }
  }
  return;
}

// ==========================================================================
// ShellPhotoAcquireSource::~ShellPhotoAcquireSource
// Address: 1005dc96   Size: 368 bytes
// Mangled: ??1ShellPhotoAcquireSource@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ShellPhotoAcquireSource::~ShellPhotoAcquireSource(void) */

void __thiscall ShellPhotoAcquireSource::~ShellPhotoAcquireSource(ShellPhotoAcquireSource *this)

{
  IPhotoAcquireItem *pIVar1;
  PhysicalID *pPVar2;
  IUnknown *unaff_EDI;
  uint uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  pIVar1 = (IPhotoAcquireItem *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  uVar3 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireSource2__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__INamespaceWalkCB__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoAcquireDuplicateTrackingSession__;
  if (*(int *)&this->field_0x220 != 0) {
    do {
      ATL::
      CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
      ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                    *)(this->pad_0x18 + 0x204),uVar3);
      ReleaseChildCircularReferences(pIVar1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)&this->field_0x220);
  }
  uVar3 = 0;
  if (*(int *)&this->field_0x2f8 != 0) {
    do {
      pPVar2 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)((int)&this->field_0x2f0 + 4),uVar3);
      SysFreeString(*(BSTR *)pPVar2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)&this->field_0x2f8);
  }
  ATL::
  CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
  ::RemoveAll((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
               *)(this->pad_0x18 + 0x204));
  if (*(int *)&this->field_0x230 != 0) {
    ATL::AtlComPtrAssign((IUnknown **)pIVar1,unaff_EDI);
  }
  if (*(int *)&this->field_0x238 != 0) {
    ATL::AtlComPtrAssign((IUnknown **)pIVar1,unaff_EDI);
  }
  if (*(int *)&this->field_0x10 != 0) {
    ILFree(*(LPITEMIDLIST *)&this->field_0x10);
    *(undefined4 *)&this->field_0x10 = 0;
  }
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  ~CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              *)((int)&this->field_0x2f0 + 4));
  ATL::
  CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
  ::
  ~CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
            ((CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
              *)((int)&this->field_0x2e0 + 4));
  ATL::
  CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)((int)&this->field_0x2a8 + 4));
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)((int)&this->field_0x2a0 + 4));
  ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
  ~CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
            ((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *)
             ((int)&this->field_0x290 + 4));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x290 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x288 + 4) + -0x10));
  DuplicateDetector::~DuplicateDetector((DuplicateDetector *)&this->field_0x240);
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x238 + 4) + -0x10));
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&this->field_0x238);
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)((int)&this->field_0x230 + 4));
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&this->field_0x230);
  ATL::
  CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
  ::
  ~CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
            ((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
              *)(this->pad_0x18 + 0x204));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ShellPhotoAcquireSource::Initialize
// Address: 1005e113   Size: 329 bytes
// Mangled: ?Initialize@ShellPhotoAcquireSource@@QAEJPBGK@Z
// ==========================================================================
/* public: long __thiscall ShellPhotoAcquireSource::Initialize(unsigned short const *,unsigned long)
    */

long __thiscall
ShellPhotoAcquireSource::Initialize(ShellPhotoAcquireSource *this,ushort *param_1,ulong param_2)

{
  undefined8 *puVar1;
  int iVar2;
  tagPhotoAcquireDeviceType tVar3;
  long lVar4;
  String *unaff_EBX;
  uint unaff_EBP;
  ushort *unaff_ESI;
  String *unaff_EDI;
  ushort *puVar5;
  String *in_stack_fffffde4;
  undefined1 auStack_216 [2];
  undefined1 auStack_214 [4];
  undefined1 auStack_210 [516];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)(auStack_216 + -6);
  if (param_1 != (ushort *)0x0) {
    puVar1 = &this->field_0x10;
    if (*(int *)puVar1 != 0) {
      ILFree(*(LPITEMIDLIST *)puVar1);
      *(undefined4 *)puVar1 = 0;
    }
    *(undefined4 *)&this->field_0x2e0 = 0;
    *(undefined4 *)&this->field_0x2a8 = 0;
    AcquisitionHelpers::AssignBaseString(unaff_EDI,unaff_ESI);
    lVar4 = GetWpdDeviceFromDeviceId
                      ((ushort *)&this->field_0x2a8,(_ITEMIDLIST_ABSOLUTE **)unaff_EBX,
                       (tagPhotoAcquireNamespaceType *)in_stack_fffffde4);
    if (lVar4 < 0) {
      iVar2 = SHParseDisplayName(param_1,0,puVar1,0,0);
      if (iVar2 < 0) {
        puVar5 = (ushort *)0x208;
        memset(auStack_210,0,0x208);
        lVar4 = AcquisitionHelpers::GetDeviceIdFromDXPId
                          (puVar5,(ushort *)unaff_EBX,(uint)in_stack_fffffde4);
        if (((lVar4 < 0) ||
            (lVar4 = GetWpdDeviceFromDeviceId
                               ((ushort *)&this->field_0x2a8,(_ITEMIDLIST_ABSOLUTE **)unaff_EBX,
                                (tagPhotoAcquireNamespaceType *)in_stack_fffffde4), lVar4 < 0)) ||
           (lVar4 = AcquisitionHelpers::AssignBaseString(unaff_EBX,(ushort *)in_stack_fffffde4),
           lVar4 < 0)) goto LAB_1005e245;
      }
      else {
        tVar3 = PhotoAcquireIni::GetDeviceType
                          ((ushort *)unaff_EBX,(tagPhotoAcquireDeviceType)in_stack_fffffde4);
        *(tagPhotoAcquireDeviceType *)&this->field_0x2e0 = tVar3;
        PhotoAcquireIni::GetDeviceName((ushort *)unaff_EBX,in_stack_fffffde4);
        PhotoAcquireIni::GetDeviceIcon((ushort *)unaff_EBX,in_stack_fffffde4);
      }
    }
    else {
      *(undefined4 *)&this->field_0x2e0 = 0;
    }
    Sqm::AddToStream(0x750,*(ulong *)&this->field_0x2e0);
    PhotoAcquireSettings_CreateInstance
              (param_2,(ushort *)&this->field_0x238,(ulong)unaff_EBX,
               (IPhotoAcquireSettings **)in_stack_fffffde4);
  }
LAB_1005e245:
  lVar4 = __security_check_cookie(unaff_EBP ^ (uint)auStack_214);
  return lVar4;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetFriendlyName
// Address: 1005e270   Size: 107 bytes
// Mangled: ?GetFriendlyName@ShellPhotoAcquireSource@@UAGJPAPAG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall ShellPhotoAcquireSource::GetFriendlyName(unsigned short * *) */

long ShellPhotoAcquireSource::GetFriendlyName(ShellPhotoAcquireSource *this,ushort **param_2)

{
  _GUID *in_ECX;
  long lVar1;
  ushort *in_stack_ffffffc8;
  ushort **in_stack_ffffffcc;
  PrivateAutoPerfTrace local_28;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x1005e27c;
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_28,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),in_ECX,10);
  local_8 = 0;
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(int *)(*(int *)((int)&this->field_0x288 + 4) + -0xc) == 0) {
    lVar1 = AcquisitionHelpers::GetItemNameFromAbsoluteIdList
                      ((_ITEMIDLIST_ABSOLUTE *)param_2,(ulong)in_stack_ffffffc8,in_stack_ffffffcc);
  }
  else {
    lVar1 = AcquisitionHelpers::SysAllocString(in_stack_ffffffc8,in_stack_ffffffcc);
  }
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_28);
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetDeviceIcons
// Address: 1005e2f0   Size: 804 bytes
// Mangled: ?GetDeviceIcons@ShellPhotoAcquireSource@@UAGJIPAPAUHICON__@@0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall ShellPhotoAcquireSource::GetDeviceIcons(unsigned int,struct
   HICON__ * *,struct HICON__ * *) */

long ShellPhotoAcquireSource::GetDeviceIcons
               (ShellPhotoAcquireSource *this,uint param_2,HICON__ **param_3,HICON__ **param_4)

{
  code *pcVar1;
  int iVar2;
  HICON__ *pHVar3;
  DWORD DVar4;
  _GUID *in_ECX;
  uint uVar5;
  ItemData *pIVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  HMODULE *ppHVar9;
  undefined1 *puVar10;
  HICON__ **ppHVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  HICON__ **ppHVar14;
  ItemData **ppIVar15;
  undefined4 *puVar16;
  String *in_stack_fffffda0;
  ushort *in_stack_fffffda4;
  ushort *in_stack_fffffda8;
  PrivateAutoPerfTrace local_250;
  undefined4 local_238;
  undefined4 local_234;
  uint local_230;
  HICON__ **local_22c;
  HMODULE local_228;
  ItemData *local_224;
  ItemData *local_220;
  undefined1 local_21c [532];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x240;
  local_8 = 0x1005e2ff;
  local_230 = param_2;
  local_22c = param_3;
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_250,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),in_ECX,9);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (param_3 != (HICON__ **)0x0) {
    *param_3 = (HICON__ *)0x0;
  }
  if (param_4 != (HICON__ **)0x0) {
    *param_4 = (HICON__ *)0x0;
  }
  if ((param_3 == (HICON__ **)0x0) && (param_4 == (HICON__ **)0x0)) {
    uVar5 = 0;
    goto LAB_1005e5ff;
  }
  if (*(int *)(*(int *)&this->field_0x290 + -0xc) == 0) {
    local_220 = (ItemData *)0x0;
    local_8._0_1_ = 3;
    local_8._1_3_ = 0;
    local_228 = (HMODULE)0x0;
    uVar5 = SHBindToParent(*(LPCITEMIDLIST *)&this->field_0x10,
                           (IID *)&__GUID_000214e6_0000_0000_c000_000000000046,&local_220,
                           (LPCITEMIDLIST *)&local_228);
    if (-1 < (int)uVar5) {
      local_224 = (ItemData *)0x0;
      local_8._0_1_ = 4;
      pcVar1 = *(code **)(*(int *)local_220 + 0x28);
      ppIVar15 = &local_224;
      uVar12 = 0;
      puVar10 = &_IID_IExtractIconW;
      ppHVar9 = &local_228;
      uVar8 = 1;
      uVar7 = 0;
      pIVar6 = local_220;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_220,0);
      uVar5 = (*pcVar1)(pIVar6,uVar7,uVar8,ppHVar9,puVar10,uVar12,ppIVar15);
      if (-1 < (int)uVar5) {
        memset(local_21c,0,0x208);
        local_234 = 0;
        local_238 = 0;
        pcVar1 = *(code **)(*(int *)local_224 + 0xc);
        puVar16 = &local_238;
        puVar13 = &local_234;
        uVar8 = 0x104;
        puVar10 = local_21c;
        uVar7 = 3;
        pIVar6 = local_224;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_224,3);
        uVar5 = (*pcVar1)(pIVar6,uVar7,puVar10,uVar8,puVar13,puVar16);
        if (uVar5 == 0) {
          pcVar1 = *(code **)(*(int *)local_224 + 0x10);
          puVar10 = local_21c;
          pIVar6 = local_224;
          uVar7 = local_234;
          ppHVar11 = local_22c;
          ppHVar14 = param_4;
          uVar5 = local_230;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_224,(uint)puVar10);
          uVar5 = (*pcVar1)(pIVar6,puVar10,uVar7,ppHVar11,ppHVar14,uVar5);
        }
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_224);
      param_3 = local_22c;
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_220);
  }
  else {
    Base::String::String((String *)&local_220);
    local_8._0_1_ = 1;
    uVar5 = AcquisitionHelpers::AssignBaseString(in_stack_fffffda0,in_stack_fffffda4);
    if (-1 < (int)uVar5) {
      if (1 < *(int *)(local_220 + -4)) {
        ATL::CSimpleStringT<unsigned_short,0>::Fork
                  ((CSimpleStringT<unsigned_short,0> *)&local_220,*(int *)(local_220 + -0xc));
      }
      local_224 = (ItemData *)PathParseIconLocationW((LPWSTR)local_220);
      local_8._0_1_ = 2;
      iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(in_stack_fffffda8);
      ATL::CSimpleStringT<unsigned_short,0>::SetLength
                ((CSimpleStringT<unsigned_short,0> *)&local_220,iVar2);
      if (local_224 == (ItemData *)0x0) {
        uVar5 = 0x80070057;
      }
      else {
        local_224 = (ItemData *)-(int)local_224;
        local_228 = _IsolationAwareLoadLibraryExW_12(local_220,2);
        pIVar6 = local_224;
        if (local_228 == (HMODULE)0x0) {
          DVar4 = GetLastError();
          uVar5 = DVar4 & 0xffff | 0x80070000;
        }
        else {
          if (param_3 != (HICON__ **)0x0) {
            pHVar3 = LoadImageW(local_228,(LPCWSTR)((uint)local_224 & 0xffff),1,local_230 & 0xffff,
                                local_230 & 0xffff,0);
            *local_22c = pHVar3;
            param_3 = local_22c;
          }
          if (param_4 != (HICON__ **)0x0) {
            pHVar3 = LoadImageW(local_228,(LPCWSTR)((uint)pIVar6 & 0xffff),1,local_230 >> 0x10,
                                local_230 >> 0x10,0);
            *param_4 = pHVar3;
          }
          FreeLibrary(local_228);
        }
      }
    }
    ATL::CStringData::Release((CStringData *)(local_220 + -0x10));
  }
  if ((int)uVar5 < 0) goto LAB_1005e5ff;
  if ((param_3 == (HICON__ **)0x0) || (*param_3 != (HICON__ *)0x0)) {
    if ((param_4 == (HICON__ **)0x0) || (*param_4 != (HICON__ *)0x0)) goto LAB_1005e5ff;
    if ((param_3 != (HICON__ **)0x0) && (*param_3 != (HICON__ *)0x0)) {
      DestroyIcon(*param_3);
      *param_3 = (HICON__ *)0x0;
    }
LAB_1005e5ea:
    if (*param_4 != (HICON__ *)0x0) {
      DestroyIcon(*param_4);
      *param_4 = (HICON__ *)0x0;
    }
  }
  else if (param_4 != (HICON__ **)0x0) goto LAB_1005e5ea;
  uVar5 = 0x80004005;
LAB_1005e5ff:
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_250);
  return uVar5;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetAppropriateContentFolders
// Address: 1005e61a   Size: 2500 bytes
// Mangled: ?GetAppropriateContentFolders@ShellPhotoAcquireSource@@AAEJQBU_ITEMIDLIST_ABSOLUTE@@PAUINamespaceWalk@@PAUINamespaceWalkCB@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: long __thiscall ShellPhotoAcquireSource::GetAppropriateContentFolders(struct
   _ITEMIDLIST_ABSOLUTE const * const,struct INamespaceWalk *,struct INamespaceWalkCB *) */

long __thiscall
ShellPhotoAcquireSource::GetAppropriateContentFolders
          (ShellPhotoAcquireSource *this,_ITEMIDLIST_ABSOLUTE *param_1,INamespaceWalk *param_2,
          INamespaceWalkCB *param_3)

{
  code *pcVar1;
  int iVar2;
  HRESULT HVar3;
  long lVar4;
  CStringData *pCVar5;
  IShellFolder *extraout_ECX;
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *extraout_ECX_00;
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *extraout_ECX_01;
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *this_00;
  IShellFolder *extraout_ECX_02;
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *extraout_ECX_03;
  IPhotoAcquireProgressCB *pIVar6;
  ushort *puVar7;
  __POSITION *p_Var8;
  ShellPhotoAcquireSource *pSVar9;
  ItemData *pIVar10;
  undefined4 uVar11;
  INamespaceWalk *pIVar12;
  ItemData *pIVar13;
  uint uVar14;
  undefined4 uVar15;
  ItemData *pIVar16;
  undefined1 *puVar17;
  undefined *puVar18;
  IPhotoAcquireProgressCB *pIVar19;
  ItemData **ppIVar20;
  undefined4 *puVar21;
  ShellPhotoAcquireSource *pSVar22;
  int *piVar23;
  undefined *puVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  STRRET *pSVar27;
  short *psVar28;
  INamespaceWalkCB *pIVar29;
  _GUID *p_Var30;
  void **ppvVar31;
  STRRET local_3e0;
  __POSITION *local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  INamespaceWalk *local_2b4;
  short local_2b0 [4];
  uint local_2a8;
  undefined4 uStack_2a4;
  int local_2a0;
  CSimpleStringT<unsigned_short,0> *local_29c;
  ItemData *local_298;
  ItemData *local_294;
  IShellFolder *local_290;
  ItemData *local_28c;
  ushort *local_288;
  ItemData *local_284;
  INamespaceWalkCB *local_280;
  ShellPhotoAcquireSource *local_27c;
  ItemData *local_278;
  IPhotoAcquireProgressCB *local_274;
  ItemData *local_270;
  __POSITION *local_26c;
  ItemData *local_268;
  ItemData *local_264;
  ItemData *local_260;
  ItemData *local_25c;
  char local_255;
  int local_254 [4];
  int local_244;
  undefined4 local_240 [8];
  WCHAR local_220 [268];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3d0;
  local_2b4 = param_2;
  local_280 = param_3;
  local_255 = '\x01';
  local_2a0 = 0;
  local_294 = (ItemData *)0x0;
  local_8 = 1;
  p_Var30 = *(_GUID **)&this->field_0x238;
  pcVar1 = *(code **)p_Var30->Data1;
  ppIVar20 = &local_294;
  ppvVar31 = (void **)&__GUID_5697bf8c_0154_47a9_b6db_352130862fd8;
  local_27c = this;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)p_Var30,0x1000b3a0);
  iVar2 = (*pcVar1)(p_Var30,ppvVar31,ppIVar20);
  if (-1 < iVar2) {
    pcVar1 = *(code **)(*(int *)local_294 + 0x14);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_294,(uint)&this->field_0x318);
    (*pcVar1)();
  }
  pIVar10 = *(ItemData **)&this->field_0x230;
  if ((pIVar10 != (ItemData *)0x0) &&
     (piVar23 = (int *)((int)&this->field_0x230 + 4), *piVar23 == 0)) {
    puVar17 = &__GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87;
    pcVar1 = (code *)**(undefined4 **)pIVar10;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar10,0x10009684);
    (*pcVar1)(pIVar10,puVar17,piVar23);
  }
  if (*(int *)((int)&this->field_0x230 + 4) == 0) {
    local_255 = '\0';
    *(undefined4 *)((int)&this->field_0x318 + 4) = 0;
  }
  local_290 = (IShellFolder *)0x0;
  local_8._0_1_ = 2;
  HVar3 = SHGetDesktopFolder(&local_290);
  if (-1 < HVar3) {
    local_270 = (ItemData *)0x0;
    local_8._0_1_ = 3;
    HVar3 = BindToFastShellFolder(extraout_ECX,(_ITEMIDLIST_RELATIVE *)&local_270,p_Var30,ppvVar31);
    if (-1 < HVar3) {
      local_278 = (ItemData *)0x0;
      local_8._0_1_ = 4;
      lVar4 = AcquisitionHelpers::BindToObject((_ITEMIDLIST_ABSOLUTE *)&local_278,p_Var30,ppvVar31);
      if (lVar4 < 0) {
LAB_1005ef7a:
        if (*(int *)&this->field_0x2e8 == 0) {
          ATL::
          CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
          ::Add((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
                 *)((int)&this->field_0x2e0 + 4),(IPhotoAcquireItem *)local_270);
        }
        if (*(char *)((int)&this->field_0x308 + 4) != '\0') {
          UpdateProgress(this);
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_278);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_270);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_290);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_294);
        lVar4 = FUN_1005f002();
        return lVar4;
      }
      local_2b8 = 10;
      local_2cc = (__POSITION *)0x0;
      local_2c8 = 0;
      local_2c4 = 0;
      local_2c0 = 0;
      local_2bc = 0;
      local_28c = (ItemData *)0x0;
      local_8._0_1_ = 6;
      pcVar1 = *(code **)(*(int *)local_278 + 0x14);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_278,(uint)&local_28c);
      HVar3 = (*pcVar1)();
      if (-1 < HVar3) {
        local_284 = (ItemData *)0x0;
        local_8._0_1_ = 7;
        pcVar1 = *(code **)(*(int *)local_28c + 0x10);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_28c,(uint)&local_284);
        HVar3 = (*pcVar1)();
        if (-1 < HVar3) {
          local_240[0] = 0xef2107d5;
          local_240[1] = 0x4243a52a;
          local_240[2] = 0xd4626ba2;
          local_240[3] = 0x3766d17;
          local_240[4] = 0x9261b03c;
          local_240[5] = 0x45193d78;
          local_240[6] = 0xc502e385;
          local_240[7] = 0xb90bf5e1;
          this_00 = extraout_ECX_00;
          for (p_Var8 = (__POSITION *)0x0; p_Var8 < (__POSITION *)0x2; p_Var8 = p_Var8 + 1) {
            local_260 = (ItemData *)0x0;
            local_8._0_1_ = 8;
            local_26c = p_Var8;
            HVar3 = CoCreateInstance((IID *)&_CLSID_PortableDeviceValues,(LPUNKNOWN)0x0,0x17,
                                     (IID *)&__GUID_6848f6f2_3155_4f86_b6f5_263eeeab3143,&local_260)
            ;
            if (HVar3 < 0) goto LAB_1005e700;
            puVar24 = &_WPD_COMMAND_DEVICE_HINTS_GET_CONTENT_LOCATION;
            puVar18 = &_WPD_PROPERTY_COMMON_COMMAND_CATEGORY;
            pcVar1 = *(code **)(*(int *)local_260 + 0x6c);
            pIVar10 = local_260;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_260,0x1000a990);
            HVar3 = (*pcVar1)(pIVar10,puVar18,puVar24);
            if (HVar3 < 0) goto LAB_1005e700;
            uVar25 = 2;
            puVar18 = &_WPD_PROPERTY_COMMON_COMMAND_ID;
            pcVar1 = *(code **)(*(int *)local_260 + 0x24);
            pIVar10 = local_260;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_260,0x1000a97c);
            HVar3 = (*pcVar1)(pIVar10,puVar18,uVar25);
            if (HVar3 < 0) goto LAB_1005e700;
            pcVar1 = *(code **)(*(int *)local_260 + 0x6c);
            puVar21 = local_240 + (int)p_Var8 * 4;
            puVar18 = &_WPD_PROPERTY_DEVICE_HINTS_CONTENT_TYPE;
            pIVar10 = local_260;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_260,0x1000a954);
            HVar3 = (*pcVar1)(pIVar10,puVar18,puVar21);
            if (HVar3 < 0) goto LAB_1005e700;
            local_264 = (ItemData *)0x0;
            local_8._0_1_ = 9;
            pcVar1 = *(code **)(*(int *)local_278 + 0x10);
            ppIVar20 = &local_264;
            uVar25 = 0;
            pIVar10 = local_278;
            pIVar13 = local_260;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_278,0);
            iVar2 = (*pcVar1)(pIVar10,uVar25,pIVar13,ppIVar20);
            if (iVar2 == 0) {
              local_25c = (ItemData *)0x0;
              local_8._0_1_ = 10;
              pcVar1 = *(code **)(*(int *)local_264 + 0x88);
              ppIVar20 = &local_25c;
              puVar18 = &_WPD_PROPERTY_DEVICE_HINTS_CONTENT_LOCATIONS;
              pIVar10 = local_264;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(local_264,0x1000a940);
              iVar2 = (*pcVar1)(pIVar10,puVar18,ppIVar20);
              if (iVar2 == 0) {
                local_274 = (IPhotoAcquireProgressCB *)0x0;
                *(undefined1 *)&this->field_0x310 = 1;
                pcVar1 = *(code **)(*(int *)local_25c + 0xc);
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(local_25c,(uint)&local_274);
                HVar3 = (*pcVar1)();
                if (HVar3 < 0) goto LAB_1005e700;
                for (pIVar6 = (IPhotoAcquireProgressCB *)0x0; pIVar6 < local_274;
                    pIVar6 = pIVar6 + 1) {
                  local_2b0[0] = 0;
                  local_2b0[1] = 0;
                  local_2b0[2] = 0;
                  local_2b0[3] = 0;
                  local_2a8 = 0;
                  uStack_2a4 = 0;
                  local_8._0_1_ = 0xb;
                  pcVar1 = *(code **)(*(int *)local_25c + 0x10);
                  psVar28 = local_2b0;
                  pIVar10 = local_25c;
                  pIVar19 = pIVar6;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors(local_25c,(uint)pIVar6);
                  HVar3 = (*pcVar1)(pIVar10,pIVar19,psVar28);
                  if (HVar3 < 0) goto LAB_1005e700;
                  if ((local_2b0[0] == 8) || (local_2b0[0] == 0x1f)) {
                    local_298 = (ItemData *)0x0;
                    local_8._0_1_ = 0xc;
                    pcVar1 = *(code **)(*(int *)local_284 + 0x14);
                    ppIVar20 = &local_298;
                    uVar25 = 0;
                    pIVar10 = local_284;
                    uVar14 = local_2a8;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors(local_284,local_2a8);
                    HVar3 = (*pcVar1)(pIVar10,uVar14,uVar25,ppIVar20);
                    if (HVar3 < 0) goto LAB_1005e700;
                    local_268 = (ItemData *)0x0;
                    local_8._0_1_ = 0xd;
                    pcVar1 = *(code **)(*(int *)local_298 + 0x20);
                    ppIVar20 = &local_268;
                    puVar18 = &_WPD_OBJECT_PERSISTENT_UNIQUE_ID;
                    pIVar10 = local_298;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors(local_298,0x1000a8b8);
                    HVar3 = (*pcVar1)(pIVar10,puVar18,ppIVar20);
                    if (HVar3 < 0) goto LAB_1005e700;
                    Base::String::String((String *)&local_288,(ushort *)local_268);
                    puVar7 = local_288;
                    local_8._0_1_ = 0xe;
                    for (p_Var8 = local_2cc; p_Var8 != (__POSITION *)0x0;
                        p_Var8 = *(__POSITION **)p_Var8) {
                      iVar2 = ATL::ChTraitsCRT<unsigned_short>::StringCompare
                                        ((ushort *)p_Var30,(ushort *)ppvVar31);
                      if (iVar2 == 0) {
                        if (p_Var8 != (__POSITION *)0x0) goto LAB_1005ea71;
                        break;
                      }
                    }
                    ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTail
                              ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)
                               &local_2cc,puVar7);
                    puVar7 = local_288;
LAB_1005ea71:
                    ATL::CStringData::Release((CStringData *)(puVar7 + -8));
                    CoTaskMemFree(local_268);
                    local_268 = (ItemData *)0x0;
                    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_298);
                  }
                  PropVariantClear((PROPVARIANT *)local_2b0);
                }
                this = local_27c;
                p_Var8 = local_26c;
              }
              ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                        ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_25c);
            }
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_264);
            local_8._0_1_ = 7;
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_260);
            this_00 = extraout_ECX_01;
          }
          local_26c = local_2cc;
          while (local_26c != (__POSITION *)0x0) {
            ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::GetNext
                      (this_00,&local_26c);
            pCVar5 = ATL::CSimpleStringT<unsigned_short,0>::CloneData((CStringData *)p_Var30);
            pIVar10 = local_270;
            local_260 = (ItemData *)(pCVar5 + 0x10);
            local_25c = (ItemData *)0x0;
            local_8._0_1_ = 0x10;
            pcVar1 = *(code **)(*(int *)local_270 + 0xc);
            local_29c = (CSimpleStringT<unsigned_short,0> *)&local_260;
            if (1 < *(int *)(pCVar5 + 0xc)) {
              ATL::CSimpleStringT<unsigned_short,0>::Fork(local_29c,*(int *)(pCVar5 + 4));
            }
            uVar26 = 0;
            ppIVar20 = &local_25c;
            local_8._0_1_ = 0x11;
            uVar15 = 0;
            uVar11 = 0;
            uVar25 = 0;
            pIVar13 = local_260;
            local_298 = local_260;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(pIVar10,0);
            HVar3 = (*pcVar1)(pIVar10,uVar25,uVar11,pIVar13,uVar15,ppIVar20,uVar26);
            local_8._0_1_ = 0x12;
            iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)p_Var30);
            ATL::CSimpleStringT<unsigned_short,0>::SetLength
                      ((CSimpleStringT<unsigned_short,0> *)&local_260,iVar2);
            pIVar10 = local_25c;
            local_298 = (ItemData *)0x0;
            local_8._0_1_ = 0x10;
            if (HVar3 < 0) goto LAB_1005e700;
            local_264 = (ItemData *)0x0;
            local_8._0_1_ = 0x13;
            HVar3 = BindToFastShellFolder
                              (extraout_ECX_02,(_ITEMIDLIST_RELATIVE *)&local_264,p_Var30,ppvVar31);
            this = local_27c;
            if (HVar3 < 0) goto LAB_1005e700;
            if (*(int *)((int)&local_27c->field_0x318 + 4) != 0) {
              local_220[0] = L'\0';
              pcVar1 = *(code **)(*(int *)local_270 + 0x2c);
              pSVar27 = &local_3e0;
              uVar25 = 0xc001;
              pIVar13 = local_270;
              pIVar16 = pIVar10;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(local_270,(uint)pIVar10);
              HVar3 = (*pcVar1)(pIVar13,pIVar16,uVar25,pSVar27);
              if ((HVar3 < 0) ||
                 (HVar3 = StrRetToBufW(&local_3e0,(LPCITEMIDLIST)pIVar10,local_220,0x104), HVar3 < 0
                 )) goto LAB_1005e700;
              if (local_220[0] == L'\0') {
                *(undefined4 *)((int)&this->field_0x318 + 4) = 0;
              }
              else {
                local_274 = (IPhotoAcquireProgressCB *)SysAllocString(local_220);
                if (local_274 == (IPhotoAcquireProgressCB *)0x0) {
                  HVar3 = -0x7ff8fff2;
                  goto LAB_1005e700;
                }
                ATL::
                CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_>::
                Add((CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_>
                     *)((int)&this->field_0x2f0 + 4),&local_274);
              }
            }
            ATL::
            CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
            ::Add((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
                   *)((int)&this->field_0x2e0 + 4),(IPhotoAcquireItem *)local_264);
            local_255 = '\0';
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_264);
            CoTaskMemFree(local_25c);
            local_25c = (ItemData *)0x0;
            local_8._0_1_ = 7;
            ATL::CStringData::Release((CStringData *)(local_260 + -0x10));
            this_00 = extraout_ECX_03;
          }
          if ((*(int *)&this->field_0x2e8 == 0) && (*(int *)&this->field_0x318 != 0)) {
            local_268 = (ItemData *)0x0;
            local_8._0_1_ = 0x14;
            pcVar1 = *(code **)(*(int *)local_278 + 0x18);
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_278,(uint)&local_268);
            HVar3 = (*pcVar1)();
            if (HVar3 < 0) goto LAB_1005e700;
            local_264 = (ItemData *)0x0;
            local_8._0_1_ = 0x15;
            pcVar1 = *(code **)(*(int *)local_268 + 0x20);
            ppIVar20 = &local_264;
            puVar21 = &_WPD_CONTENT_TYPE_VIDEO;
            pIVar10 = local_268;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_268,0x1000a9f0);
            local_2a0 = (*pcVar1)(pIVar10,puVar21,ppIVar20);
            local_274 = (IPhotoAcquireProgressCB *)0x0;
            if (local_2a0 == 0) {
              do {
                local_2b0[0] = 0;
                local_2b0[1] = 0;
                local_2b0[2] = 0;
                local_2b0[3] = 0;
                local_2a8 = 0;
                uStack_2a4 = 0;
                pcVar1 = *(code **)(*(int *)local_264 + 0x10);
                psVar28 = local_2b0;
                pIVar10 = local_264;
                pIVar6 = local_274;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(local_264,(uint)local_274);
                p_Var8 = (__POSITION *)(*pcVar1)(pIVar10,pIVar6,psVar28);
                local_26c = p_Var8;
                if (p_Var8 == (__POSITION *)0x0) {
                  local_25c = (ItemData *)0x0;
                  local_8 = CONCAT31(local_8._1_3_,0x16);
                  pcVar1 = *(code **)(*(int *)local_268 + 0x24);
                  ppIVar20 = &local_25c;
                  pIVar10 = local_268;
                  uVar14 = local_2a8;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors(local_268,local_2a8);
                  iVar2 = (*pcVar1)(pIVar10,uVar14,ppIVar20);
                  if (-1 < iVar2) {
                    pcVar1 = *(code **)(*(int *)local_25c + 0xc);
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors(local_25c,(uint)&local_27c);
                    iVar2 = (*pcVar1)();
                    pSVar9 = (ShellPhotoAcquireSource *)0x0;
                    if (-1 < iVar2) {
                      for (; pSVar9 < local_27c;
                          pSVar9 = (ShellPhotoAcquireSource *)(pSVar9->pad_0x0 + 1)) {
                        pcVar1 = *(code **)(*(int *)local_25c + 0x10);
                        piVar23 = local_254;
                        pIVar10 = local_25c;
                        pSVar22 = pSVar9;
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors(local_25c,(uint)pSVar9);
                        (*pcVar1)(pIVar10,pSVar22,piVar23);
                        if (local_244 == 0x10) {
                          iVar2 = 0;
                          while (local_254[iVar2] == (&_WPD_OBJECT_SYNC_ID)[iVar2]) {
                            iVar2 = iVar2 + 1;
                            if (iVar2 == 4) goto LAB_1005ee4c;
                          }
                        }
                      }
LAB_1005ee4c:
                      p_Var8 = local_26c;
                      if (pSVar9 == local_27c) {
                        *(undefined1 *)((int)&this->field_0x308 + 5) = 0;
                      }
                    }
                  }
                  local_8._0_1_ = 0x15;
                  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_25c);
                }
                PropVariantClear((PROPVARIANT *)local_2b0);
                local_274 = local_274 + 1;
              } while ((p_Var8 == (__POSITION *)0x0) &&
                      (*(char *)((int)&this->field_0x308 + 5) != '\0'));
            }
            if (*(char *)((int)&this->field_0x308 + 5) == '\0') {
              uVar11 = 1;
              *(undefined1 *)((int)&this->field_0x308 + 6) = 1;
              uVar25 = 0x140c;
              pcVar1 = *(code **)(*(int *)local_2b4 + 0xc);
              pIVar12 = local_2b4;
              pIVar10 = local_270;
              pIVar29 = local_280;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors((ItemData *)local_2b4,(uint)local_270);
              HVar3 = (*pcVar1)(pIVar12,pIVar10,uVar25,uVar11,pIVar29);
              if (HVar3 < 0) goto LAB_1005e700;
              *(undefined1 *)((int)&this->field_0x308 + 6) = 0;
            }
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_264);
            local_8._0_1_ = 7;
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_268);
          }
          if (local_255 != '\0') {
            local_255 = '\0';
            IsMtpDevice((IPortableDeviceProperties *)p_Var30,(bool *)ppvVar31);
            if (local_255 != '\0') {
              GetNumFolders((IPortableDevice *)p_Var30,(uint *)ppvVar31);
              *(INamespaceWalkCB **)((int)&this->field_0x300 + 4) = local_280;
              if (local_280 != (INamespaceWalkCB *)0x0) {
                *(undefined1 *)((int)&this->field_0x308 + 4) = 1;
                *(int *)((int)&this->field_0x300 + 4) =
                     (int)local_280 - *(int *)((int)&this->field_0x310 + 4);
              }
            }
          }
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_284);
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_28c);
          local_8._0_1_ = 4;
          ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll
                    ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)&local_2cc);
          goto LAB_1005ef7a;
        }
      }
    }
  }
LAB_1005e700:
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar3);
}

// ==========================================================================
// ShellPhotoAcquireSource::ProcessFolder
// Address: 1005f1a5   Size: 563 bytes
// Mangled: ?ProcessFolder@ShellPhotoAcquireSource@@QAEJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall ShellPhotoAcquireSource::ProcessFolder(void) */

long __thiscall ShellPhotoAcquireSource::ProcessFolder(ShellPhotoAcquireSource *this)

{
  int *piVar1;
  EnumeratedCameraItem *pEVar2;
  CNode *pCVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  EnumeratedCameraItem *in_stack_ffffff70;
  IUnknown *in_stack_ffffff74;
  CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
  local_80;
  CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> local_50;
  uint local_34;
  CNode *local_30;
  uint local_2c;
  ShellPhotoAcquireSource *local_28;
  CNode *local_24;
  long local_20;
  uint local_1c;
  int *local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x70;
  if (*(int *)&this->field_0x298 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = 0;
    local_8 = 0;
    local_80.field_0x18._0_4_ = 0xffffffff;
    local_80.pad_0x0._0_4_ = 0;
    local_80.pad_0x0._4_4_ = 0;
    local_80.field_0x8._0_4_ = 0x11;
    local_80.field_0x18._4_4_ = 0;
    local_80.field_0x20._0_4_ = 0;
    local_80.field_0x20._4_4_ = 10;
    local_80.field_0x28._0_4_ = 0;
    local_80.field_0x28._4_4_ = 0;
    local_80.field_0x8._4_4_ = 0x3f400000;
    local_80.pad_0x10._0_4_ = 0x3e800000;
    local_80.pad_0x10._4_4_ = 0x40100000;
    local_28 = this;
    ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
    UpdateRehashThresholds
              ((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                *)&local_80);
    local_18 = (int *)((int)&this->field_0x290 + 4);
    local_8._0_1_ = 2;
    for (uVar6 = 0; uVar6 < *(uint *)&this->field_0x298; uVar6 = uVar6 + 1) {
      pEVar2 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
               operator[]((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                           *)((int)&this->field_0x290 + 4),uVar6);
      local_1c = EnumeratedCameraItem::SequenceNumber(pEVar2);
      if (local_1c != 0) {
        pCVar3 = ATL::
                 CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
                 ::GetNode(&local_80,local_1c,(uint *)&local_30,&local_2c,&local_24);
        if (pCVar3 == (CNode *)0x0) {
          local_50.pad_0x0._0_4_ = 0;
          local_50.pad_0x0._4_4_ = 0;
          local_50.field_0x8._0_4_ = 0;
          local_50.field_0x8._4_4_ = 0;
          local_8._0_1_ = 3;
          ATL::CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::Add(&local_50,uVar6);
          local_8._0_1_ = 4;
          ATL::
          CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
          ::SetAt(&local_80,local_1c,(RelatedItemIndices *)&local_50);
          local_8._0_1_ = 2;
          if (local_50.pad_0x0._0_4_ != 0) {
            o_free(local_50.pad_0x0._0_4_);
          }
        }
        else {
          ATL::CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::Add
                    ((CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> *)(pCVar3 + 4),
                     uVar6);
        }
      }
    }
    for (uVar6 = 0; uVar6 < *(uint *)&this->field_0x298; uVar6 = uVar6 + 1) {
      local_50.pad_0x0._0_4_ = 0;
      local_50.pad_0x0._4_4_ = 0;
      local_50.field_0x8._0_4_ = 0;
      local_50.field_0x8._4_4_ = 0;
      local_8 = CONCAT31(local_8._1_3_,5);
      pEVar2 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
               operator[]((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                           *)((int)&this->field_0x290 + 4),uVar6);
      uVar4 = EnumeratedCameraItem::SequenceNumber(pEVar2);
      if (uVar4 == 0) {
        pEVar2 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
                 operator[]((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                             *)((int)&this->field_0x290 + 4),uVar6);
        ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::Add
                  ((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *)
                   &local_50,pEVar2);
      }
      else {
        local_24 = ATL::
                   CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
                   ::GetNode(&local_80,uVar4,&local_34,&local_2c,&local_30);
        if (local_24 != (CNode *)0x0) {
          for (local_1c = 0; local_1c < *(uint *)(local_24 + 8); local_1c = local_1c + 1) {
            pEVar2 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                     ::operator[]((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                                   *)((int)&this->field_0x290 + 4),
                                  *(uint *)(*(int *)(local_24 + 4) + local_1c * 4));
            ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::Add
                      ((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *
                       )&local_50,pEVar2);
          }
          local_8._0_1_ = 6;
          ATL::CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::SetCount
                    ((CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> *)(local_24 + 4),
                     0,local_1c);
          local_8 = CONCAT31(local_8._1_3_,5);
        }
      }
      if ((local_50.pad_0x0._4_4_ != 0) &&
         (lVar5 = HandleFoundItem(this,*(IShellFolder **)((int)&this->field_0x2a0 + 4),
                                  (CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                                   *)&local_50), lVar5 < 0)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar5);
      }
      local_8._0_1_ = 2;
      ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
      ~CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                ((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *)
                 &local_50);
    }
    ATL::
    CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
    ::
    ~CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
              (&local_80);
    piVar1 = local_18 + 1;
    if (*local_18 != 0) {
      ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
      CallDestructors(in_stack_ffffff70,(uint)in_stack_ffffff74);
      o_free(*local_18);
      *local_18 = 0;
    }
    *piVar1 = 0;
    local_18[2] = 0;
    if (*(int *)((int)&this->field_0x2a0 + 4) != 0) {
      ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffff70,in_stack_ffffff74);
    }
  }
  return local_20;
}

// ==========================================================================
// ShellPhotoAcquireSource::InitializeItemList
// Address: 1005f400   Size: 1375 bytes
// Mangled: ?InitializeItemList@ShellPhotoAcquireSource@@UAGJHPAUIPhotoAcquireProgressCB@@PAI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall ShellPhotoAcquireSource::InitializeItemList(int,struct
   IPhotoAcquireProgressCB *,unsigned int *) */

long ShellPhotoAcquireSource::InitializeItemList
               (ShellPhotoAcquireSource *this,int param_2,IPhotoAcquireProgressCB *param_3,
               uint *param_4)

{
  code *pcVar1;
  bool bVar2;
  UINT uMode;
  uint uVar3;
  uint uVar4;
  PhysicalID *pPVar5;
  IShellFolder *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *piVar6;
  undefined8 uVar7;
  INamespaceWalk *pIVar8;
  ShellPhotoAcquireSource *pSVar9;
  undefined4 uVar10;
  ItemData *pIVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined *puVar14;
  INamespaceWalkCB **ppIVar15;
  INamespaceWalkCB *pIVar16;
  _EVENT_DATA_DESCRIPTOR *p_Var17;
  short *psVar18;
  _GUID *in_stack_ffffff94;
  IUnknown *in_stack_ffffff98;
  short local_58 [4];
  uint local_50;
  int local_4c;
  int local_48;
  ShellPhotoAcquireSource *local_44;
  uint *local_40;
  IPhotoAcquireProgressCB *local_3c;
  INamespaceWalk *local_38;
  INamespaceWalkCB *local_34;
  uint local_30;
  IShellFolder *local_2c;
  uint local_28;
  _EVENT_DATA_DESCRIPTOR local_24;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x4c;
  local_8 = 0x1005f40c;
  local_3c = param_3;
  local_44 = this;
  local_40 = param_4;
  uMode = SetErrorMode(1);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (local_40 != (uint *)0x0) {
    *local_40 = 0;
  }
  if (param_2 != 0) {
    *(undefined4 *)((int)&this->field_0x228 + 4) = 1;
    ATL::
    CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
    ::RemoveAll((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
                 *)(this->pad_0x18 + 0x204));
    ATL::
    CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
    ::RemoveAll((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                 *)((int)&this->field_0x2a8 + 4));
  }
  uVar4 = *(uint *)((int)&this->field_0x228 + 4);
  if (uVar4 != 1) {
    if (local_40 != (uint *)0x0) {
      *local_40 = *(uint *)&this->field_0x220;
    }
    goto LAB_1005f94e;
  }
  if ((_Microsoft_Windows_PhotoAcqEnableBits & 1) != 0) {
    _McGenEventWrite_EventWriteTransfer_20
              (local_40,(PCEVENT_DESCRIPTOR)&_EnumerateItemsStart,local_40,local_40,&local_24);
  }
  *(undefined4 *)((int)&this->field_0x2d8 + 4) = 0;
  ATL::
  CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
  ::RemoveAll((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
               *)(this->pad_0x18 + 0x204));
  if (*(IPhotoAcquireProgressCB **)&this->field_0x230 != local_3c) {
    ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffff94,in_stack_ffffff98);
  }
  pIVar11 = *(ItemData **)&this->field_0x230;
  if (pIVar11 == (ItemData *)0x0) {
LAB_1005f4de:
    local_2c = (IShellFolder *)0x0;
    uVar4 = SHGetDesktopFolder(&local_2c);
    local_28 = uVar4;
    if (-1 < (int)uVar4) {
      local_3c = (IPhotoAcquireProgressCB *)0x0;
      local_8._0_1_ = 2;
      uVar4 = BindToFastShellFolder
                        (extraout_ECX,(_ITEMIDLIST_RELATIVE *)&local_3c,in_stack_ffffff94,
                         &in_stack_ffffff98->lpVtbl);
      local_28 = uVar4;
      if (-1 < (int)uVar4) {
        local_38 = (INamespaceWalk *)0x0;
        uVar4 = CoCreateInstance((IID *)&_CLSID_NamespaceWalker,(LPUNKNOWN)0x0,3,
                                 (IID *)&__GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,&local_38);
        local_28 = uVar4;
        if (-1 < (int)uVar4) {
          local_34 = (INamespaceWalkCB *)0x0;
          local_8._0_1_ = 4;
          pcVar1 = (code *)**(undefined4 **)this->pad_0x0;
          ppIVar15 = &local_34;
          puVar12 = &__GUID_d92995f8_cf5e_4a76_bf59_ead39ea2b97e;
          pSVar9 = this;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors((ItemData *)this,0x1000caa8);
          local_28 = (*pcVar1)(pSVar9,puVar12,ppIVar15);
          uVar4 = local_28;
          if (-1 < (int)local_28) {
            *(undefined1 *)&this->field_0x288 = 0;
            bVar2 = AcquisitionHelpers::IsTransferFlagSet
                              ((IPhotoAcquireSource *)in_stack_ffffff94,(ulong)in_stack_ffffff98);
            if ((!bVar2) &&
               (bVar2 = AcquisitionHelpers::IsTransferFlagSet
                                  ((IPhotoAcquireSource *)in_stack_ffffff94,(ulong)in_stack_ffffff98
                                  ), !bVar2)) {
              *(undefined1 *)&this->field_0x288 = 1;
            }
            uVar4 = GetAppropriateContentFolders
                              (this,*(_ITEMIDLIST_ABSOLUTE **)&this->field_0x10,local_38,local_34);
            local_48 = *(int *)&this->field_0x2f8;
            local_28 = uVar4;
            if (-1 < (int)uVar4) {
              local_30 = 0;
              if (*(int *)&this->field_0x2e8 != 0) {
                do {
                  if ((int)uVar4 < 0) goto LAB_1005f6e8;
                  if (*(uint *)&this->field_0x2e8 <= local_30) {
LAB_1005f866:
                    ATL::BaseAtlThrow(-0x7ff8ffa9);
                    goto LAB_1005f871;
                  }
                  local_28 = local_30 * 4;
                  if (*(int *)((int)&this->field_0x2a0 + 4) !=
                      *(int *)(*(int *)((int)&this->field_0x2e0 + 4) + local_28)) {
                    ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffff94,in_stack_ffffff98);
                  }
                  if ((*(int *)((int)&this->field_0x318 + 4) != 0) && (local_48 != 0)) {
                    pPVar5 = ATL::
                             CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                                           *)((int)&this->field_0x2f0 + 4),local_30);
                    StringCchCopyW(*(ushort **)pPVar5,(uint)in_stack_ffffff94,
                                   (ushort *)in_stack_ffffff98);
                    pIVar11 = *(ItemData **)((int)&local_44->field_0x230 + 4);
                    pcVar1 = *(code **)(*(int *)pIVar11 + 0x10);
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors(pIVar11,(uint)((int)&this->field_0x10 + 4));
                    (*pcVar1)();
                    this = local_44;
                  }
                  pcVar1 = *(code **)(*(int *)local_38 + 0xc);
                  if (*(uint *)&this->field_0x2e8 <= local_30) goto LAB_1005f866;
                  uVar13 = 0x80;
                  uVar10 = 0x140c;
                  uVar4 = *(uint *)(*(int *)((int)&this->field_0x2e0 + 4) + local_28);
                  pIVar8 = local_38;
                  pIVar16 = local_34;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors((ItemData *)local_38,uVar4);
                  uVar4 = (*pcVar1)(pIVar8,uVar4,uVar10,uVar13,pIVar16);
                  local_28 = uVar4;
                  if (-1 < (int)uVar4) {
                    uVar4 = ProcessFolder(this);
                    local_28 = uVar4;
                    if (*(char *)((int)&this->field_0x308 + 4) != '\0') {
                      *(int *)&this->field_0x308 = *(int *)&this->field_0x308 + 1;
                      UpdateProgress(this);
                    }
                  }
                  local_30 = local_30 + 1;
                } while (local_30 < *(uint *)&this->field_0x2e8);
                local_28 = uVar4;
                if ((int)uVar4 < 0) goto LAB_1005f6e8;
              }
              uVar4 = local_28;
              if (local_40 != (uint *)0x0) {
                *local_40 = *(uint *)&this->field_0x220;
              }
            }
          }
LAB_1005f6e8:
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_34);
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_38);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_3c);
    }
    local_8._0_1_ = 0;
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_2c);
    if ((-1 < (int)uVar4) && (*(int *)&this->field_0x220 != 0)) {
      o_qsort(*(undefined4 *)(this->pad_0x18 + 0x204),*(int *)&this->field_0x220,4,
              SortPhotoAcquireItems);
      local_24.Ptr._0_4_ = 0;
      local_24.Ptr._4_4_ = 0;
      local_24.Size = 0;
      local_24.Reserved = 0;
      local_8._0_1_ = 5;
      pIVar11 = (ItemData *)**(undefined4 **)(this->pad_0x18 + 0x204);
      pcVar1 = *(code **)(*(int *)pIVar11 + 0x14);
      p_Var17 = &local_24;
      puVar14 = &_PKEY_PhotoAcquire_DateCreated;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar11,0x1000a27c);
      uVar4 = (*pcVar1)(pIVar11,puVar14,p_Var17);
      local_28 = uVar4;
      if (-1 < (int)uVar4) {
        local_58[0] = 0;
        local_58[1] = 0;
        local_58[2] = 0;
        local_58[3] = 0;
        local_50 = 0;
        local_4c = 0;
        local_8._0_1_ = 6;
        pIVar11 = *(ItemData **)
                   (*(int *)(this->pad_0x18 + 0x204) + -4 + *(int *)&this->field_0x220 * 4);
        pcVar1 = *(code **)(*(int *)pIVar11 + 0x14);
        psVar18 = local_58;
        puVar14 = &_PKEY_PhotoAcquire_DateCreated;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar11,0x1000a27c);
        uVar4 = (*pcVar1)(pIVar11,puVar14,psVar18);
        local_28 = uVar4;
        if (-1 < (int)uVar4) {
          if ((local_24.Ptr._0_2_ == 0x40) && (local_58[0] == 0x40)) {
            uVar7 = __aulldiv(local_50 - local_24.Size,
                              (local_4c - local_24.Reserved) - (uint)(local_50 < local_24.Size),
                              0x2a69c000,0xc9);
            Sqm::AddToStream(0x745,(ulong)uVar7);
            local_2c = (IShellFolder *)0x0;
            do {
              if (*(IShellFolder **)&this->field_0x220 <= local_2c) break;
              pIVar11 = *(ItemData **)(*(int *)(this->pad_0x18 + 0x204) + (int)local_2c * 4);
              pcVar1 = *(code **)(*(int *)pIVar11 + 0x18);
              p_Var17 = &local_24;
              puVar14 = &_PKEY_PhotoAcquire_DateTakenOldest;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(pIVar11,0x1000a2a4);
              local_28 = (*pcVar1)(pIVar11,puVar14,p_Var17);
              if (-1 < (int)local_28) {
                pIVar11 = *(ItemData **)(*(int *)(this->pad_0x18 + 0x204) + (int)local_2c * 4);
                pcVar1 = *(code **)(*(int *)pIVar11 + 0x18);
                psVar18 = local_58;
                puVar14 = &_PKEY_PhotoAcquire_DateTakenNewest;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(pIVar11,0x1000a290);
                local_28 = (*pcVar1)(pIVar11,puVar14,psVar18);
              }
              local_2c = (IShellFolder *)((int)&local_2c->lpVtbl + 1);
              uVar4 = local_28;
            } while (-1 < (int)local_28);
          }
          else {
LAB_1005f871:
            local_28 = 0x8000ffff;
            uVar4 = 0x8000ffff;
          }
        }
        PropVariantClear((PROPVARIANT *)local_58);
      }
      local_8._0_1_ = 0;
      PropVariantClear((PROPVARIANT *)&local_24);
    }
  }
  else {
    pcVar1 = *(code **)(*(int *)pIVar11 + 0x10);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar11,(uint)this);
    uVar3 = (*pcVar1)();
    uVar4 = 0;
    if (uVar3 != 0x80004001) {
      uVar4 = uVar3;
    }
    local_28 = uVar4;
    if (-1 < (int)uVar4) goto LAB_1005f4de;
  }
  pIVar11 = *(ItemData **)&this->field_0x230;
  if (pIVar11 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar11 + 0x18);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar11,uVar4);
    uVar3 = (*pcVar1)();
    uVar4 = 0;
    if (uVar3 != 0x80004001) {
      uVar4 = uVar3;
    }
    if (((int)uVar4 < 0) && (-1 < (int)local_28)) {
      local_28 = uVar4;
    }
  }
  pIVar11 = *(ItemData **)((int)&this->field_0x230 + 4);
  if (pIVar11 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar11 + 0x14);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar11,(uint)in_stack_ffffff94);
    (*pcVar1)();
  }
  uVar4 = local_28;
  *(uint *)((int)&this->field_0x228 + 4) = local_28;
  if (*(int *)&this->field_0x230 != 0) {
    ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffff94,in_stack_ffffff98);
  }
  piVar6 = (int *)((int)&this->field_0x230 + 4);
  if (*piVar6 != 0) {
    ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffff94,in_stack_ffffff98);
    piVar6 = extraout_ECX_00;
  }
  if (-1 < (int)uVar4) {
    Sqm::AddToStream(0x74e,*(ulong *)&this->field_0x220,*(ulong *)((int)&this->field_0x2d8 + 4));
    piVar6 = extraout_ECX_01;
  }
  if ((_Microsoft_Windows_PhotoAcqEnableBits & 1) != 0) {
    _McGenEventWrite_EventWriteTransfer_20
              (piVar6,(PCEVENT_DESCRIPTOR)&_EnumerateItemsStop,piVar6,piVar6,&local_24);
  }
LAB_1005f94e:
  SetErrorMode(uMode);
  return uVar4;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetItemCount
// Address: 1005f970   Size: 66 bytes
// Mangled: ?GetItemCount@ShellPhotoAcquireSource@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireSource::GetItemCount(unsigned int *) */

long ShellPhotoAcquireSource::GetItemCount(ShellPhotoAcquireSource *this,uint *param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  
  if (param_2 == (uint *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    iVar1 = *(int *)((int)&this->field_0x228 + 4);
    if (iVar1 == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)&this->field_0x220;
    }
    *param_2 = uVar3;
    lVar2 = -0x7ffbfff9;
    if (iVar1 != 1) {
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetItemAt
// Address: 1005f9c0   Size: 91 bytes
// Mangled: ?GetItemAt@ShellPhotoAcquireSource@@UAGJIPAPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall ShellPhotoAcquireSource::GetItemAt(unsigned int,struct
   IPhotoAcquireItem * *) */

long ShellPhotoAcquireSource::GetItemAt
               (ShellPhotoAcquireSource *this,uint param_2,IPhotoAcquireItem **param_3)

{
  ItemData *pIVar1;
  code *pcVar2;
  long lVar3;
  uint in_stack_ffffffcc;
  
  if (param_3 == (IPhotoAcquireItem **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    lVar3 = 0;
    *param_3 = (IPhotoAcquireItem *)0x0;
    if (param_2 < *(uint *)&this->field_0x220) {
      pIVar1 = *(ItemData **)(*(int *)(this->pad_0x18 + 0x204) + param_2 * 4);
      *param_3 = (IPhotoAcquireItem *)pIVar1;
      pcVar2 = *(code **)(*(int *)pIVar1 + 4);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar1,in_stack_ffffffcc);
      (*pcVar2)();
    }
    else {
      lVar3 = -0x7ff8ffa9;
    }
  }
  return lVar3;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetPhotoAcquireSettings
// Address: 1005fa40   Size: 54 bytes
// Mangled: ?GetPhotoAcquireSettings@ShellPhotoAcquireSource@@UAGJPAPAUIPhotoAcquireSettings@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireSource::GetPhotoAcquireSettings(struct
   IPhotoAcquireSettings * *) */

long ShellPhotoAcquireSource::GetPhotoAcquireSettings
               (ShellPhotoAcquireSource *this,IPhotoAcquireSettings **param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (param_2 == (IPhotoAcquireSettings **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    pIVar1 = *(ItemData **)&this->field_0x238;
    *param_2 = (IPhotoAcquireSettings *)pIVar1;
    pcVar2 = *(code **)(*(int *)pIVar1 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,unaff_ESI);
    (*pcVar2)();
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetDeviceId
// Address: 1005fa80   Size: 37 bytes
// Mangled: ?GetDeviceId@ShellPhotoAcquireSource@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireSource::GetDeviceId(unsigned short * *) */

long ShellPhotoAcquireSource::GetDeviceId(ShellPhotoAcquireSource *this,ushort **param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers::SysAllocString(unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource::BindToObject
// Address: 1005fab0   Size: 41 bytes
// Mangled: ?BindToObject@ShellPhotoAcquireSource@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireSource::BindToObject(struct _GUID const &,void *
   *) */

long ShellPhotoAcquireSource::BindToObject
               (ShellPhotoAcquireSource *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  if (param_3 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    lVar1 = AcquisitionHelpers::BindToObject
                      ((_ITEMIDLIST_ABSOLUTE *)param_3,unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetDeviceType
// Address: 1005fae0   Size: 36 bytes
// Mangled: ?GetDeviceType@ShellPhotoAcquireSource@@UAGJPAW4tagPhotoAcquireDeviceType@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireSource::GetDeviceType(enum
   tagPhotoAcquireDeviceType *) */

long ShellPhotoAcquireSource::GetDeviceType
               (ShellPhotoAcquireSource *this,tagPhotoAcquireDeviceType *param_2)

{
  long lVar1;
  
  if (param_2 == (tagPhotoAcquireDeviceType *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(tagPhotoAcquireDeviceType *)&this->field_0x2e0;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetNamespaceType
// Address: 1005fb10   Size: 36 bytes
// Mangled: ?GetNamespaceType@ShellPhotoAcquireSource@@UAGJPAW4tagPhotoAcquireNamespaceType@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireSource::GetNamespaceType(enum
   tagPhotoAcquireNamespaceType *) */

long ShellPhotoAcquireSource::GetNamespaceType
               (ShellPhotoAcquireSource *this,tagPhotoAcquireNamespaceType *param_2)

{
  long lVar1;
  
  if (param_2 == (tagPhotoAcquireNamespaceType *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(tagPhotoAcquireNamespaceType *)&this->field_0x2a8;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource::AddItemToDuplicatesList
// Address: 1005fb40   Size: 174 bytes
// Mangled: ?AddItemToDuplicatesList@ShellPhotoAcquireSource@@UAGJPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireSource::AddItemToDuplicatesList(struct
   IPhotoAcquireItem *) */

long ShellPhotoAcquireSource::AddItemToDuplicatesList
               (ShellPhotoAcquireSource *this,IPhotoAcquireItem *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  undefined *puVar5;
  short *psVar6;
  short local_20 [4];
  long local_18;
  undefined4 uStack_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10091d8a;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_20 + 0xe);
  ExceptionList = &local_10;
  if (param_2 == (IPhotoAcquireItem *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    if (*(char *)&this->field_0x280 != '\0') {
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0;
      local_20[3] = 0;
      local_18 = 0;
      uStack_14 = 0;
      pcVar1 = *(code **)(*(int *)param_2 + 0x14);
      psVar6 = local_20;
      puVar5 = &_PKEY_PhotoAcquire_DuplicateDetectionID;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)param_2,0x10005ad0);
      iVar4 = (*pcVar1)(param_2,puVar5,psVar6,uVar2);
      if (-1 < iVar4) {
        if (local_20[0] != 3) {
          PropVariantClear((PROPVARIANT *)local_20);
          ExceptionList = local_10;
          return -0x7fff0001;
        }
        DuplicateDetector::AddAcquiredItem((DuplicateDetector *)&this->field_0x238,local_18);
      }
      PropVariantClear((PROPVARIANT *)local_20);
    }
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellPhotoAcquireSource::RemoveItemFromDuplicatesList
// Address: 1005fc00   Size: 174 bytes
// Mangled: ?RemoveItemFromDuplicatesList@ShellPhotoAcquireSource@@UAGJPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireSource::RemoveItemFromDuplicatesList(struct
   IPhotoAcquireItem *) */

long ShellPhotoAcquireSource::RemoveItemFromDuplicatesList
               (ShellPhotoAcquireSource *this,IPhotoAcquireItem *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  undefined *puVar5;
  short *psVar6;
  short local_20 [4];
  long local_18;
  undefined4 uStack_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10091d8a;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_20 + 0xe);
  ExceptionList = &local_10;
  if (param_2 == (IPhotoAcquireItem *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    if (*(char *)&this->field_0x280 != '\0') {
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0;
      local_20[3] = 0;
      local_18 = 0;
      uStack_14 = 0;
      pcVar1 = *(code **)(*(int *)param_2 + 0x14);
      psVar6 = local_20;
      puVar5 = &_PKEY_PhotoAcquire_DuplicateDetectionID;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)param_2,0x10005ad0);
      iVar4 = (*pcVar1)(param_2,puVar5,psVar6,uVar2);
      if (-1 < iVar4) {
        if (local_20[0] != 3) {
          PropVariantClear((PROPVARIANT *)local_20);
          ExceptionList = local_10;
          return -0x7fff0001;
        }
        DuplicateDetector::RemoveAcquiredItem((DuplicateDetector *)&this->field_0x238,local_18);
      }
      PropVariantClear((PROPVARIANT *)local_20);
    }
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetPerceivedTypeFromShellFolder
// Address: 1005fcb9   Size: 137 bytes
// Mangled: ?GetPerceivedTypeFromShellFolder@ShellPhotoAcquireSource@@CGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAW4tagPERCEIVED@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Enum "tagPERCEIVED": Some values do not have unique names */
/* private: static long __stdcall ShellPhotoAcquireSource::GetPerceivedTypeFromShellFolder(struct
   IShellFolder *,struct _ITEMID_CHILD const *,enum tagPERCEIVED *) */

long ShellPhotoAcquireSource::GetPerceivedTypeFromShellFolder
               (IShellFolder *param_1,_ITEMID_CHILD *param_2,tagPERCEIVED *param_3)

{
  code *pcVar1;
  int iVar2;
  ItemData *in_ECX;
  uint in_EDX;
  ItemData *pIVar3;
  undefined *puVar4;
  _union_2683 *p_Var5;
  _union_2683 local_28;
  uint local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_14[0] = (ItemData *)0x0;
  param_1->lpVtbl = (IShellFolderVtbl *)0x0;
  local_8 = 0;
  pcVar1 = (code *)**(undefined4 **)in_ECX;
  local_18 = in_EDX;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,0x1000c208);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_28._0_4_ = 0;
    local_28.decVal.Hi32 = 0;
    local_28._8_4_ = (IShellFolderVtbl *)0x0;
    local_28._12_4_ = 0;
    pcVar1 = *(code **)(*(int *)local_14[0] + 0x44);
    p_Var5 = &local_28;
    puVar4 = &_PKEY_PerceivedType;
    pIVar3 = local_14[0];
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14[0],local_18);
    iVar2 = (*pcVar1)(pIVar3,local_18,puVar4,p_Var5);
    if (-1 < iVar2) {
      param_1->lpVtbl = (IShellFolderVtbl *)local_28._8_4_;
      VariantClear((VARIANTARG *)&local_28.n2);
    }
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  return iVar2;
}

// ==========================================================================
// ShellPhotoAcquireSource::MatchesWildcard
// Address: 1005fd48   Size: 282 bytes
// Mangled: ?MatchesWildcard@ShellPhotoAcquireSource@@CG_NPBG0@Z
// ==========================================================================
/* private: static bool __stdcall ShellPhotoAcquireSource::MatchesWildcard(unsigned short const
   *,unsigned short const *) */

bool ShellPhotoAcquireSource::MatchesWildcard(ushort *param_1,ushort *param_2)

{
  bool bVar1;
  int iVar2;
  WCHAR WVar3;
  LPCWSTR in_ECX;
  WCHAR *in_EDX;
  ushort *unaff_ESI;
  ushort *unaff_EDI;
  LPCWSTR local_8;
  
  local_8 = in_ECX;
  if (*in_ECX != L'\0') {
    do {
      WVar3 = *in_EDX;
      if (WVar3 == L'\0') {
        return false;
      }
      if (WVar3 == L'*') {
        CharNextW(in_EDX);
        bVar1 = MatchesWildcard(unaff_EDI,unaff_ESI);
        if (bVar1) {
          return true;
        }
        CharNextW(in_EDX);
        CharNextW(local_8);
        bVar1 = MatchesWildcard(unaff_EDI,unaff_ESI);
        if (bVar1) {
          return true;
        }
        CharNextW(local_8);
LAB_1005fe0a:
        bVar1 = MatchesWildcard(unaff_EDI,unaff_ESI);
        return bVar1;
      }
      if (WVar3 == L'?') {
        CharNextW(in_EDX);
        bVar1 = MatchesWildcard(unaff_EDI,unaff_ESI);
        if (bVar1) {
          return true;
        }
        CharNextW(in_EDX);
        CharNextW(local_8);
        goto LAB_1005fe0a;
      }
      iVar2 = CompareStringW(0x400,1,local_8,1,in_EDX,1);
      if (iVar2 != 2) {
        return false;
      }
      in_EDX = CharNextW(in_EDX);
      local_8 = CharNextW(local_8);
    } while (*local_8 != L'\0');
  }
  WVar3 = *in_EDX;
  if (WVar3 == L'*') {
    do {
      in_EDX = in_EDX + 1;
      WVar3 = *in_EDX;
    } while (WVar3 == L'*');
  }
  return WVar3 == L'\0';
}

// ==========================================================================
// ShellPhotoAcquireSource::GetPerceivedTypeFromTable
// Address: 1005fe68   Size: 132 bytes
// Mangled: ?GetPerceivedTypeFromTable@ShellPhotoAcquireSource@@CGJPBGPAW4tagPERCEIVED@@@Z
// ==========================================================================
/* WARNING: Enum "tagPERCEIVED": Some values do not have unique names */
/* private: static long __stdcall ShellPhotoAcquireSource::GetPerceivedTypeFromTable(unsigned short
   const *,enum tagPERCEIVED *) */

long ShellPhotoAcquireSource::GetPerceivedTypeFromTable(ushort *param_1,tagPERCEIVED *param_2)

{
  bool bVar1;
  int *in_EDX;
  ushort *unaff_ESI;
  ushort *unaff_EDI;
  uint uVar2;
  
  *in_EDX = 0;
  uVar2 = 0;
  do {
    if (*in_EDX != 0) break;
    bVar1 = MatchesWildcard(unaff_EDI,unaff_ESI);
    if (bVar1) {
      *in_EDX = -2;
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x10);
  uVar2 = 0;
  do {
    if (*in_EDX != 0) break;
    bVar1 = MatchesWildcard(unaff_EDI,unaff_ESI);
    if (bVar1) {
      *in_EDX = 2;
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x74);
  uVar2 = 0;
  do {
    if (*in_EDX != 0) {
      return 0;
    }
    bVar1 = MatchesWildcard(unaff_EDI,unaff_ESI);
    if (bVar1) {
      *in_EDX = 4;
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x70);
  return 0;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetDateFromItem
// Address: 1005fef2   Size: 578 bytes
// Mangled: ?GetDateFromItem@ShellPhotoAcquireSource@@CGJPAUIPhotoAcquireItem@@PAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static long __stdcall ShellPhotoAcquireSource::GetDateFromItem(struct IPhotoAcquireItem
   *,struct tagPROPVARIANT *) */

long ShellPhotoAcquireSource::GetDateFromItem(IPhotoAcquireItem *param_1,tagPROPVARIANT *param_2)

{
  code *pcVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  LONG LVar6;
  DWORD DVar7;
  undefined1 uVar8;
  ItemData *in_ECX;
  DWORD DVar9;
  undefined4 *in_EDX;
  ItemData *pIVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  tagPROPVARIANT *in_stack_ffffff90;
  tagPROPVARIANT *in_stack_ffffff94;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  FILETIME local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  FILETIME local_28;
  int local_20;
  ItemData *local_1c;
  undefined4 *local_18;
  uint local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x50;
  local_8 = 0x1005fefe;
  *in_EDX = 0;
  in_EDX[1] = 0;
  in_EDX[2] = 0;
  in_EDX[3] = 0;
  local_14 = 0;
  local_20 = 0;
  local_1c = in_ECX;
  local_18 = in_EDX;
  lVar3 = AcquisitionHelpers::GetRegistryDWORD
                    ((HKEY__ *)L"ForceDateTakenDuringEnumeration",(ushort *)0x0,(ushort *)&local_20,
                     (ulong)in_stack_ffffff90,(ulong *)in_stack_ffffff94);
  if ((-1 < lVar3) && (local_20 != 0)) goto LAB_100600d3;
  local_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x14);
  puVar11 = &local_60;
  puVar12 = &_PKEY_DateCreated;
  pIVar10 = local_1c;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_1c,0x10005b6c);
  iVar4 = (*pcVar1)(pIVar10,puVar12,puVar11);
  local_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  pcVar1 = *(code **)(*(int *)local_1c + 0x14);
  puVar11 = &local_50;
  puVar12 = &_PKEY_DateModified;
  pIVar10 = local_1c;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_1c,0x10005b80);
  iVar5 = (*pcVar1)(pIVar10,puVar12,puVar11);
  if (iVar4 < 0) {
LAB_10060045:
    if (-1 < iVar5) {
      lVar3 = AcquisitionHelpers::GetFiletimeFromPropVariant(in_stack_ffffff90,in_stack_ffffff94);
      cVar2 = -(char)(lVar3 >> 0x1f);
      local_14 = CONCAT31(local_14._1_3_,cVar2) ^ 1;
      if (cVar2 != '\x01') goto LAB_100600af;
    }
    local_40 = 0;
    uStack_3c = 0;
    local_38.dwLowDateTime = 0;
    local_38.dwHighDateTime = 0;
    local_8 = CONCAT31(local_8._1_3_,2);
    pcVar1 = *(code **)(*(int *)local_1c + 0x14);
    puVar11 = &local_40;
    puVar12 = &_PKEY_DateAccessed;
    pIVar10 = local_1c;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_1c,0x10005b44);
    iVar4 = (*pcVar1)(pIVar10,puVar12,puVar11);
    if (-1 < iVar4) {
      lVar3 = AcquisitionHelpers::GetFiletimeFromPropVariant(in_stack_ffffff90,in_stack_ffffff94);
      uVar8 = (char)local_14;
      if (-1 < lVar3) {
        uVar8 = 1;
      }
      local_14 = CONCAT31(local_14._1_3_,uVar8);
    }
    PropVariantClear((PROPVARIANT *)&local_40);
  }
  else if (iVar5 < 0) {
LAB_1006002c:
    lVar3 = AcquisitionHelpers::GetFiletimeFromPropVariant(in_stack_ffffff90,in_stack_ffffff94);
    cVar2 = -(char)(lVar3 >> 0x1f);
    local_14 = CONCAT31(local_14._1_3_,cVar2) ^ 1;
    if (cVar2 == '\x01') goto LAB_10060045;
  }
  else {
    local_40 = 0;
    uStack_3c = 0;
    local_38.dwLowDateTime = 0;
    local_38.dwHighDateTime = 0;
    local_30 = 0;
    uStack_2c = 0;
    local_28.dwLowDateTime = 0;
    local_28.dwHighDateTime = 0;
    lVar3 = AcquisitionHelpers::GetFiletimeFromPropVariant(in_stack_ffffff90,in_stack_ffffff94);
    if ((-1 < lVar3) &&
       (lVar3 = AcquisitionHelpers::GetFiletimeFromPropVariant(in_stack_ffffff90,in_stack_ffffff94),
       -1 < lVar3)) {
      LVar6 = CompareFileTime(&local_38,&local_28);
      if (LVar6 < 0) {
        DVar7 = local_38.dwLowDateTime;
        DVar9 = local_38.dwHighDateTime;
      }
      else {
        DVar7 = local_28.dwLowDateTime;
        DVar9 = local_28.dwHighDateTime;
      }
      local_18[2] = DVar7;
      local_18[3] = DVar9;
      *(undefined2 *)local_18 = 0x40;
      local_14 = CONCAT31(local_14._1_3_,1);
    }
    PropVariantClear((PROPVARIANT *)&local_30);
    PropVariantClear((PROPVARIANT *)&local_40);
    if ((char)local_14 == '\0') goto LAB_1006002c;
  }
LAB_100600af:
  PropVariantClear((PROPVARIANT *)&local_50);
  local_8 = 0xffffffff;
  PropVariantClear((PROPVARIANT *)&local_60);
  if ((char)local_14 != '\0') {
    return 0;
  }
  in_ECX = local_1c;
LAB_100600d3:
  local_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  local_8 = 3;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x14);
  puVar11 = &local_60;
  puVar12 = &_PKEY_Photo_DateTaken;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_1c,0x10005be4);
  iVar4 = (*pcVar1)(local_1c,puVar12,puVar11);
  if ((iVar4 < 0) ||
     (iVar4 = AcquisitionHelpers::GetFiletimeFromPropVariant(in_stack_ffffff90,in_stack_ffffff94),
     iVar4 < 0)) {
    PropVariantClear((PROPVARIANT *)&local_60);
    return iVar4;
  }
  PropVariantClear((PROPVARIANT *)&local_60);
  return 0;
}

// ==========================================================================
// ShellPhotoAcquireSource::CalculateAcquisitionID
// Address: 1006013a   Size: 382 bytes
// Mangled: ?CalculateAcquisitionID@ShellPhotoAcquireSource@@CGJPAUIPhotoAcquireItem@@PAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static long __stdcall ShellPhotoAcquireSource::CalculateAcquisitionID(struct
   IPhotoAcquireItem *,struct tagPROPVARIANT *) */

long ShellPhotoAcquireSource::CalculateAcquisitionID
               (IPhotoAcquireItem *param_1,tagPROPVARIANT *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *pv;
  ItemData *in_ECX;
  undefined2 *in_EDX;
  uint uVar3;
  ItemData *pIVar4;
  ItemData *pIVar5;
  undefined *puVar6;
  short *psVar7;
  tagPROPVARIANT *ptVar8;
  short local_40 [4];
  undefined4 local_38;
  undefined4 local_34;
  short local_30 [4];
  undefined4 local_28;
  undefined4 local_24;
  long local_20;
  undefined2 *local_1c;
  ItemData *local_18;
  BSTR local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  pIVar4 = (ItemData *)0x0;
  local_14[0] = (BSTR)0x0;
  local_8 = 0;
  uStack_7 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0xc);
  ptVar8 = (tagPROPVARIANT *)local_14;
  local_1c = in_EDX;
  local_18 = in_ECX;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)ptVar8);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_40[0] = 0;
    local_40[1] = 0;
    local_40[2] = 0;
    local_40[3] = 0;
    local_38 = 0;
    local_34 = 0;
    local_8 = 1;
    iVar2 = GetDateFromItem((IPhotoAcquireItem *)in_ECX,ptVar8);
    if (-1 < iVar2) {
      if (local_40[0] == 0x40) {
        local_30[0] = 0;
        local_30[1] = 0;
        local_30[2] = 0;
        local_30[3] = 0;
        local_28 = 0;
        local_24 = 0;
        local_8 = 2;
        pcVar1 = *(code **)(*(int *)local_18 + 0x14);
        psVar7 = local_30;
        puVar6 = &_PKEY_Size;
        pIVar5 = local_18;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18,0x10005bd0);
        iVar2 = (*pcVar1)(pIVar5,puVar6,psVar7);
        if (-1 < iVar2) {
          if (local_30[0] == 0x15) {
            iVar2 = StringCchLengthW((ushort *)&local_18,(uint)in_ECX,(uint *)ptVar8);
            if (-1 < iVar2) {
              local_18 = (ItemData *)((int)local_18 * 2 + 0x12);
              pv = CoTaskMemAlloc((SIZE_T)local_18);
              if (pv == (undefined4 *)0x0) {
                iVar2 = -0x7ff8fff2;
              }
              else {
                pv[1] = local_34;
                *pv = local_38;
                pv[3] = local_24;
                pv[2] = local_28;
                iVar2 = StringCchCopyW((ushort *)local_14[0],(uint)in_ECX,(ushort *)ptVar8);
                local_20 = iVar2;
                if (-1 < iVar2) {
                  uVar3 = 0xffffffff;
                  *local_1c = 3;
                  if (local_18 != (ItemData *)0x0) {
                    do {
                      uVar3 = uVar3 >> 8 ^
                              *(uint *)(&DAT_1000c688 +
                                       ((uint)(byte)pIVar4[(int)pv] ^ uVar3 & 0xff) * 4);
                      pIVar4 = pIVar4 + 1;
                    } while (pIVar4 < local_18);
                  }
                  *(uint *)(local_1c + 4) = ~uVar3;
                }
              }
              CoTaskMemFree(pv);
            }
          }
          else {
            iVar2 = -0x7fffbffb;
          }
        }
        PropVariantClear((PROPVARIANT *)local_30);
      }
      else {
        iVar2 = -0x7fffbffb;
      }
    }
    PropVariantClear((PROPVARIANT *)local_40);
  }
  SysFreeString(local_14[0]);
  return iVar2;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetDateTakenOrDateCreatedAndCacheIt
// Address: 100602be   Size: 176 bytes
// Mangled: ?GetDateTakenOrDateCreatedAndCacheIt@ShellPhotoAcquireSource@@CGJPAUIPhotoAcquireItem@@PAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static long __stdcall
   ShellPhotoAcquireSource::GetDateTakenOrDateCreatedAndCacheIt(struct IPhotoAcquireItem *,struct
   tagPROPVARIANT *) */

long ShellPhotoAcquireSource::GetDateTakenOrDateCreatedAndCacheIt
               (IPhotoAcquireItem *param_1,tagPROPVARIANT *param_2)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  ItemData *in_ECX;
  undefined4 *in_EDX;
  IPhotoAcquireItem *in_stack_ffffffcc;
  tagPROPVARIANT *in_stack_ffffffd0;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x100602ca;
  *in_EDX = 0;
  in_EDX[1] = 0;
  in_EDX[2] = 0;
  in_EDX[3] = 0;
  local_14 = in_EDX;
  lVar2 = GetDateFromItem(in_stack_ffffffcc,in_stack_ffffffd0);
  if (-1 < lVar2) {
    pcVar1 = *(code **)(*(int *)in_ECX + 0x18);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,0x1000a27c);
    iVar3 = (*pcVar1)();
    if (-1 < iVar3) {
      return iVar3;
    }
  }
  uStack_20 = 0;
  uStack_18 = 0;
  local_8 = 0;
  iVar3 = *(int *)in_ECX;
  local_1c = 0xffff;
  local_24 = 0xb;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,0x1000a1b4);
  (**(code **)(iVar3 + 0x18))();
  *(undefined2 *)local_14 = 0x40;
  GetSystemTimeAsFileTime((LPFILETIME)(local_14 + 2));
  pcVar1 = *(code **)(*(int *)in_ECX + 0x18);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,0x1000a27c);
  lVar2 = (*pcVar1)();
  PropVariantClear((PROPVARIANT *)&local_24);
  return lVar2;
}

// ==========================================================================
// ShellPhotoAcquireSource::FoundItem
// Address: 10060380   Size: 181 bytes
// Mangled: ?FoundItem@ShellPhotoAcquireSource@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: virtual long __stdcall ShellPhotoAcquireSource::FoundItem(struct IShellFolder *,struct
   _ITEMID_CHILD const *) */

long ShellPhotoAcquireSource::FoundItem(IShellFolder *param_1,_ITEMID_CHILD *param_2)

{
  long lVar1;
  ulong extraout_ECX;
  LPCITEMIDLIST in_stack_0000000c;
  IPhotoAcquireProgressCB *in_stack_fffffdb0;
  uint in_stack_fffffdb4;
  undefined1 local_234 [8];
  undefined4 local_22c;
  undefined4 local_228;
  _ITEMID_CHILD *local_224;
  _ITEMID_CHILD local_220 [536];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x230;
  local_8 = 0;
  local_224 = param_2;
  lVar1 = AcquisitionHelpers::IsCancelled(in_stack_fffffdb0);
  if ((-1 < lVar1) &&
     (lVar1 = AcquisitionHelpers::DisplayNameOf
                        ((IShellFolder *)0xc001,local_220,extraout_ECX,(ushort *)in_stack_fffffdb0,
                         in_stack_fffffdb4), -1 < lVar1)) {
    Base::String::String((String *)local_234,(ushort *)local_220);
    local_234._4_4_ = ILClone(in_stack_0000000c);
    local_8 = CONCAT31(local_8._1_3_,2);
    local_22c = 0xffffffff;
    local_228 = 0;
    if ((LPITEMIDLIST)local_234._4_4_ != (LPITEMIDLIST)0x0) {
      local_8 = CONCAT31(local_8._1_3_,3);
      ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::Add
                ((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *)
                 (param_1 + 0xa4),(EnumeratedCameraItem *)local_234);
      EnumeratedCameraItem::~EnumeratedCameraItem((EnumeratedCameraItem *)local_234);
      lVar1 = FUN_10060459();
      return lVar1;
    }
    lVar1 = -0x7ff8fff2;
    local_234._4_4_ = 0;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// ShellPhotoAcquireSource::GetPerceivedTypeAndSort
// Address: 100604e6   Size: 209 bytes
// Mangled: ?GetPerceivedTypeAndSort@ShellPhotoAcquireSource@@CGJPAUIShellFolder@@PAV?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Enum "tagPERCEIVED": Some values do not have unique names */
/* private: static long __stdcall ShellPhotoAcquireSource::GetPerceivedTypeAndSort(struct
   IShellFolder *,class ATL::CAtlArray<class EnumeratedCameraItem,class ATL::CElementTraits<class
   EnumeratedCameraItem> > *) */

long ShellPhotoAcquireSource::GetPerceivedTypeAndSort
               (IShellFolder *param_1,
               CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *param_2)

{
  CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *this;
  IShellFolder IVar1;
  EnumeratedCameraItem *pEVar2;
  LPWSTR pszExt;
  HRESULT HVar3;
  CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *in_EDX;
  uint uVar4;
  _ITEMID_CHILD *in_stack_ffffffb4;
  tagPERCEIVED *in_stack_ffffffb8;
  PERCEIVEDFLAG local_28;
  CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *local_24;
  IShellFolderVtbl *local_20;
  LPCWSTR local_1c;
  IShellFolder local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x2c;
  local_8 = 0;
  uVar4 = 0;
  local_24 = in_EDX;
  do {
    this = local_24;
    if (*(uint *)(local_24->pad_0x0 + 4) <= uVar4) {
      o_qsort(*(undefined4 *)local_24->pad_0x0,*(undefined4 *)(local_24->pad_0x0 + 4),0x10,
              SortEnumeratedCameraItems);
      return 0;
    }
    pEVar2 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
             operator[](local_24,uVar4);
    local_1c = *(LPCWSTR *)pEVar2->pad_0x0;
    ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::operator[]
              (this,uVar4);
    local_18[0].lpVtbl = (IShellFolderVtbl *)0x0;
    GetPerceivedTypeFromTable((ushort *)in_stack_ffffffb4,in_stack_ffffffb8);
    if (local_18[0].lpVtbl == (IShellFolderVtbl *)0x0) {
      local_18[0].lpVtbl = (IShellFolderVtbl *)0x0;
      pszExt = PathFindExtensionW(local_1c);
      if ((pszExt != (LPWSTR)0x0) && (*pszExt != L'\0')) {
        local_20 = (IShellFolderVtbl *)0x0;
        local_28 = 0;
        HVar3 = AssocGetPerceivedType(pszExt,(PERCEIVED *)&local_20,&local_28,(LPWSTR *)0x0);
        if (-1 < HVar3) {
          local_18[0].lpVtbl = local_20;
          if (local_20 != (IShellFolderVtbl *)0x0) goto LAB_10060585;
        }
      }
      GetPerceivedTypeFromShellFolder(local_18,in_stack_ffffffb4,in_stack_ffffffb8);
    }
LAB_10060585:
    IVar1.lpVtbl = local_18[0].lpVtbl;
    pEVar2 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
             operator[](local_24,uVar4);
    uVar4 = uVar4 + 1;
    *(IShellFolderVtbl **)((int)&pEVar2->field_0x8 + 4) = IVar1.lpVtbl;
  } while( true );
}

// ==========================================================================
// ShellPhotoAcquireSource::HandleFoundItem
// Address: 100605dc   Size: 1570 bytes
// Mangled: ?HandleFoundItem@ShellPhotoAcquireSource@@QAEJPAUIShellFolder@@PAV?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Enum "tagPERCEIVED": Some values do not have unique names */
/* public: long __thiscall ShellPhotoAcquireSource::HandleFoundItem(struct IShellFolder *,class
   ATL::CAtlArray<class EnumeratedCameraItem,class ATL::CElementTraits<class EnumeratedCameraItem> >
   *) */

long __thiscall
ShellPhotoAcquireSource::HandleFoundItem
          (ShellPhotoAcquireSource *this,IShellFolder *param_1,
          CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *param_2)

{
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  *this_00;
  int *piVar1;
  tagPERCEIVED tVar2;
  code *pcVar3;
  _func_12952 *p_Var4;
  ShellPhotoAcquireSource *pSVar5;
  bool bVar6;
  int iVar7;
  EnumeratedCameraItem *pEVar8;
  CNode *pCVar9;
  undefined3 extraout_var;
  HRESULT HVar10;
  int iVar11;
  LPWSTR pWVar12;
  long lVar13;
  uchar extraout_CL;
  LPCITEMIDLIST pidl;
  ItemData *pIVar14;
  ShellPhotoAcquireItem *pSVar15;
  IBindCtx *pbc;
  uint uVar16;
  undefined *puVar17;
  IID *riid;
  ItemData *pIVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  ItemData **ppIVar21;
  ShellPhotoAcquireItem **ppv;
  short *psVar22;
  CNode **ppCVar23;
  IPhotoAcquireItem *in_stack_ffffff38;
  CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *in_stack_ffffff3c;
  PrivateAutoPerfTrace local_b8;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined1 *local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  ulong local_5c;
  undefined4 uStack_58;
  short local_54 [4];
  uint local_4c;
  undefined4 uStack_48;
  int local_44;
  ShellPhotoAcquireSource *local_40;
  ItemData *local_3c;
  ItemData *local_38;
  CNode *local_34;
  uint local_30;
  ItemData *local_2c;
  ItemData *local_28;
  ItemData *local_24;
  ItemData *local_20;
  ShellPhotoAcquireItem *local_1c;
  ItemData *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xa8;
  local_8 = 0x100605eb;
  local_40 = this;
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_b8,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),(_GUID *)this,2);
  local_18[0] = (ItemData *)0x0;
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  local_44 = 0;
  iVar7 = AcquisitionHelpers::IsCancelled((IPhotoAcquireProgressCB *)in_stack_ffffff38);
  if ((-1 < iVar7) &&
     (iVar7 = GetPerceivedTypeAndSort((IShellFolder *)in_stack_ffffff38,in_stack_ffffff3c),
     -1 < iVar7)) {
    pEVar8 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
             operator[](param_2,0);
    if ((*(int *)((int)&pEVar8->field_0x8 + 4) != 2) &&
       (pEVar8 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
                 operator[](param_2,0), *(int *)((int)&pEVar8->field_0x8 + 4) != 4)) {
      if (((*(char *)&this->field_0x310 == '\0') && (*(char *)((int)&this->field_0x308 + 6) != '\0')
          ) && (*(char *)((int)&this->field_0x308 + 7) == '\0')) {
        pEVar8 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
                 operator[](param_2,0);
        iVar7 = CompareStringOrdinal(*(LPCWSTR *)pEVar8->pad_0x0,-1,L"WmpInfo.xml",-1,1);
        *(bool *)((int)&local_40->field_0x308 + 7) = iVar7 == 2;
      }
      goto LAB_10060bf9;
    }
    pEVar8 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
             operator[](param_2,0);
    tVar2 = *(tagPERCEIVED *)((int)&pEVar8->field_0x8 + 4);
    local_20 = *(ItemData **)&this->field_0x2a8;
    local_18[0] = (ItemData *)0x0;
    local_1c = (ShellPhotoAcquireItem *)0x0;
    iVar7 = ATL::CComObject<ShellPhotoAcquireItem>::CreateInstance
                      ((CComObject<class_ShellPhotoAcquireItem> **)in_stack_ffffff38);
    pSVar15 = local_1c;
    if ((-1 < iVar7) &&
       (iVar7 = ShellPhotoAcquireItem::Initialize
                          (local_1c,param_1,param_2,(tagPhotoAcquireNamespaceType)local_20,tVar2),
       -1 < iVar7)) {
      pcVar3 = (code *)**(undefined4 **)pSVar15->pad_0x0;
      ppIVar21 = local_18;
      puVar17 = &__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)pSVar15,0x1000b2f0);
      iVar7 = (*pcVar3)(pSVar15,puVar17,ppIVar21);
      if (-1 < iVar7) {
        uStack_80 = 0;
        local_7c = 0;
        uStack_78 = 0;
        local_84 = 0x13;
        pEVar8 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
                 operator[](param_2,0);
        local_7c = *(undefined4 *)((int)&pEVar8->field_0x8 + 4);
        pcVar3 = *(code **)(*(int *)local_18[0] + 0x18);
        puVar20 = &local_84;
        puVar17 = &_PKEY_PhotoAcquire_PerceivedType;
        pIVar14 = local_18[0];
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18[0],0x1000a1dc);
        iVar7 = (*pcVar3)(pIVar14,puVar17,puVar20);
        if (-1 < iVar7) {
          uStack_90 = 0;
          uStack_88 = 0;
          local_94 = 0x1f;
          local_8c = (undefined1 *)((int)&this->field_0x10 + 4);
          pcVar3 = *(code **)(*(int *)local_18[0] + 0x18);
          puVar20 = &local_94;
          puVar17 = &_PKEY_PhotoAcquire_RelativePathname;
          pIVar14 = local_18[0];
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_18[0],0x10005a30);
          iVar7 = (*pcVar3)(pIVar14,puVar17,puVar20);
          if (-1 < iVar7) {
            local_30 = local_30 & 0xffffff00;
            local_64 = 0;
            uStack_60 = 0;
            local_5c = 0;
            uStack_58 = 0;
            local_8._0_1_ = 3;
            lVar13 = CalculateAcquisitionID(in_stack_ffffff38,(tagPROPVARIANT *)in_stack_ffffff3c);
            if (lVar13 < 0) goto LAB_1006083e;
            pcVar3 = *(code **)(*(int *)local_18[0] + 0x18);
            puVar20 = &local_64;
            puVar17 = &_PKEY_PhotoAcquire_DuplicateDetectionID;
            pIVar14 = local_18[0];
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_18[0],0x10005ad0);
            iVar7 = (*pcVar3)(pIVar14,puVar17,puVar20);
            if (-1 < iVar7) {
              this_00 = (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                         *)((int)&this->field_0x2a8 + 4);
              pCVar9 = ATL::
                       CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                       ::GetNode(this_00,local_5c,(uint *)&local_20,(uint *)&local_1c,&local_34);
              if (pCVar9 == (CNode *)0x0) {
                ATL::
                CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                ::SetAt((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                         *)this_00,local_5c,extraout_CL);
                if (*(char *)&this->field_0x288 != '\0') {
                  bVar6 = DuplicateDetector::DuplicateExists
                                    ((DuplicateDetector *)&this->field_0x240,local_5c);
                  local_30 = CONCAT31(extraout_var,bVar6);
                  if (bVar6) goto LAB_10060ad2;
                }
LAB_1006083e:
                pEVar8 = ATL::
                         CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                         ::operator[](param_2,0);
                if (*(int *)((int)&pEVar8->field_0x8 + 4) == 4) {
                  local_1c = (ShellPhotoAcquireItem *)0x0;
                  local_8._0_1_ = 4;
                  p_Var4 = param_1->lpVtbl->BindToObject;
                  pEVar8 = ATL::
                           CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                           ::operator[](param_2,0);
                  ppv = &local_1c;
                  riid = (IID *)&__GUID_625e2df8_6392_4cf0_9ad1_3cfa5f17775c;
                  pbc = (IBindCtx *)0x0;
                  pidl = *(LPCITEMIDLIST *)(pEVar8->pad_0x0 + 4);
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors((ItemData *)param_1,(uint)pidl);
                  HVar10 = (*p_Var4)(param_1,pidl,pbc,riid,ppv);
                  if (-1 < HVar10) {
                    local_74 = 0;
                    uStack_70 = 0;
                    uStack_6c = 0;
                    uStack_68 = 0;
                    local_8._0_1_ = 5;
                    pcVar3 = *(code **)(*(int *)local_18[0] + 0x14);
                    puVar20 = &local_74;
                    puVar17 = &_WPD_OBJECT_PERSISTENT_UNIQUE_ID;
                    pIVar14 = local_18[0];
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors(local_18[0],0x1000a8b8);
                    iVar7 = (*pcVar3)(pIVar14,puVar17,puVar20);
                    if (-1 < iVar7) {
                      local_2c = (ItemData *)0x0;
                      local_8._0_1_ = 6;
                      pcVar3 = *(code **)(*(int *)local_1c->pad_0x0 + 0x14);
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)local_1c,(uint)&local_2c);
                      iVar7 = (*pcVar3)();
                      if (-1 < iVar7) {
                        local_28 = (ItemData *)0x0;
                        local_8._0_1_ = 7;
                        iVar7 = CoCreateInstance((IID *)&_CLSID_PortableDevicePropVariantCollection,
                                                 (LPUNKNOWN)0x0,1,
                                                 (IID *)&__GUID_89b2e422_4f1b_4316_bcef_a44afea83eb3
                                                 ,&local_28);
                        if (-1 < iVar7) {
                          pcVar3 = *(code **)(*(int *)local_28 + 0x14);
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors(local_28,(uint)&local_74);
                          iVar7 = (*pcVar3)();
                          if (-1 < iVar7) {
                            local_20 = (ItemData *)0x0;
                            local_8._0_1_ = 8;
                            pcVar3 = *(code **)(*(int *)local_2c + 0x24);
                            ppIVar21 = &local_20;
                            pIVar14 = local_2c;
                            pIVar18 = local_28;
                            ATL::
                            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                            ::CallConstructors(local_2c,(uint)local_28);
                            iVar7 = (*pcVar3)(pIVar14,pIVar18,ppIVar21);
                            if (-1 < iVar7) {
                              local_54[0] = 0;
                              local_54[1] = 0;
                              local_54[2] = 0;
                              local_54[3] = 0;
                              local_4c = 0;
                              uStack_48 = 0;
                              local_8._0_1_ = 9;
                              pcVar3 = *(code **)(*(int *)local_20 + 0x10);
                              psVar22 = local_54;
                              uVar19 = 0;
                              pIVar14 = local_20;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors(local_20,0);
                              iVar7 = (*pcVar3)(pIVar14,uVar19,psVar22);
                              if (-1 < iVar7) {
                                if ((local_54[0] != 0x1f) && (local_54[0] != 8)) {
                                  iVar7 = -0x7fff0001;
                                  goto LAB_1006062a;
                                }
                                local_3c = (ItemData *)0x0;
                                local_8._0_1_ = 10;
                                pcVar3 = *(code **)(*(int *)local_2c + 0x10);
                                ATL::
                                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                                ::CallConstructors(local_2c,(uint)&local_3c);
                                iVar7 = (*pcVar3)();
                                if (-1 < iVar7) {
                                  local_24 = (ItemData *)0x0;
                                  HVar10 = CoCreateInstance((IID *)&
                                                  _CLSID_PortableDeviceKeyCollection,(LPUNKNOWN)0x0,
                                                  1,(IID *)&
                                                  __GUID_dada2357_e0ad_492e_98db_dd61c53ba353,
                                                  &local_24);
                                  if (-1 < HVar10) {
                                    local_38 = (ItemData *)0x0;
                                    local_8._0_1_ = 0xc;
                                    pcVar3 = *(code **)(*(int *)local_24 + 0x14);
                                    ATL::
                                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                                    ::CallConstructors(local_24,0x1000a890);
                                    iVar7 = (*pcVar3)();
                                    if (-1 < iVar7) {
                                      pcVar3 = *(code **)(*(int *)local_3c + 0x14);
                                      ppIVar21 = &local_38;
                                      pIVar14 = local_3c;
                                      uVar16 = local_4c;
                                      pIVar18 = local_24;
                                      ATL::
                                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                                      ::CallConstructors(local_3c,local_4c);
                                      iVar7 = (*pcVar3)(pIVar14,uVar16,pIVar18,ppIVar21);
                                      if (-1 < iVar7) {
                                        pcVar3 = *(code **)(*(int *)local_38 + 0x20);
                                        ppCVar23 = &local_34;
                                        puVar20 = &_WPD_OBJECT_SYNC_ID;
                                        pIVar14 = local_38;
                                        ATL::
                                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                                        ::CallConstructors(local_38,0x1000a890);
                                        iVar7 = (*pcVar3)(pIVar14,puVar20,ppCVar23);
                                        if (-1 < iVar7) {
                                          local_30 = local_30 & 0xff;
                                          if (*(short *)local_34 != 0) {
                                            local_30 = 1;
                                          }
                                          CoTaskMemFree(local_34);
                                        }
                                      }
                                    }
                                    ATL::CComPtrBase<IPhotoAcquisitionWizard>::
                                    ~CComPtrBase<IPhotoAcquisitionWizard>
                                              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_38);
                                  }
                                  ATL::CComPtrBase<IPhotoAcquisitionWizard>::
                                  ~CComPtrBase<IPhotoAcquisitionWizard>
                                            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_24);
                                  ATL::CComPtrBase<IPhotoAcquisitionWizard>::
                                  ~CComPtrBase<IPhotoAcquisitionWizard>
                                            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_3c);
                                  PropVariantClear((PROPVARIANT *)local_54);
                                  ATL::CComPtrBase<IPhotoAcquisitionWizard>::
                                  ~CComPtrBase<IPhotoAcquisitionWizard>
                                            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_20);
                                  ATL::CComPtrBase<IPhotoAcquisitionWizard>::
                                  ~CComPtrBase<IPhotoAcquisitionWizard>
                                            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_28);
                                  ATL::CComPtrBase<IPhotoAcquisitionWizard>::
                                  ~CComPtrBase<IPhotoAcquisitionWizard>
                                            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_2c);
                                  goto LAB_10060ab1;
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LAB_10060629;
                    }
LAB_10060ab1:
                    PropVariantClear((PROPVARIANT *)&local_74);
                  }
                  local_8._0_1_ = 3;
                  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
                  if ((char)local_30 != '\0') goto LAB_10060ad2;
                }
              }
              else {
LAB_10060ad2:
                local_54[2] = 0;
                local_54[3] = 0;
                uStack_48 = 0;
                local_8._0_1_ = 0xd;
                local_54[0] = 0xb;
                local_54[1] = 0;
                local_4c = 0xffff;
                pcVar3 = *(code **)(*(int *)local_18[0] + 0x18);
                psVar22 = local_54;
                puVar17 = &_PKEY_PhotoAcquire_PreviouslyAcquired;
                pIVar14 = local_18[0];
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(local_18[0],0x1000a1a0);
                iVar7 = (*pcVar3)(pIVar14,puVar17,psVar22);
                if (iVar7 < 0) goto LAB_10060629;
                local_8._0_1_ = 3;
                PropVariantClear((PROPVARIANT *)local_54);
              }
              pIVar14 = *(ItemData **)&local_40->field_0x230;
              if (pIVar14 == (ItemData *)0x0) {
LAB_10060b6c:
                pSVar5 = local_40;
                pEVar8 = ATL::
                         CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                         ::operator[](param_2,0);
                pWVar12 = PathFindExtensionW(*(LPCWSTR *)pEVar8->pad_0x0);
                if ((pWVar12 != (LPWSTR)0x0) &&
                   (bVar6 = AcquisitionHelpers::HasJpegExtension((ushort *)in_stack_ffffff38), bVar6
                   )) {
                  piVar1 = (int *)((int)&pSVar5->field_0x2d8 + 4);
                  *piVar1 = *piVar1 + 1;
                }
                local_74 = 0;
                uStack_70 = 0;
                uStack_6c = 0;
                uStack_68 = 0;
                local_8._0_1_ = 0xe;
                iVar7 = GetDateTakenOrDateCreatedAndCacheIt
                                  (in_stack_ffffff38,(tagPROPVARIANT *)in_stack_ffffff3c);
                if (iVar7 < 0) goto LAB_10060629;
                ATL::
                CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
                ::Add((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
                       *)(pSVar5->pad_0x18 + 0x204),(IPhotoAcquireItem *)local_18[0]);
                pIVar14 = local_18[0];
                local_8._0_1_ = 0xf;
                if (local_18[0] != (ItemData *)0x0) {
                  local_18[0] = (ItemData *)0x0;
                  pcVar3 = *(code **)(*(int *)pIVar14 + 8);
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors(pIVar14,(uint)in_stack_ffffff38);
                  (*pcVar3)();
                }
                PropVariantClear((PROPVARIANT *)&local_74);
              }
              else {
                pcVar3 = *(code **)(*(int *)pIVar14 + 0x14);
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(pIVar14,(uint)local_18[0]);
                iVar11 = (*pcVar3)();
                iVar7 = 0;
                if (iVar11 != -0x7fffbfff) {
                  iVar7 = iVar11;
                }
                local_44 = iVar7;
                if (iVar7 < 0) goto LAB_1006062a;
                if (iVar7 == 0) goto LAB_10060b6c;
              }
              PropVariantClear((PROPVARIANT *)&local_64);
LAB_10060bf9:
              local_8 = 1;
              lVar13 = FUN_10060c23();
              return lVar13;
            }
          }
        }
      }
    }
  }
LAB_10060629:
LAB_1006062a:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar7);
}

// ==========================================================================
// ShellPhotoAcquireSource::EnterFolder
// Address: 10060c60   Size: 344 bytes
// Mangled: ?EnterFolder@ShellPhotoAcquireSource@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: virtual long __stdcall ShellPhotoAcquireSource::EnterFolder(struct IShellFolder *,struct
   _ITEMID_CHILD const *) */

long ShellPhotoAcquireSource::EnterFolder(IShellFolder *param_1,_ITEMID_CHILD *param_2)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  IShellFolder *extraout_ECX;
  IShellFolder *extraout_ECX_00;
  IShellFolder *pIVar4;
  _GUID *in_stack_fffffda0;
  IUnknown *in_stack_fffffda4;
  IShellFolderVtbl *local_22c;
  _ITEMID_CHILD *local_228 [2];
  _ITEMID_CHILD local_220 [536];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x240;
  local_8 = 0x10060c6f;
  local_228[0] = param_2;
  lVar3 = AcquisitionHelpers::IsCancelled((IPhotoAcquireProgressCB *)in_stack_fffffda0);
  if (-1 < lVar3) {
    ProcessFolder((ShellPhotoAcquireSource *)(param_1 + -1));
    local_22c = (IShellFolderVtbl *)0x0;
    local_8 = 0;
    lVar3 = BindToFastShellFolder
                      (extraout_ECX,(_ITEMIDLIST_RELATIVE *)&local_22c,in_stack_fffffda0,
                       &in_stack_fffffda4->lpVtbl);
    if (-1 < lVar3) {
      pIVar4 = param_1 + 0xa8;
      if (pIVar4->lpVtbl != local_22c) {
        ATL::AtlComPtrAssign((IUnknown **)in_stack_fffffda0,in_stack_fffffda4);
        pIVar4 = extraout_ECX_00;
      }
      lVar3 = AcquisitionHelpers::DisplayNameOf
                        ((IShellFolder *)0x1,local_220,(ulong)pIVar4,(ushort *)in_stack_fffffda0,
                         (uint)in_stack_fffffda4);
      if (-1 < lVar3) {
        pIVar4 = param_1 + 4;
        if (*(WCHAR *)&pIVar4->lpVtbl == L'\0') {
          StringCchCopyW((ushort *)local_220,(uint)in_stack_fffffda0,(ushort *)in_stack_fffffda4);
          if (*(char *)((int)&param_1[0xc2].lpVtbl + 2) != '\0') {
            *(undefined1 *)((int)&param_1[0xc2].lpVtbl + 3) = 0;
          }
        }
        else {
          PathAppendW((LPWSTR)pIVar4,(LPCWSTR)local_220);
          if (*(char *)((int)&param_1[0xc2].lpVtbl + 2) != '\0') {
            bVar2 = SkipSync((ShellPhotoAcquireSource *)(param_1 + -1),(ushort *)local_220);
            if (!bVar2) {
              local_228[0] = (_ITEMID_CHILD *)SysAllocString((OLECHAR *)(param_1 + 4));
              if (local_228[0] != (_ITEMID_CHILD *)0x0) {
                local_8 = CONCAT31(local_8._1_3_,1);
                ATL::
                CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_>::
                Add((CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_>
                     *)(param_1 + 0xbc),(IPhotoAcquireProgressCB **)local_228);
                local_8 = 0;
                lVar3 = FUN_10060df7();
                return lVar3;
              }
              local_228[0] = (_ITEMID_CHILD *)0x0;
            }
          }
        }
        if ((*(char *)((int)&param_1[0xc2].lpVtbl + 2) == '\0') &&
           (param_1[0xc6].lpVtbl != (IShellFolderVtbl *)0x0)) {
          pcVar1 = *(code **)((param_1[0x8c].lpVtbl)->QueryInterface + 0x10);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors((ItemData *)param_1[0x8c].lpVtbl,(uint)pIVar4);
          (*pcVar1)();
        }
      }
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_22c);
  }
  lVar3 = __EH_epilog3_catch_GS();
  return lVar3;
}

// ==========================================================================
// ShellPhotoAcquireSource::LeaveFolder
// Address: 10060e90   Size: 84 bytes
// Mangled: ?LeaveFolder@ShellPhotoAcquireSource@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireSource::LeaveFolder(struct IShellFolder *,struct
   _ITEMID_CHILD const *) */

long ShellPhotoAcquireSource::LeaveFolder
               (ShellPhotoAcquireSource *this,IShellFolder *param_2,_ITEMID_CHILD *param_3)

{
  int *piVar1;
  long lVar2;
  IPhotoAcquireProgressCB *unaff_EDI;
  
  lVar2 = AcquisitionHelpers::IsCancelled(unaff_EDI);
  if (-1 < lVar2) {
    ProcessFolder((ShellPhotoAcquireSource *)((int)&this[-1].field_0x318 + 4));
    PathRemoveFileSpecW((LPWSTR)&this->field_0x10);
    if ((*(short *)&this->field_0x10 != 0) && (*(char *)&this->field_0x308 != '\0')) {
      piVar1 = (int *)((int)&this->field_0x300 + 4);
      *piVar1 = *piVar1 + 1;
      UpdateProgress((ShellPhotoAcquireSource *)((int)&this[-1].field_0x318 + 4));
    }
  }
  return lVar2;
}

// ==========================================================================
// ShellPhotoAcquireSource::InitializeProgressDialog
// Address: 10060ef0   Size: 8 bytes
// Mangled: ?InitializeProgressDialog@ShellPhotoAcquireSource@@UAGJPAPAG0@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireSource::InitializeProgressDialog(unsigned short *
   *,unsigned short * *) */

long ShellPhotoAcquireSource::InitializeProgressDialog
               (ShellPhotoAcquireSource *this,ushort **param_2,ushort **param_3)

{
  return -0x7fffbfff;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetWpdDeviceFromDeviceId
// Address: 10060efe   Size: 162 bytes
// Mangled: ?GetWpdDeviceFromDeviceId@ShellPhotoAcquireSource@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@PAW4tagPhotoAcquireNamespaceType@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static long __stdcall ShellPhotoAcquireSource::GetWpdDeviceFromDeviceId(unsigned short
   const *,struct _ITEMIDLIST_ABSOLUTE * *,enum tagPhotoAcquireNamespaceType *) */

long ShellPhotoAcquireSource::GetWpdDeviceFromDeviceId
               (ushort *param_1,_ITEMIDLIST_ABSOLUTE **param_2,tagPhotoAcquireNamespaceType *param_3
               )

{
  long lVar1;
  _GUID *in_ECX;
  undefined4 *in_EDX;
  ulong in_stack_ffffffb8;
  IBindCtx **in_stack_ffffffbc;
  PrivateAutoPerfTrace local_38;
  int local_1c;
  undefined4 local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  local_8 = 0x10060f0a;
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_38,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),in_ECX,0xb);
  *in_EDX = 0;
  local_18[0] = 0;
  lVar1 = AcquisitionHelpers::CreateBindCtxWithMode(in_stack_ffffffb8,in_stack_ffffffbc);
  if (-1 < lVar1) {
    Base::String::String((String *)&local_1c);
    local_8 = 0;
    lVar1 = AcquisitionHelpers::FormatBaseString
                      ((String *)&local_1c,
                       (ushort *)
                       L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{35786D3C-B075-49b9-88DD-029876E11C01}\\%ws"
                      );
    if (-1 < lVar1) {
      lVar1 = SHParseDisplayName(local_1c,local_18[0]);
      if (-1 < lVar1) {
        param_1[0] = 1;
        param_1[1] = 0;
      }
    }
    ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_38);
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource::UpdateProgress
// Address: 10060fab   Size: 89 bytes
// Mangled: ?UpdateProgress@ShellPhotoAcquireSource@@AAEJXZ
// ==========================================================================
/* private: long __thiscall ShellPhotoAcquireSource::UpdateProgress(void) */

long __thiscall ShellPhotoAcquireSource::UpdateProgress(ShellPhotoAcquireSource *this)

{
  ItemData *pIVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  
  lVar3 = 0;
  if (*(int *)((int)&this->field_0x230 + 4) != 0) {
    uVar5 = 100;
    iVar4 = MulDiv(*(int *)&this->field_0x308,100,*(int *)((int)&this->field_0x300 + 4));
    if (iVar4 < 100) {
      uVar5 = MulDiv(*(int *)&this->field_0x308,100,*(int *)((int)&this->field_0x300 + 4));
    }
    pIVar1 = *(ItemData **)((int)&this->field_0x230 + 4);
    pcVar2 = *(code **)(*(int *)pIVar1 + 0xc);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,uVar5);
    lVar3 = (*pcVar2)();
  }
  return lVar3;
}

// ==========================================================================
// ShellPhotoAcquireSource::IsMtpDevice
// Address: 1006100a   Size: 252 bytes
// Mangled: ?IsMtpDevice@ShellPhotoAcquireSource@@CGJPAUIPortableDeviceProperties@@PA_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static long __stdcall ShellPhotoAcquireSource::IsMtpDevice(struct
   IPortableDeviceProperties *,bool *) */

long ShellPhotoAcquireSource::IsMtpDevice(IPortableDeviceProperties *param_1,bool *param_2)

{
  code *pcVar1;
  HRESULT HVar2;
  int iVar3;
  undefined1 *in_EDX;
  long lVar4;
  ItemData *pIVar5;
  wchar_t *pwVar6;
  ItemData *pIVar7;
  undefined *puVar8;
  ItemData **ppIVar9;
  ItemData *local_1c;
  ItemData *local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  lVar4 = -0x7fffbffb;
  local_14[0] = (ItemData *)0x0;
  local_8 = 0;
  HVar2 = CoCreateInstance((IID *)&_CLSID_PortableDeviceKeyCollection,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_dada2357_e0ad_492e_98db_dd61c53ba353,local_14);
  if (-1 < HVar2) {
    pcVar1 = *(code **)(*(int *)local_14[0] + 0x14);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14[0],0x1000a9b8);
    iVar3 = (*pcVar1)();
    if (-1 < iVar3) {
      local_18 = (ItemData *)0x0;
      local_8 = CONCAT31(local_8._1_3_,1);
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x14);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],0x1000a9a4);
      iVar3 = (*pcVar1)();
      if (-1 < iVar3) {
        pcVar1 = *(code **)(*(int *)local_1c + 0x14);
        ppIVar9 = &local_18;
        pwVar6 = L"DEVICE";
        pIVar5 = local_1c;
        pIVar7 = local_14[0];
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_1c,0x1000c640);
        iVar3 = (*pcVar1)(pIVar5,pwVar6,pIVar7,ppIVar9);
        if (-1 < iVar3) {
          pcVar1 = *(code **)(*(int *)local_18 + 0x20);
          ppIVar9 = &local_1c;
          puVar8 = &_WPD_DEVICE_PROTOCOL;
          pIVar5 = local_18;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_18,0x1000a9b8);
          iVar3 = (*pcVar1)(pIVar5,puVar8,ppIVar9);
          if (-1 < iVar3) {
            iVar3 = StrCSpnW((LPCWSTR)local_1c,L"MTP:");
            if (iVar3 == 0) {
              *in_EDX = 1;
              lVar4 = 0;
            }
            CoTaskMemFree(local_1c);
          }
        }
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
    }
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  return lVar4;
}

// ==========================================================================
// ShellPhotoAcquireSource::GetNumFolders
// Address: 1006110c   Size: 560 bytes
// Mangled: ?GetNumFolders@ShellPhotoAcquireSource@@CGJPAUIPortableDevice@@PAI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* private: static long __stdcall ShellPhotoAcquireSource::GetNumFolders(struct IPortableDevice
   *,unsigned int *) */

long ShellPhotoAcquireSource::GetNumFolders(IPortableDevice *param_1,uint *param_2)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  undefined4 *in_EDX;
  ItemData *pIVar4;
  undefined *puVar5;
  ItemData *pIVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  ItemData **ppIVar9;
  int *piVar10;
  short *psVar11;
  undefined2 local_54 [4];
  undefined4 local_4c;
  short local_44 [4];
  undefined4 local_3c;
  int local_28;
  ItemData *local_24;
  ItemData *local_20;
  ItemData *local_1c;
  ItemData *local_18 [4];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  *in_EDX = 0;
  local_18[0] = (ItemData *)0x0;
  local_1c = (ItemData *)0x0;
  local_8 = 2;
  uStack_7 = 0;
  lVar2 = CoCreateInstance((IID *)&_CLSID_PortableDeviceValues,(LPUNKNOWN)0x0,0x17,
                           (IID *)&__GUID_6848f6f2_3155_4f86_b6f5_263eeeab3143,local_18);
  if (-1 < lVar2) {
    puVar7 = &_WPD_COMMAND_MTP_EXT_EXECUTE_COMMAND_WITHOUT_DATA_PHASE;
    puVar5 = &_WPD_PROPERTY_COMMON_COMMAND_CATEGORY;
    pcVar1 = *(code **)(*(int *)local_18[0] + 0x6c);
    pIVar4 = local_18[0];
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18[0],0x1000a990);
    lVar2 = (*pcVar1)(pIVar4,puVar5,puVar7);
    if (-1 < lVar2) {
      uVar8 = 0xc;
      puVar5 = &_WPD_PROPERTY_COMMON_COMMAND_ID;
      pcVar1 = *(code **)(*(int *)local_18[0] + 0x24);
      pIVar4 = local_18[0];
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_18[0],0x1000a97c);
      lVar2 = (*pcVar1)(pIVar4,puVar5,uVar8);
      if (-1 < lVar2) {
        uVar8 = 0x1006;
        puVar5 = &_WPD_PROPERTY_MTP_EXT_OPERATION_CODE;
        pcVar1 = *(code **)(*(int *)local_18[0] + 0x24);
        pIVar4 = local_18[0];
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18[0],0x1000cea0);
        lVar2 = (*pcVar1)(pIVar4,puVar5,uVar8);
        if ((-1 < lVar2) &&
           (lVar2 = CoCreateInstance((IID *)&_CLSID_PortableDevicePropVariantCollection,
                                     (LPUNKNOWN)0x0,0x17,
                                     (IID *)&__GUID_89b2e422_4f1b_4316_bcef_a44afea83eb3,&local_1c),
           -1 < lVar2)) {
          local_3c = 0xffffffff;
          local_44[0] = 0x13;
          pcVar1 = *(code **)(*(int *)local_1c + 0x14);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_1c,(uint)local_44);
          lVar2 = (*pcVar1)();
          if (-1 < lVar2) {
            local_54[0] = 0x13;
            local_4c = 0x3001;
            pcVar1 = *(code **)(*(int *)local_1c + 0x14);
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_1c,(uint)local_54);
            lVar2 = (*pcVar1)();
            if (-1 < lVar2) {
              puVar5 = &_WPD_PROPERTY_MTP_EXT_OPERATION_PARAMS;
              pcVar1 = *(code **)(*(int *)local_18[0] + 0x84);
              pIVar4 = local_18[0];
              pIVar6 = local_1c;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(local_18[0],0x1000ce8c);
              lVar2 = (*pcVar1)(pIVar4,puVar5,pIVar6);
              if (-1 < lVar2) {
                local_20 = (ItemData *)0x0;
                local_8 = 3;
                pcVar1 = *(code **)(*(int *)local_24 + 0x10);
                ppIVar9 = &local_20;
                uVar8 = 0;
                pIVar4 = local_24;
                pIVar6 = local_18[0];
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(local_24,0);
                lVar2 = (*pcVar1)(pIVar4,uVar8,pIVar6,ppIVar9);
                if (-1 < lVar2) {
                  pcVar1 = *(code **)(*(int *)local_20 + 0x28);
                  piVar10 = &local_28;
                  puVar5 = &_WPD_PROPERTY_MTP_EXT_RESPONSE_CODE;
                  pIVar4 = local_20;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors(local_20,0x1000ce78);
                  lVar2 = (*pcVar1)(pIVar4,puVar5,piVar10);
                  if (-1 < lVar2) {
                    if (local_28 == 0x2001) {
                      local_24 = (ItemData *)0x0;
                      local_8 = 4;
                      pcVar1 = *(code **)(*(int *)local_20 + 0x88);
                      ppIVar9 = &local_24;
                      puVar5 = &_WPD_PROPERTY_MTP_EXT_RESPONSE_PARAMS;
                      pIVar4 = local_20;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors(local_20,0x1000ce64);
                      lVar2 = (*pcVar1)(pIVar4,puVar5,ppIVar9);
                      if (lVar2 < 0) goto LAB_10061149;
                      pcVar1 = *(code **)(*(int *)local_24 + 0x10);
                      psVar11 = local_44;
                      uVar8 = 0;
                      pIVar4 = local_24;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors(local_24,0);
                      iVar3 = (*pcVar1)(pIVar4,uVar8,psVar11);
                      if (-1 < iVar3) {
                        if (local_44[0] == 0x13) {
                          *in_EDX = local_3c;
                        }
                        PropVariantClear((PROPVARIANT *)local_44);
                      }
                      ATL::CComPtrBase<IPhotoAcquisitionWizard>::
                      ~CComPtrBase<IPhotoAcquisitionWizard>
                                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_24);
                    }
                    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_20);
                    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
                    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
                    lVar2 = FUN_10061354();
                    return lVar2;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_10061149:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// ShellPhotoAcquireSource::SkipSync
// Address: 10061362   Size: 83 bytes
// Mangled: ?SkipSync@ShellPhotoAcquireSource@@AAE_NPBG@Z
// ==========================================================================
/* private: bool __thiscall ShellPhotoAcquireSource::SkipSync(unsigned short const *) */

bool __thiscall ShellPhotoAcquireSource::SkipSync(ShellPhotoAcquireSource *this,ushort *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  
  bVar3 = false;
  if ((*(char *)((int)&this->field_0x308 + 7) != '\0') && (*(int *)&this->field_0x318 != 0)) {
    uVar4 = 0;
    do {
      iVar2 = CompareStringOrdinal
                        ((LPCWSTR)param_1,-1,*(LPCWSTR *)((int)&PTR_u_Video_100a476c + uVar4),-1,1);
      if (iVar2 == 2) {
        piVar1 = (int *)((int)&this->field_0x310 + 4);
        *piVar1 = *piVar1 + 1;
        bVar3 = true;
        break;
      }
      uVar4 = uVar4 + 4;
      bVar3 = false;
    } while (uVar4 < 0xc);
  }
  return bVar3;
}

