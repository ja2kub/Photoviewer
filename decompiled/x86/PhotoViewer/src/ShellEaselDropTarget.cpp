// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellEaselDropTarget
#include "../types.h"

// ==========================================================================
// ShellEaselDropTarget::~ShellEaselDropTarget
// Address: 1000b34d   Size: 38 bytes
// Mangled: ??1ShellEaselDropTarget@@QAE@XZ
// ==========================================================================
/* public: __thiscall ShellEaselDropTarget::~ShellEaselDropTarget(void) */

void __thiscall ShellEaselDropTarget::~ShellEaselDropTarget(ShellEaselDropTarget *this)

{
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x38);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x30 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x30);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this->pad_0x0 + 0xc));
  return;
}

// ==========================================================================
// ShellEaselDropTarget::UpdateRegistry
// Address: 1000b380   Size: 29 bytes
// Mangled: ?UpdateRegistry@ShellEaselDropTarget@@SGJH@Z
// ==========================================================================
/* public: static long __stdcall ShellEaselDropTarget::UpdateRegistry(int) */

long ShellEaselDropTarget::UpdateRegistry(int param_1)

{
  long lVar1;
  _ATL_REGMAP_ENTRY *unaff_EBP;
  
  lVar1 = ATL::CAtlModule::UpdateRegistryFromResourceS(param_1,0,unaff_EBP);
  return lVar1;
}

// ==========================================================================
// ShellEaselDropTarget::DragEnter
// Address: 10023b70   Size: 31 bytes
// Mangled: ?DragEnter@ShellEaselDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEaselDropTarget::DragEnter(struct IDataObject *,unsigned
   long,struct _POINTL,unsigned long *) */

long ShellEaselDropTarget::DragEnter
               (ShellEaselDropTarget *this,IDataObject *param_2,ulong param_3,_POINTL param_4,
               ulong *param_5)

