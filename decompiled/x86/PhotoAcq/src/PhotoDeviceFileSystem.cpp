// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDeviceFileSystem
#include "../types.h"

// ==========================================================================
// PhotoDeviceFileSystem::GetIcon
// Address: 1001fdf0   Size: 459 bytes
// Mangled: ?GetIcon@PhotoDeviceFileSystem@@UAEPAUHICON__@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: virtual struct HICON__ * __thiscall PhotoDeviceFileSystem::GetIcon(unsigned int) */

HICON__ * __thiscall PhotoDeviceFileSystem::GetIcon(PhotoDeviceFileSystem *this,uint param_1)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  HICON__ *pHVar4;
  ItemData *pIVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  LPCITEMIDLIST *ppIVar8;
  undefined1 *puVar9;
  HICON__ **ppHVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  ItemData **ppIVar13;
  undefined4 *puVar14;
  undefined4 local_238;
  undefined4 local_234;
  LPCITEMIDLIST local_230;
  ItemData *local_22c;
  ItemData *local_228;
  LPCITEMIDLIST local_224;
  HICON__ *local_220;
  undefined1 local_21c [532];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x228;
  local_220 = (HICON__ *)0x0;
  local_224 = (LPCITEMIDLIST)0x0;
  local_8 = 1;
  uStack_7 = 0;
  lVar2 = SHParseDisplayName(*(undefined4 *)&this->field_0x8,0,&local_224,0,0);
  if (-1 < lVar2) {
    local_22c = (ItemData *)0x0;
    local_8 = 2;
    local_230 = (LPCITEMIDLIST)0x0;
    lVar2 = SHBindToParent(local_224,(IID *)&__GUID_000214e6_0000_0000_c000_000000000046,&local_22c,
                           &local_230);
    if (-1 < lVar2) {
      local_228 = (ItemData *)0x0;
      local_8 = 3;
      pcVar1 = *(code **)(*(int *)local_22c + 0x28);
      ppIVar13 = &local_228;
      uVar11 = 0;
      puVar9 = &_IID_IExtractIconW;
      ppIVar8 = &local_230;
      uVar7 = 1;
      uVar6 = 0;
      pIVar5 = local_22c;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_22c,0);
      lVar2 = (*pcVar1)(pIVar5,uVar6,uVar7,ppIVar8,puVar9,uVar11,ppIVar13);
      if (-1 < lVar2) {
        memset(local_21c,0,0x208);
        local_234 = 0;
        local_238 = 0;
        pcVar1 = *(code **)(*(int *)local_228 + 0xc);
        puVar14 = &local_238;
        puVar12 = &local_234;
        uVar7 = 0x104;
        puVar9 = local_21c;
        uVar6 = 3;
        pIVar5 = local_228;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_228,3);
        lVar2 = (*pcVar1)(pIVar5,uVar6,puVar9,uVar7,puVar12,puVar14);
        if (-1 < lVar2) {
          uVar7 = 0;
          pcVar1 = *(code **)(*(int *)local_228 + 0x10);
          ppHVar10 = &local_220;
          puVar9 = local_21c;
          pIVar5 = local_228;
          uVar6 = local_234;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_228,(uint)puVar9);
          iVar3 = (*pcVar1)(pIVar5,puVar9,uVar6,ppHVar10,uVar7,param_1);
          pHVar4 = local_220;
          if (iVar3 < 0) {
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_228);
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_22c);
            CoTaskMemFree(local_224);
            local_224 = (LPCITEMIDLIST)0x0;
            if (local_220 != (HICON)0x0) {
              DestroyIcon(local_220);
            }
            pHVar4 = (HICON__ *)0x0;
          }
          else {
            local_220 = (HICON)0x0;
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_228);
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_22c);
            CoTaskMemFree(local_224);
            local_224 = (LPCITEMIDLIST)0x0;
            if (local_220 != (HICON)0x0) {
              DestroyIcon(local_220);
            }
          }
          return pHVar4;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoDeviceFileSystem::GetFriendlyName
// Address: 10020000   Size: 158 bytes
// Mangled: ?GetFriendlyName@PhotoDeviceFileSystem@@UAE?AVString@Base@@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual class Base::String __thiscall PhotoDeviceFileSystem::GetFriendlyName(void) */

undefined4 * __thiscall PhotoDeviceFileSystem::GetFriendlyName(PhotoDeviceFileSystem *this)

