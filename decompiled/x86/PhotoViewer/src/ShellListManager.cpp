// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellListManager
#include "../types.h"

// ==========================================================================
// ShellListManager::InitializeProgressDialog
// Address: 100119a0   Size: 26 bytes
// Mangled: ?InitializeProgressDialog@ShellListManager@@UAGJPAPAG0@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListManager::InitializeProgressDialog(unsigned short *
   *,unsigned short * *) */

long ShellListManager::InitializeProgressDialog
               (ShellListManager *this,ushort **param_2,ushort **param_3)

{
  *param_2 = (ushort *)0x0;
  *param_3 = (ushort *)0x0;
  return -0x7fffbfff;
}

// ==========================================================================
// ShellListManager::~ShellListManager
// Address: 10023470   Size: 104 bytes
// Mangled: ??1ShellListManager@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ShellListManager::~ShellListManager(void) */

void __thiscall ShellListManager::~ShellListManager(ShellListManager *this)

{
  int iVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007c198;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *(int *)&this->field_0x30;
  if (iVar1 != 0) {
    local_8 = 0;
    ATL::
    CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
    ::SetCount((CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
                *)(iVar1 + 0x84),0,iVar1);
  }
  SupportedFileTypes::~SupportedFileTypes((SupportedFileTypes *)((int)&this->field_0x30 + 4));
  Base::PtrRef<ModularWindowClient>::Release((PtrRef<ModularWindowClient> *)&this->field_0x30);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x10);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ShellListManager::GetSize
// Address: 100234f0   Size: 49 bytes
// Mangled: ?GetSize@ShellListManager@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListManager::GetSize(unsigned long *) */

long ShellListManager::GetSize(ShellListManager *this,ulong *param_2)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  
  if (this->pad_0x0[0xc] == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    piVar3 = *(int **)&this->field_0x30;
    pcVar1 = *(code **)(*piVar3 + 0x14);
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,param_2);
  }
  return lVar2;
}

// ==========================================================================
// ShellListManager::GetIterator
// Address: 10023530   Size: 95 bytes
// Mangled: ?GetIterator@ShellListManager@@UAGJPAPAVIListIterator@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListManager::GetIterator(class IListIterator * *) */