{
  long lVar1;
  
  if (param_5 == (ulong *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    *param_5 = 1;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellEaselDropTarget::DragOver
// Address: 10023ba0   Size: 31 bytes
// Mangled: ?DragOver@ShellEaselDropTarget@@UAGJKU_POINTL@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEaselDropTarget::DragOver(unsigned long,struct
   _POINTL,unsigned long *) */

long ShellEaselDropTarget::DragOver
               (ShellEaselDropTarget *this,ulong param_2,_POINTL param_3,ulong *param_4)

{
  long lVar1;
  
  if (param_4 == (ulong *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    *param_4 = 1;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellEaselDropTarget::SetSite
// Address: 10023bd0   Size: 107 bytes
// Mangled: ?SetSite@ShellEaselDropTarget@@UAGJPAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEaselDropTarget::SetSite(struct IUnknown *) */

long ShellEaselDropTarget::SetSite(ShellEaselDropTarget *this,IUnknown *param_2)

{
  code *pcVar1;
  IUnknown **ppIVar2;
  IUnknown *unaff_EDI;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c198;
  local_10 = ExceptionList;
  ppIVar2 = (IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  piVar3 = *(int **)(this->pad_0x0 + 0x2c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(this->pad_0x0 + 0x2c) = 0;
    pcVar1 = *(code **)(*piVar3 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar3);
  }
  if (*(IUnknown **)(this->pad_0x0 + 0x2c) != param_2) {
    ATL::AtlComPtrAssign(ppIVar2,unaff_EDI);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ShellEaselDropTarget::GetSite
// Address: 10023c50   Size: 106 bytes
// Mangled: ?GetSite@ShellEaselDropTarget@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEaselDropTarget::GetSite(struct _GUID const &,void * *) */

long ShellEaselDropTarget::GetSite(ShellEaselDropTarget *this,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_3 == (void **)0x0) {
    lVar3 = -0x7ff8ffa9;
  }
  else {
    *param_3 = (void *)0x0;
    puVar4 = *(undefined4 **)(this->pad_0x0 + 0x2c);
    if (puVar4 == (undefined4 *)0x0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      pcVar1 = *(code **)*puVar4;
      __empty_global_delete();
      lVar3 = (*pcVar1)(puVar4,param_2,param_3,uVar2);
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellEaselDropTarget::Drop
// Address: 10023cd0   Size: 171 bytes
// Mangled: ?Drop@ShellEaselDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEaselDropTarget::Drop(struct IDataObject *,unsigned
   long,struct _POINTL,unsigned long *) */

long ShellEaselDropTarget::Drop
               (ShellEaselDropTarget *this,IDataObject *param_2,ulong param_3,_POINTL param_4,
               ulong *param_5)

{
  IUnknown **ppIVar1;
  long lVar2;
  IUnknown *unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007cf9f;
  local_10 = ExceptionList;
  ppIVar1 = (IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  SHGetInstanceExplorer((IUnknown **)&this->field_0x38);
  if ((param_5 == (ulong *)0x0) || (param_2 == (IDataObject *)0x0)) {
    lVar2 = -0x7ff8ffa9;
  }
  else {
    *param_5 = 1;
    if (*(IDataObject **)&this->field_0x30 != param_2) {
      ATL::AtlComPtrAssign(ppIVar1,unaff_EDI);
    }
    local_8 = 0;
    if (*(int *)&this->field_0x30 != 0) {
      if (*(int *)(this->pad_0x0 + 0x2c) == 3) {
        RunEaselOnSameThread(this);
      }
      else if ((*(int *)(this->pad_0x0 + 0x2c) == 4) || (*(int *)(this->pad_0x0 + 0x2c) == 5)) {
        RotateImages(this);
      }
      else {
        RunEaselOnNewThread(this);
      }
    }
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// ShellEaselDropTarget::Initialize
// Address: 10023da0   Size: 54 bytes
// Mangled: ?Initialize@ShellEaselDropTarget@@UAGJPBGK@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEaselDropTarget::Initialize(unsigned short const *,unsigned
   long) */

long ShellEaselDropTarget::Initialize(ShellEaselDropTarget *this,ushort *param_2,ulong param_3)

{
  ulong uVar1;
  
  if ((((param_3 == 0) || (param_3 == 1)) || (param_3 == 2)) ||
     (((param_3 == 3 || (param_3 == 4)) || (uVar1 = 0, param_3 == 5)))) {
    uVar1 = param_3;
  }
  *(ulong *)(this->pad_0x0 + 0x28) = uVar1;
  return 0;
}

// ==========================================================================
// ShellEaselDropTarget::RunEaselOnSameThread
// Address: 10023ddc   Size: 185 bytes
// Mangled: ?RunEaselOnSameThread@ShellEaselDropTarget@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ShellEaselDropTarget::RunEaselOnSameThread(void) */

void __thiscall ShellEaselDropTarget::RunEaselOnSameThread(ShellEaselDropTarget *this)

{
  undefined4 uVar1;
  ShellEaselRunHelper *this_00;
  IUnknown *pIVar2;
  long lVar3;
  IUnknown **in_stack_ffffffd8;
  IUnknown *in_stack_ffffffdc;
  ShellEaselRunHelper *local_18;
  IUnknown *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10023de8;
  this_00 = BasePrivate::New(0xc,true);
  if (this_00 == (ShellEaselRunHelper *)0x0) {
    this_00 = (ShellEaselRunHelper *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(this->pad_0x0 + 0x2c);
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)this_00 = uVar1;
  }
  local_8 = 0;
  local_18 = this_00;
  if (this_00 == (ShellEaselRunHelper *)0x0) {
LAB_10023e87:
    Base::Ptr<ShellEaselRunHelper>::~Ptr<ShellEaselRunHelper>((Ptr<ShellEaselRunHelper> *)&local_18)
    ;
    return;
  }
  local_14[0] = (IUnknown *)0x0;
  local_8 = 1;
  IUnknown_QueryService
            (*(IUnknown **)((int)&this->field_0x30 + 4),(GUID *)&_IID_IFolderView,
             (IID *)&__GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,local_14);
  pIVar2 = local_14[0];
  if (local_14[0] == (IUnknown *)0x0) {
    pIVar2 = *(IUnknown **)&this->field_0x30;
  }
  lVar3 = ShellEaselRunHelper::PopulateShellList(this_00,pIVar2);
  if (-1 < lVar3) {
    if (*(int *)&this->field_0x30 != 0) {
      ATL::AtlComPtrAssign(in_stack_ffffffd8,in_stack_ffffffdc);
    }
    if (local_14[0] != (IUnknown *)0x0) {
      ATL::AtlComPtrAssign(in_stack_ffffffd8,in_stack_ffffffdc);
    }
    lVar3 = ShellEaselRunHelper::RunShellEasel(this_00);
    if (-1 < lVar3) {
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      goto LAB_10023e87;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// ShellEaselDropTarget::RunEaselOnNewThread
// Address: 10023e9b   Size: 192 bytes
// Mangled: ?RunEaselOnNewThread@ShellEaselDropTarget@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ShellEaselDropTarget::RunEaselOnNewThread(void) */

void __thiscall ShellEaselDropTarget::RunEaselOnNewThread(ShellEaselDropTarget *this)

{
  undefined4 uVar1;
  VerbThreadProc *this_00;
  BOOL BVar2;
  long local_1c;
  IFolderView *local_18;
  VerbThreadProc *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_18 = (IFolderView *)0x0;
  local_8 = 0;
  IUnknown_QueryService
            (*(IUnknown **)((int)&this->field_0x30 + 4),(GUID *)&_IID_IFolderView,
             (IID *)&__GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,&local_18);
  local_1c = 0;
  local_14[0] = (VerbThreadProc *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  this_00 = BasePrivate::New(0x30,true);
  if (this_00 != (VerbThreadProc *)0x0) {
    uVar1 = *(undefined4 *)(this->pad_0x0 + 0x2c);
    VerbThreadProc::VerbThreadProc
              (this_00,*(IDataObject **)&this->field_0x30,*(IUnknown **)&this->field_0x38,local_18,
               &local_1c);
    this_00->vftable = (VerbThreadProc_vtbl *)&OpenThreadProc::_vftable_;
    this_00[1].vftable = (VerbThreadProc_vtbl *)0x0;
    *(undefined4 *)&this_00[1].field_0x4 = 0;
    *(undefined4 *)((int)&this_00->field_0x20 + 4) = uVar1;
    local_14[0] = this_00;
    if (-1 < local_1c) {
      BVar2 = SHCreateThread(VerbThreadProc::ThreadProcWithThreadRef,this_00,0x4e,
                             VerbThreadProc::ThreadProcWithThreadRefCB);
      if (BVar2 == 0) {
        BVar2 = SHCreateThread(VerbThreadProc::ThreadProcWithoutThreadRef,this_00,0x48,
                               VerbThreadProc::ThreadProcWithoutThreadRefCB);
        if (BVar2 == 0) goto LAB_10023f45;
      }
      local_14[0] = (VerbThreadProc *)0x0;
    }
  }
LAB_10023f45:
  Base::PtrRef<OpenThreadProc>::~PtrRef<OpenThreadProc>((PtrRef<OpenThreadProc> *)local_14);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  return;
}

// ==========================================================================
// ShellEaselDropTarget::RotateImages
// Address: 10024066   Size: 1300 bytes
// Mangled: ?RotateImages@ShellEaselDropTarget@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ShellEaselDropTarget::RotateImages(void) */

void __thiscall ShellEaselDropTarget::RotateImages(ShellEaselDropTarget *this)

{
  code *pcVar1;
  LPITEMIDLIST pIVar2;
  ushort *puVar3;
  bool bVar4;
  HRESULT HVar5;
  Path *pPVar6;
  int iVar7;
  LPWSTR lpString1;
  long lVar8;
  uint uVar9;
  int extraout_ECX;
  IShellItem *extraout_ECX_00;
  ShellEaselDropTarget *extraout_ECX_01;
  ShellEaselDropTarget *extraout_ECX_02;
  ShellEaselDropTarget *this_00;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  LPITEMIDLIST pIVar17;
  undefined4 uVar18;
  uint *puVar19;
  undefined4 uVar20;
  int **ppiVar21;
  ushort **ppuVar22;
  ushort *in_stack_ffffffa4;
  _ITEMIDLIST **in_stack_ffffffa8;
  CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> local_4c;
  long local_3c;
  LPITEMIDLIST local_38;
  int local_34;
  ShellEaselDropTarget *local_30;
  uint local_2c;
  int *local_28;
  ushort *local_24;
  int *local_20;
  uint local_1c;
  uint local_18;
  int *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_20 = (int *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  local_30 = this;
  HVar5 = SHCreateShellItemArrayFromDataObject
                    (*(IDataObject **)&this->field_0x30,
                     (IID *)&__GUID_b63ea76d_1f85_456f_a19c_48159efa858b,&local_20);
  if (-1 < HVar5) {
    local_2c = 0;
    pcVar1 = *(code **)(*local_20 + 0x1c);
    puVar19 = &local_2c;
    piVar11 = local_20;
    __empty_global_delete();
    HVar5 = (*pcVar1)(piVar11,puVar19);
    uVar10 = local_2c;
    if (-1 < HVar5) {
      local_1c = local_2c;
      if (local_2c == 0) {
        HVar5 = -0x7fff0001;
      }
      else {
        local_4c.pad_0x0._0_4_ = 0;
        local_4c.pad_0x0._4_4_ = 0;
        local_4c.field_0x8._0_4_ = 0;
        local_4c.field_0x8._4_4_ = 0;
        local_8 = 1;
        bVar4 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::SetCount
                          (&local_4c,local_2c,extraout_ECX);
        if (bVar4) {
          local_14[0] = (int *)0x0;
          local_8 = 2;
          if (uVar10 < 2) {
            local_18 = 0;
          }
          else {
            HVar5 = CoCreateInstance((IID *)&_CLSID_ProgressDialog,(LPUNKNOWN)0x0,3,
                                     (IID *)&__GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4,local_14);
            piVar11 = local_14[0];
            if (HVar5 < 0) goto LAB_10024096;
            pcVar1 = *(code **)(*local_14[0] + 0x28);
            Base::String::String((String *)&local_28);
            local_8 = 3;
            ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                           *)&local_28,0xbd2);
            piVar13 = local_28;
            local_8 = 4;
            uVar20 = 0;
            uVar18 = 0;
            uVar14 = 1;
            piVar15 = local_28;
            __empty_global_delete();
            (*pcVar1)(piVar11,uVar14,piVar15,uVar18,uVar20);
            ATL::CStringData::Release((CStringData *)(piVar13 + -4));
            piVar11 = local_14[0];
            local_38 = *(LPITEMIDLIST *)(*local_14[0] + 0x14);
            iVar7 = *(int *)(local_30->pad_0x0 + 0x2c);
            Base::String::String((String *)&local_28);
            local_8 = 5;
            ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                           *)&local_28,(iVar7 != 4) + 0xbd0);
            pIVar2 = local_38;
            local_8 = 6;
            piVar13 = local_28;
            __empty_global_delete();
            (*(code *)pIVar2)(piVar11,piVar13);
            local_8 = 2;
            ATL::CStringData::Release((CStringData *)(local_28 + -4));
            uVar12 = 0;
            uVar20 = 2;
            uVar18 = 0;
            uVar14 = 0;
            pcVar1 = *(code **)(*local_14[0] + 0xc);
            piVar11 = local_14[0];
            __empty_global_delete();
            (*pcVar1)(piVar11,uVar14,uVar18,uVar20,uVar12);
            uVar10 = local_1c;
            uVar14 = 1;
            pcVar1 = *(code **)(*local_14[0] + 0x20);
            piVar11 = local_14[0];
            uVar9 = local_1c;
            __empty_global_delete();
            (*pcVar1)(piVar11,uVar14,uVar9);
            local_18 = 0;
          }
          do {
            local_28 = (int *)0x0;
            local_8 = 7;
            pcVar1 = *(code **)(*local_20 + 0x20);
            ppiVar21 = &local_28;
            piVar11 = local_20;
            uVar9 = local_18;
            __empty_global_delete();
            HVar5 = (*pcVar1)(piVar11,uVar9,ppiVar21);
            if (HVar5 < 0) goto LAB_10024096;
            local_24 = (ushort *)0x0;
            local_8 = 8;
            pcVar1 = *(code **)(*local_28 + 0x14);
            ppuVar22 = &local_24;
            uVar14 = 0x80028000;
            piVar11 = local_28;
            __empty_global_delete();
            HVar5 = (*pcVar1)(piVar11,uVar14,ppuVar22);
            puVar3 = local_24;
            if (HVar5 < 0) goto LAB_10024096;
            pPVar6 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                               (&local_4c,local_18);
            Base::String::operator=((String *)pPVar6,puVar3);
            ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                      (&local_4c,local_18);
            SuspendResumeParent(in_stack_ffffffa4,(int)in_stack_ffffffa8);
            CoTaskMemFree(local_24);
            local_24 = (ushort *)0x0;
            local_8 = 2;
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_28);
            local_18 = local_18 + 1;
          } while (local_18 < uVar10);
          local_18 = 0;
          do {
            if (local_14[0] != (int *)0x0) {
              pcVar1 = *(code **)(*local_14[0] + 0x1c);
              piVar11 = local_14[0];
              __empty_global_delete();
              iVar7 = (*pcVar1)(piVar11);
              if (iVar7 != 0) break;
            }
            pPVar6 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                               (&local_4c,local_18);
            lpString1 = PathFindExtensionW(*(LPCWSTR *)pPVar6);
            if ((lpString1 == (LPWSTR)0x0) ||
               (iVar7 = CompareStringOrdinal(lpString1,-1,L".gif",-1,1), iVar7 != 2)) {
              piVar11 = local_14[0];
              if (local_14[0] == (int *)0x0) {
                uVar10 = local_18;
              }
              else {
                pcVar1 = *(code **)(*local_14[0] + 0x28);
                pPVar6 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                                   (&local_4c,local_18);
                uVar12 = 0;
                uVar20 = 1;
                uVar14 = *(undefined4 *)pPVar6;
                uVar18 = 2;
                __empty_global_delete();
                (*pcVar1)(piVar11,uVar18,uVar14,uVar20,uVar12);
                uVar10 = local_18;
                pcVar1 = *(code **)(*local_14[0] + 0x20);
                iVar7 = local_18 + 1;
                piVar11 = local_14[0];
                uVar9 = local_1c;
                __empty_global_delete();
                (*pcVar1)(piVar11,iVar7,uVar9);
              }
              ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                        (&local_4c,uVar10);
              lVar8 = CreateMutexForRotate(in_stack_ffffffa4,in_stack_ffffffa8);
              if (-1 < lVar8) {
                local_24 = (ushort *)0x0;
                local_8 = 9;
                pcVar1 = *(code **)(*local_20 + 0x20);
                ppuVar22 = &local_24;
                piVar11 = local_20;
                __empty_global_delete();
                HVar5 = (*pcVar1)(piVar11,uVar10,ppuVar22);
                if (HVar5 < 0) goto LAB_10024096;
                WaitForSingleObject(local_28,0xffffffff);
                lVar8 = CodecUtil::SaveImageWithRotation
                                  (extraout_ECX_00,(WICBitmapTransformOptions)in_stack_ffffffa4,
                                   (bool *)in_stack_ffffffa8);
                local_3c = lVar8;
                ReleaseMutex(local_28);
                CloseHandle(local_28);
                local_8 = 2;
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_24);
                piVar11 = local_14[0];
                if (lVar8 < 0) {
                  this_00 = extraout_ECX_01;
                  if (local_14[0] != (int *)0x0) {
                    pcVar1 = *(code **)(*local_14[0] + 0x28);
                    Base::String::String((String *)&local_34);
                    local_8 = 10;
                    ATL::
                    CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                    ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                                   *)&local_34,0xbd3);
                    iVar7 = local_34;
                    local_8 = 0xb;
                    uVar20 = 0;
                    uVar18 = 0;
                    uVar14 = 1;
                    iVar16 = local_34;
                    __empty_global_delete();
                    (*pcVar1)(piVar11,uVar14,iVar16,uVar18,uVar20);
                    local_8 = 2;
                    ATL::CStringData::Release((CStringData *)(iVar7 + -0x10));
                    this_00 = extraout_ECX_02;
                    lVar8 = local_3c;
                  }
                  uVar9 = TranslateRotateFailure(this_00,lVar8);
                  uVar10 = local_1c;
                  iVar7 = ShellMessageBoxW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcb8,(HWND)0x0,
                                           (LPCWSTR)(uVar9 & 0xffff),(LPCWSTR)0xbd4,
                                           (1 < local_1c - local_18) + 0x10);
                  piVar11 = local_14[0];
                  uVar10 = uVar10 - 1;
                  if (iVar7 != 2) {
                    uVar10 = local_18;
                  }
                  local_18 = uVar10;
                  if (local_14[0] != (int *)0x0) {
                    pcVar1 = *(code **)(*local_14[0] + 0x28);
                    Base::String::String((String *)&local_38);
                    local_8 = 0xc;
                    ATL::
                    CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                    ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                                   *)&local_38,0xbd2);
                    pIVar2 = local_38;
                    local_8 = 0xd;
                    uVar20 = 0;
                    uVar18 = 0;
                    uVar14 = 1;
                    pIVar17 = local_38;
                    __empty_global_delete();
                    (*pcVar1)(piVar11,uVar14,pIVar17,uVar18,uVar20);
                    local_8 = 2;
                    ATL::CStringData::Release((CStringData *)pIVar2[-6].mkid.abID);
                  }
                }
              }
            }
            local_18 = local_18 + 1;
          } while (local_18 < local_1c);
          uVar10 = 0;
          if (local_14[0] != (int *)0x0) {
            pcVar1 = *(code **)(*local_14[0] + 0x10);
            piVar11 = local_14[0];
            __empty_global_delete();
            (*pcVar1)(piVar11);
          }
          uVar9 = local_1c;
          if (local_1c == 1) {
            pPVar6 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                               (&local_4c,0);
            SHChangeNotify(0x2000,5,*(LPCVOID *)pPVar6,(LPCVOID)0x0);
          }
          else if (1 < local_1c) {
            ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[](&local_4c,0);
            lVar8 = GetSimpleParent(in_stack_ffffffa4,in_stack_ffffffa8);
            if (-1 < lVar8) {
              SHChangeNotify(0x1000,0,local_38,(LPCVOID)0x0);
              ILFree(local_38);
            }
          }
          SHChangeNotify(0,0x1000,(LPCVOID)0x0,(LPCVOID)0x0);
          do {
            ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                      (&local_4c,uVar10);
            SuspendResumeParent(in_stack_ffffffa4,(int)in_stack_ffffffa8);
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar9);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
          ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::
          ~CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>(&local_4c);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
          return;
        }
        HVar5 = -0x7ff8fff2;
      }
    }
  }
LAB_10024096:
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar5);
}

// ==========================================================================
// ShellEaselDropTarget::TranslateRotateFailure
// Address: 10024580   Size: 133 bytes
// Mangled: ?TranslateRotateFailure@ShellEaselDropTarget@@AAEIJ@Z
// ==========================================================================
/* private: unsigned int __thiscall ShellEaselDropTarget::TranslateRotateFailure(long) */

uint __thiscall
ShellEaselDropTarget::TranslateRotateFailure(ShellEaselDropTarget *this,long param_1)

{
  if (param_1 < -0x7ff8ffdf) {
    if (param_1 != -0x7ff8ffe0) {
      if (param_1 == -0x7fffbffe) {
        return 0xbd9;
      }
      if (param_1 != -0x7fffbffb) {
        if (param_1 == -0x7ffcfefd) {
          return 0xbd5;
        }
        if ((param_1 != -0x7ff8fffb) && (param_1 == -0x7ff8fffa)) {
          return 0xbd6;
        }
      }
    }
  }
  else if (param_1 != -0x7ff8ffdf) {
    if (param_1 == -0x7ff8ffce) {
      return 0xbdb;
    }
    if ((param_1 == -0x7ff6dfdb) || (param_1 == -0x7ff6cfea)) {
      return 0xbda;
    }
    if (param_1 == -0x7767d0b0) {
      return 0xbd9;
    }
  }
  return 0xbd7;
}