{
  long lVar1;
  CSimpleStringT<unsigned_short,0> *pCVar2;
  CStringData *pCVar3;
  undefined4 *in_stack_00000004;
  ushort **ppuVar4;
  int local_1c;
  LPVOID local_18;
  BSTR local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_18 = (LPVOID)0x0;
  local_8 = 0;
  uStack_7 = 0;
  ppuVar4 = (ushort **)0x0;
  pCVar3 = *(CStringData **)&this->field_0x8;
  lVar1 = SHParseDisplayName(pCVar3,0,&local_18,0,0);
  if (-1 < lVar1) {
    local_14[0] = (BSTR)0x0;
    local_8 = 1;
    lVar1 = AcquisitionHelpers::GetItemNameFromAbsoluteIdList
                      ((_ITEMIDLIST_ABSOLUTE *)local_14,(ulong)pCVar3,ppuVar4);
    if (-1 < lVar1) {
      pCVar2 = (CSimpleStringT<unsigned_short,0> *)
               Base::String::String((String *)&local_1c,(ushort *)local_14[0]);
      local_8 = 2;
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&this->field_0x10,pCVar2);
      _local_8 = CONCAT31(uStack_7,1);
      ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
      pCVar3 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(pCVar3);
      *in_stack_00000004 = pCVar3 + 0x10;
      SysFreeString(local_14[0]);
      CoTaskMemFree(local_18);
      return in_stack_00000004;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// PhotoDeviceFileSystem::AddNewDeviceToEnumeration
// Address: 100200a4   Size: 279 bytes
// Mangled: ?AddNewDeviceToEnumeration@PhotoDeviceFileSystem@@SGXPAUIDeviceEnumCallback@@PBGK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: static void __stdcall PhotoDeviceFileSystem::AddNewDeviceToEnumeration(struct
   IDeviceEnumCallback *,unsigned short const *,unsigned long) */

void PhotoDeviceFileSystem::AddNewDeviceToEnumeration
               (IDeviceEnumCallback *param_1,ushort *param_2,ulong param_3)

{
  code *pcVar1;
  UINT UVar2;
  BOOL BVar3;
  ItemData *in_ECX;
  LPCWSTR in_EDX;
  DWORD local_158;
  HANDLE local_154;
  ItemData *local_150;
  undefined1 local_148 [8];
  undefined4 local_140;
  wchar_t local_28 [16];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x150;
  local_8 = 0x100200b3;
  if ((in_EDX == (LPCWSTR)0x0) || (*in_EDX == L'\0')) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  local_150 = in_ECX;
  UVar2 = GetDriveTypeW(in_EDX);
  if ((UVar2 != 5) && (UVar2 != 2)) {
LAB_10020182:
    __EH_epilog3_catch_GS();
    return;
  }
  if (((uint)param_1 & 1) != 0) {
    _swprintf_s(local_28,7,L"\\\\.\\%c:",(uchar)*in_EDX);
    local_154 = CreateFileW(local_28,0,7,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
    if (local_154 != (HANDLE)0xffffffff) {
      BVar3 = DeviceIoControl(local_154,0x2d0c00,(LPVOID)0x0,0,local_148,0x120,&local_158,
                              (LPOVERLAPPED)0x0);
      if ((BVar3 != 0) && (local_158 != 0)) {
        switch(local_140) {
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x16:
          Base::FileHandle::Close((FileHandle *)&local_154);
          goto LAB_10020182;
        }
      }
      Base::FileHandle::Close((FileHandle *)&local_154);
    }
  }
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 4);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_150,(uint)in_EDX);
  (*pcVar1)();
  local_8 = 0xffffffff;
  FUN_100201d2();
  return;
}

// ==========================================================================
// PhotoDeviceFileSystem::Enumerate
// Address: 10020290   Size: 110 bytes
// Mangled: ?Enumerate@PhotoDeviceFileSystem@@SGXPAUIDeviceEnumCallback@@K@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: static void __stdcall PhotoDeviceFileSystem::Enumerate(struct IDeviceEnumCallback
   *,unsigned long) */

void PhotoDeviceFileSystem::Enumerate(IDeviceEnumCallback *param_1,ulong param_2)

{
  DWORD DVar1;
  ushort *in_stack_fffffdc8;
  uint *in_stack_fffffdcc;
  WCHAR local_220 [268];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x218;
  local_8 = 0x1002029f;
  memset(local_220,0,0x208);
  DVar1 = GetLogicalDriveStringsW(0x103,local_220);
  if (((DVar1 == 0) || (0x103 < DVar1)) || (local_220[0] == L'\0')) {
    __EH_epilog3_catch_GS();
    return;
  }
  local_8 = 0;
  AddNewDeviceToEnumeration((IDeviceEnumCallback *)0x1,in_stack_fffffdc8,(ulong)in_stack_fffffdcc);
  local_8 = 0xffffffff;
  FUN_10020316(in_stack_fffffdcc);
  return;
}

// ==========================================================================
// PhotoDeviceFileSystem::`vector_deleting_destructor'
// Address: 10020350   Size: 42 bytes
// Mangled: ??_EPhotoDeviceFileSystem@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoDeviceFileSystem::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
PhotoDeviceFileSystem::_vector_deleting_destructor_(PhotoDeviceFileSystem *this,uint param_1)

{
  this->vftable = (PhotoDeviceFileSystem_vtbl *)&_vftable_;
  PhotoDeviceBase::~PhotoDeviceBase((PhotoDeviceBase *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x14);
  }
  return this;
}