long ShellListManager::GetIterator(ShellListManager *this,IListIterator **param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  IListIterator *pIVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (this->pad_0x0[0xc] == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    pIVar4 = *(IListIterator **)&this->field_0x30;
    *param_2 = pIVar4;
    pcVar1 = *(code **)(*(int *)pIVar4 + 4);
    __empty_global_delete();
    (*pcVar1)(pIVar4,uVar2);
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellListManager::PreInitialize
// Address: 1002359a   Size: 137 bytes
// Mangled: ?PreInitialize@ShellListManager@@QAEJXZ
// ==========================================================================
/* public: long __thiscall ShellListManager::PreInitialize(void) */

long __thiscall ShellListManager::PreInitialize(ShellListManager *this)

{
  code *pcVar1;
  long lVar2;
  CComObject<class_ShellListIterator> **unaff_ESI;
  ShellListManager *pSVar3;
  int *piVar4;
  ShellListManager *local_8;
  
  local_8 = (ShellListManager *)0x0;
  lVar2 = ATL::CComObject<ShellListIterator>::CreateInstance(unaff_ESI);
  if (-1 < lVar2) {
    pcVar1 = *(code **)(*(int *)this->pad_0x0 + 4);
    pSVar3 = this;
    local_8 = this;
    __empty_global_delete();
    (*pcVar1)(pSVar3);
    lVar2 = ShellListIterator::PreInitialize();
    if (-1 < lVar2) {
      if (this != (ShellListManager *)0x0) {
        pcVar1 = *(code **)(*(int *)this->pad_0x0 + 4);
        pSVar3 = this;
        __empty_global_delete();
        (*pcVar1)(pSVar3);
      }
      piVar4 = *(int **)&this->field_0x30;
      if (piVar4 != (int *)0x0) {
        pcVar1 = *(code **)(*piVar4 + 8);
        __empty_global_delete();
        (*pcVar1)(piVar4);
      }
      *(ShellListManager **)&this->field_0x30 = this;
      lVar2 = 0;
      *(undefined1 *)((int)&this->field_0x888 + 1) = 1;
    }
  }
  Base::PtrRef<ModularWindowClient>::Release((PtrRef<ModularWindowClient> *)&local_8);
  return lVar2;
}

// ==========================================================================
// ShellListManager::Initialize
// Address: 10023629   Size: 226 bytes
// Mangled: ?Initialize@ShellListManager@@QAEJPAUIUnknown@@K_N@Z
// ==========================================================================
/* public: long __thiscall ShellListManager::Initialize(struct IUnknown *,unsigned long,bool) */

long __thiscall
ShellListManager::Initialize(ShellListManager *this,IUnknown *param_1,ulong param_2,bool param_3)

{
  code *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  ShellListManager *pSVar5;
  undefined4 uVar6;
  ShellListManager *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  bVar2 = (byte)___security_cookie ^ (byte)((int)register0x00000010 + -4);
  ExceptionList = &local_10;
  local_14 = this;
  lVar3 = SupportedFileTypes::Initialize((SupportedFileTypes *)((int)&this->field_0x30 + 4));
  if (-1 < lVar3) {
    if ((*(char *)((int)&this->field_0x888 + 1) == '\0') && (lVar3 = PreInitialize(this), lVar3 < 0)
       ) {
      ExceptionList = local_10;
      return lVar3;
    }
    *(bool *)&this->field_0x888 = param_3;
    lVar3 = ShellListIterator::Initialize((bool)bVar2);
    if (lVar3 < 0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      local_14 = (ShellListManager *)0x0;
      lVar3 = CoCreateInstance((IID *)&_CLSID_NamespaceWalker,(LPUNKNOWN)0x0,3,
                               (IID *)&__GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,&local_14);
      if (-1 < lVar3) {
        pcVar1 = *(code **)(*(int *)local_14->pad_0x0 + 0xc);
        uVar4 = -(uint)(this != (ShellListManager *)0x0) & (uint)(this->pad_0x0 + 4);
        uVar6 = 0x20b;
        pSVar5 = local_14;
        __empty_global_delete();
        lVar3 = (*pcVar1)(pSVar5,param_1,uVar6,param_2,uVar4);
        if (-1 < lVar3) {
          this->pad_0x0[0xc] = 1;
          lVar3 = 0;
        }
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellListManager::FoundItem
// Address: 10023720   Size: 325 bytes
// Mangled: ?FoundItem@ShellListManager@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListManager::FoundItem(struct IShellFolder *,struct
   _ITEMIDLIST const *) */

long ShellListManager::FoundItem(ShellListManager *this,IShellFolder *param_2,_ITEMIDLIST *param_3)

{
  code *pcVar1;
  bool bVar2;
  ushort *puVar3;
  int iVar4;
  HRESULT HVar5;
  ulong uVar6;
  int *piVar7;
  int *piVar8;
  uint uStack_44;
  int local_24;
  LPCITEMIDLIST local_20;
  void *local_1c;
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cf7c;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  if (this->pad_0x38[0x84d] == '\0') {
    return -0x7fffbffc;
  }
  bVar2 = false;
  local_20 = (LPCITEMIDLIST)0x0;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar4 = SHGetIDListFromObject(param_2,&local_20);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  local_1c = (LPCVOID)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  HVar5 = SHCreateItemWithParent
                    (local_20,(IShellFolder *)0x0,param_3,
                     (IID *)&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_1c);
  if (HVar5 < 0) goto LAB_10023840;
  local_24 = 0;
  if (this->pad_0x38[0x84c] == '\0') {
LAB_100237e2:
    local_18 = (ushort *)0x0;
    local_8 = CONCAT31(local_8._1_3_,3);
    GetFileExtensionOrFileName(local_1c,&local_18);
    puVar3 = local_18;
    local_8 = 2;
    if ((*(char *)&this->field_0x30 != '\0') &&
       ((uVar6 = SupportedFileTypes::ClassifyFile((SupportedFileTypes *)&this->field_0x30,local_18),
        (uVar6 & 1) != 0 ||
        ((*(char *)&this->field_0x30 != '\0' &&
         (uVar6 = SupportedFileTypes::ClassifyFile((SupportedFileTypes *)&this->field_0x30,puVar3),
         (uVar6 >> 1 & 1) != 0)))))) {
      bVar2 = true;
    }
    CoTaskMemFree(local_18);
    if (!bVar2) goto LAB_10023840;
  }
  else {
    piVar7 = (int *)((int)&this[-1].field_0x888 + 4);
    pcVar1 = *(code **)(*piVar7 + 0xc);
    piVar8 = &local_24;
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar7,piVar8);
    if ((iVar4 < 0) || (local_24 != 0)) goto LAB_100237e2;
    SHAddToRecentDocs(8,local_1c);
  }
  ShellListIterator::AddItem((IShellItem *)param_2);
LAB_10023840:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
  CoTaskMemFree(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ShellListManager::WalkComplete
// Address: 100238c0   Size: 22 bytes
// Mangled: ?WalkComplete@ShellListManager@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListManager::WalkComplete(long) */

long ShellListManager::WalkComplete(ShellListManager *this,long param_2)

{
  ShellListIterator::WalkComplete(*(ShellListIterator **)(this->pad_0x18 + 0x14));
  return 0;
}

