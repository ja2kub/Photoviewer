// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellPhodeo
#include "../types.h"

// ==========================================================================
// ShellPhodeo::ShellPhodeo
// Address: 1001155d   Size: 133 bytes
// Mangled: ??0ShellPhodeo@@QAE@PAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall ShellPhodeo::ShellPhodeo(class IEaselPhodeo *) */

ShellPhodeo * __thiscall ShellPhodeo::ShellPhodeo(ShellPhodeo *this,IEaselPhodeo *param_1)

{
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)(this->pad_0x0 + 4));
  this->pad_0x0[0x1c] = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 10;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x58 = 0xffffffff;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0x11;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 10;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0x3f400000;
  *(undefined4 *)&this->field_0x50 = 0x3e800000;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0x40100000;
  ATL::
  CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
  ::UpdateRehashThresholds
            ((CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
              *)&this->field_0x40);
  *(IEaselPhodeo **)&this->field_0x70 = param_1;
  return this;
}

// ==========================================================================
// ShellPhodeo::~ShellPhodeo
// Address: 10011d56   Size: 41 bytes
// Mangled: ??1ShellPhodeo@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ShellPhodeo::~ShellPhodeo(void) */

void __thiscall ShellPhodeo::~ShellPhodeo(ShellPhodeo *this)

{
  ATL::
  CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
  ::
  ~CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
            ((CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
              *)&this->field_0x40);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x38 + 4));
  ATL::
  CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
               *)((int)&this->field_0x20 + 4));
  DeleteCriticalSection((LPCRITICAL_SECTION)(this->pad_0x0 + 4));
  return;
}

// ==========================================================================
// ShellPhodeo::Initialize
// Address: 10011d85   Size: 105 bytes
// Mangled: ?Initialize@ShellPhodeo@@IAEXPAUIShellItem@@@Z
// ==========================================================================
/* protected: void __thiscall ShellPhodeo::Initialize(struct IShellItem *) */

void __thiscall ShellPhodeo::Initialize(ShellPhodeo *this,IShellItem *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  ShellPhodeo **ppSVar3;
  HRESULT HVar4;
  ShellPhodeo *local_8;
  
  local_8 = this;
  if (param_1 == (IShellItem *)0x0) {
    HVar4 = -0x7ff8ffa9;
  }
  else {
    HVar4 = CreateShellItemContainer((undefined4 *)((int)&this->field_0x38 + 4));
    if (-1 < HVar4) {
      local_8 = (ShellPhodeo *)0x40000000;
      pcVar1 = *(code **)(*(int *)param_1 + 0x18);
      ppSVar3 = &local_8;
      uVar2 = 0x40000000;
      __empty_global_delete();
      HVar4 = (*pcVar1)(param_1,uVar2,ppSVar3);
      if (-1 < HVar4) {
        *(uint *)&this->field_0x20 = (((uint)local_8 >> 0x1e & 1) == 0) + 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar4);
}

// ==========================================================================
// ShellPhodeo::AddListener
// Address: 10011df4   Size: 101 bytes
// Mangled: ?AddListener@ShellPhodeo@@IAGJPAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* protected: long __stdcall ShellPhodeo::AddListener(class IEaselPhodeoEventSink *) */

long ShellPhodeo::AddListener(IEaselPhodeoEventSink *param_1)

{
  __POSITION *p_Var1;
  __POSITION *in_ECX;
  IMediaHandlerCanvasEventSink *in_EDX;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c55e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_EDX == (IMediaHandlerCanvasEventSink *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    p_Var1 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
             ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                     *)(in_ECX + 0x24),in_EDX,in_ECX);
    if (p_Var1 == (__POSITION *)0x0) {
      ATL::
      CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
      ::AddTail((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
                 *)(in_ECX + 0x24),(IEaselPhodeoEventSink *)in_EDX);
      lVar2 = FUN_10011e71();
      return lVar2;
    }
    lVar2 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// ShellPhodeo::RemoveListener
// Address: 10011e8c   Size: 113 bytes
// Mangled: ?RemoveListener@ShellPhodeo@@IAGJPAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* protected: long __stdcall ShellPhodeo::RemoveListener(class IEaselPhodeoEventSink *) */

long ShellPhodeo::RemoveListener(IEaselPhodeoEventSink *param_1)

{
  __POSITION *p_Var1;
  __POSITION *in_ECX;
  IMediaHandlerCanvasEventSink *in_EDX;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c581;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_EDX == (IMediaHandlerCanvasEventSink *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    p_Var1 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
             ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                     *)(in_ECX + 0x24),in_EDX,in_ECX);
    if (p_Var1 != (__POSITION *)0x0) {
      ATL::
      CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
      ::RemoveAt((CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
                  *)(in_ECX + 0x24),p_Var1);
      ExceptionList = local_10;
      return 0;
    }
    lVar2 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// ShellPhodeo::GetPathDontUse
// Address: 10011f22   Size: 237 bytes
// Mangled: ?GetPathDontUse@ShellPhodeo@@IAGJPAPAG@Z
// ==========================================================================
/* protected: long __stdcall ShellPhodeo::GetPathDontUse(unsigned short * *) */

long ShellPhodeo::GetPathDontUse(ushort **param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  BSTR pOVar4;
  int in_ECX;
  undefined4 *in_EDX;
  int *piVar5;
  undefined4 uVar6;
  OLECHAR **ppOVar7;
  undefined1 *puVar8;
  void **ppvVar9;
  void *local_1c;
  int *local_18;
  OLECHAR *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c5a4;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (*(int *)(in_ECX + 0x20) != 1) {
    return -0x7fffbffb;
  }
  piVar5 = *(int **)(in_ECX + 0x3c);
  local_1c = (void *)0x0;
  pcVar1 = *(code **)(*piVar5 + 0xc);
  ppvVar9 = &local_1c;
  puVar8 = &__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  ExceptionList = &local_10;
  __empty_global_delete();
  iVar3 = (*pcVar1)(piVar5,puVar8,ppvVar9,uVar2);
  if (-1 < iVar3) {
    local_18 = (int *)0x0;
    iVar3 = GetTargetItem(local_1c,&local_18);
    if (-1 < iVar3) {
      local_14 = (OLECHAR *)0x0;
      pcVar1 = *(code **)(*local_18 + 0x14);
      ppOVar7 = &local_14;
      uVar6 = 0x80058000;
      piVar5 = local_18;
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar5,uVar6,ppOVar7);
      if (-1 < iVar3) {
        pOVar4 = SysAllocString(local_14);
        *in_EDX = pOVar4;
        CoTaskMemFree(local_14);
        local_14 = (OLECHAR *)0x0;
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        iVar3 = 0;
        goto LAB_10011ff5;
      }
      CoTaskMemFree(local_14);
      local_14 = (OLECHAR *)0x0;
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
LAB_10011ff5:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// ShellPhodeo::GetStream
// Address: 1001201a   Size: 223 bytes
// Mangled: ?GetStream@ShellPhodeo@@IAGJPAPAUIStream@@@Z
// ==========================================================================
/* protected: long __stdcall ShellPhodeo::GetStream(struct IStream * *) */

long ShellPhodeo::GetStream(IStream **param_1)

{
  code *pcVar1;
  _func_5131 *p_Var2;
  long lVar3;
  int in_ECX;
  undefined4 *in_EDX;
  int *piVar4;
  LPBC pIVar5;
  undefined *puVar6;
  undefined *puVar7;
  BIND_OPTS *pbindopts;
  undefined1 *puVar8;
  int **ppiVar9;
  uint uStack_4c;
  LPBC local_30;
  int *local_2c;
  BIND_OPTS local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c5dc;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  *in_EDX = 0;
  local_2c = (int *)0x0;
  local_8 = 1;
  piVar4 = *(int **)(in_ECX + 0x3c);
  pcVar1 = *(code **)(*piVar4 + 0xc);
  ppiVar9 = &local_2c;
  puVar8 = &__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  local_18 = uStack_4c;
  __empty_global_delete();
  lVar3 = (*pcVar1)(piVar4,puVar8,ppiVar9);
  if (-1 < lVar3) {
    local_30 = (IBindCtx *)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    lVar3 = CreateBindCtx(0,&local_30);
    if (-1 < lVar3) {
      local_28.cbStruct = 0x10;
      local_28.grfFlags = 0;
      local_28.grfMode = 0;
      local_28.dwTickCountDeadline = 0;
      p_Var2 = local_30->lpVtbl->SetBindOptions;
      pbindopts = &local_28;
      pIVar5 = local_30;
      __empty_global_delete();
      lVar3 = (*p_Var2)(pIVar5,pbindopts);
      if (-1 < lVar3) {
        puVar7 = &__GUID_0000000c_0000_0000_c000_000000000046;
        puVar6 = &_BHID_Stream;
        pcVar1 = *(code **)(*local_2c + 0xc);
        piVar4 = local_2c;
        pIVar5 = local_30;
        __empty_global_delete();
        lVar3 = (*pcVar1)(piVar4,pIVar5,puVar6,puVar7);
        if (-1 < lVar3) {
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_30);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_2c);
          lVar3 = FUN_10012111();
          return lVar3;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// ShellPhodeo::GetDisplayName
// Address: 10012133   Size: 167 bytes
// Mangled: ?GetDisplayName@ShellPhodeo@@IAGJPAPAG@Z
// ==========================================================================
/* protected: long __stdcall ShellPhodeo::GetDisplayName(unsigned short * *) */

long ShellPhodeo::GetDisplayName(ushort **param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  BSTR pOVar4;
  int in_ECX;
  undefined4 *in_EDX;
  int *piVar5;
  undefined4 uVar6;
  OLECHAR **ppOVar7;
  undefined1 *puVar8;
  int **ppiVar9;
  uint uStack_3c;
  int *local_1c;
  OLECHAR *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c61e;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_1c = (int *)0x0;
  local_8 = 0;
  piVar5 = *(int **)(in_ECX + 0x3c);
  pcVar1 = *(code **)(*piVar5 + 0xc);
  ppiVar9 = &local_1c;
  puVar8 = &__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar5,puVar8,ppiVar9);
  if (iVar2 < 0) {
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
    lVar3 = FUN_10012207();
    return lVar3;
  }
  local_18 = (OLECHAR *)0x0;
  local_8 = CONCAT31(local_8._1_3_,2);
  pcVar1 = *(code **)(*local_1c + 0x14);
  ppOVar7 = &local_18;
  uVar6 = 0;
  piVar5 = local_1c;
  __empty_global_delete();
  (*pcVar1)(piVar5,uVar6,ppOVar7);
  pOVar4 = SysAllocString(local_18);
  *in_EDX = pOVar4;
  CoTaskMemFree(local_18);
  local_18 = (OLECHAR *)0x0;
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
  lVar3 = FUN_10012207();
  return lVar3;
}

// ==========================================================================
// ShellPhodeo::SetDisplayState
// Address: 1001221d   Size: 171 bytes
// Mangled: ?SetDisplayState@ShellPhodeo@@IAGJPBUIUnknown@@PAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* protected: long __stdcall ShellPhodeo::SetDisplayState(struct IUnknown const *,class
   IEaselPhodeoDisplayState *) */

long ShellPhodeo::SetDisplayState(IUnknown *param_1,IEaselPhodeoDisplayState *param_2)

{
  _func_5022 *p_Var1;
  CNode *pCVar2;
  long lVar3;
  int in_ECX;
  int in_EDX;
  IUnknown *This;
  uint uStack_44;
  uint local_28;
  uint local_24;
  CNode *local_20;
  int local_1c;
  IUnknown *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c64e;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  if (in_EDX == 0) {
    return -0x7fffbffd;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  local_1c = in_ECX;
  pCVar2 = ATL::
           CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
           ::GetNode((CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
                      *)(in_ECX + 0x40),&local_18,&local_28,&local_24,&local_20);
  if (pCVar2 != (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  local_8._0_1_ = 1;
  local_20 = (CNode *)param_1;
  if (param_1 != (IUnknown *)0x0) {
    p_Var1 = param_1->lpVtbl->AddRef;
    This = param_1;
    __empty_global_delete();
    (*p_Var1)(This);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  ATL::
  CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
  ::SetAt((CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
           *)(local_1c + 0x40),&local_18,(IEaselPhodeoDisplayState *)param_1);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
  lVar3 = FUN_100122e0();
  return lVar3;
}

// ==========================================================================
// ShellPhodeo::GetDisplayState
// Address: 100122fa   Size: 150 bytes
// Mangled: ?GetDisplayState@ShellPhodeo@@IAGJPBUIUnknown@@PAPAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* protected: long __stdcall ShellPhodeo::GetDisplayState(struct IUnknown const *,class
   IEaselPhodeoDisplayState * *) */

long ShellPhodeo::GetDisplayState(IUnknown *param_1,IEaselPhodeoDisplayState **param_2)

{
  code *pcVar1;
  uint uVar2;
  CNode *pCVar3;
  long lVar4;
  int in_ECX;
  int in_EDX;
  int *piVar5;
  uint local_20;
  uint local_1c;
  CNode *local_18;
  IUnknown *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c671;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((in_EDX == 0) || (param_1 == (IUnknown *)0x0)) {
    lVar4 = -0x7fffbffd;
  }
  else {
    local_8 = 0;
    pCVar3 = ATL::
             CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
             ::GetNode((CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
                        *)(in_ECX + 0x40),&local_14,&local_20,&local_1c,&local_18);
    if (pCVar3 == (CNode *)0x0) {
      param_1->lpVtbl = (IUnknownVtbl *)0x0;
      lVar4 = 1;
    }
    else {
      local_8 = CONCAT31(local_8._1_3_,1);
      param_1->lpVtbl = *(IUnknownVtbl **)(pCVar3 + 4);
      piVar5 = *(int **)(pCVar3 + 4);
      if (piVar5 != (int *)0x0) {
        pcVar1 = *(code **)(*piVar5 + 4);
        __empty_global_delete();
        (*pcVar1)(piVar5,uVar2);
      }
      lVar4 = 0;
    }
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ShellPhodeo::GetCanDelete
// Address: 1001239b   Size: 140 bytes
// Mangled: ?GetCanDelete@ShellPhodeo@@IAGJPAE@Z
// ==========================================================================
/* protected: long __stdcall ShellPhodeo::GetCanDelete(unsigned char *) */

long ShellPhodeo::GetCanDelete(uchar *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  char *in_EDX;
  int *piVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int **ppiVar8;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  piVar5 = *(int **)(in_ECX + 0x3c);
  local_14 = (int *)0x0;
  pcVar1 = *(code **)(*piVar5 + 0xc);
  ppiVar8 = &local_14;
  puVar7 = &__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  __empty_global_delete();
  iVar3 = (*pcVar1)(piVar5,puVar7,ppiVar8,uVar2);
  if (-1 < iVar3) {
    pcVar1 = *(code **)(*local_14 + 0x18);
    puVar7 = local_18;
    uVar6 = 0x20;
    piVar5 = local_14;
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,uVar6,puVar7);
    iVar3 = 0;
    *in_EDX = '\x01' - (iVar4 != 0);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// ShellPhodeo::Delete
// Address: 10012432   Size: 188 bytes
// Mangled: ?Delete@ShellPhodeo@@IAGJE@Z
// ==========================================================================
/* protected: long __stdcall ShellPhodeo::Delete(unsigned char) */

long ShellPhodeo::Delete(uchar param_1)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  char in_DL;
  int *piVar5;
  undefined1 *puVar6;
  int **ppiVar7;
  undefined4 local_54;
  uint local_50;
  HWND local_4c;
  char *local_48;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c694;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_54 = 0x40;
  memset(&local_50,0,0x3c);
  local_4c = GetActiveWindow();
  uVar3 = 0;
  local_48 = "Delete";
  if (in_DL != '\0') {
    uVar3 = 0x10000000;
  }
  piVar5 = *(int **)(in_ECX + 0x3c);
  local_50 = local_50 | uVar3;
  local_14 = (int *)0x0;
  pcVar1 = *(code **)(*piVar5 + 0xc);
  ppiVar7 = &local_14;
  puVar6 = &__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  __empty_global_delete();
  iVar4 = (*pcVar1)(piVar5,puVar6,ppiVar7,uVar2);
  if (-1 < iVar4) {
    iVar4 = InvokeContextMenuCommand(local_14,&local_54);
    if (-1 < iVar4) {
      TriggerFileRemoveNotify();
    }
    iVar4 = 0;
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// ShellPhodeo::IsMetadataReady
// Address: 100124f9   Size: 106 bytes
// Mangled: ?IsMetadataReady@ShellPhodeo@@IAGJPAE@Z
// ==========================================================================
/* protected: long __stdcall ShellPhodeo::IsMetadataReady(unsigned char *) */

long ShellPhodeo::IsMetadataReady(uchar *param_1)

{
  long lVar1;
  int in_ECX;
  undefined1 *in_EDX;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007c6b7;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if (in_EDX == (undefined1 *)0x0) {
    local_14 = (undefined1 *)&uStack_38;
    lVar1 = FUN_1001257b();
    return lVar1;
  }
  local_8 = 0;
  local_1c = (LPCRITICAL_SECTION)(in_ECX + 4);
  local_18 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_1c);
  *in_EDX = *(undefined1 *)(in_ECX + 0x1c);
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  lVar1 = FUN_1001257b();
  return lVar1;
}

// ==========================================================================
// ShellPhodeo::TriggerFileRemoveNotify
// Address: 10012596   Size: 211 bytes
// Mangled: ?TriggerFileRemoveNotify@ShellPhodeo@@IAGJXZ
// ==========================================================================
/* protected: long __stdcall ShellPhodeo::TriggerFileRemoveNotify(void) */

long ShellPhodeo::TriggerFileRemoveNotify(void)

{
  code *pcVar1;
  CNode *this;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar2;
  CNode *pCVar3;
  int in_ECX;
  CNode *extraout_ECX;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_00;
  int *piVar4;
  undefined4 uVar5;
  uint uStack_4c;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *local_3c;
  CNode *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  __POSITION *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c6e7;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  local_3c = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
              *)0x0;
  local_38 = (CNode *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 10;
  local_8 = 1;
  local_18 = *(__POSITION **)(in_ECX + 0x24);
  while (local_18 != (__POSITION *)0x0) {
    pCVar2 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt(local_3c,local_18);
    pCVar3 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
             ::NewNode((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                        *)&local_3c,*(IMediaHandlerEventSink **)pCVar2,local_38,extraout_ECX);
    this = local_38;
    if (local_38 == (CNode *)0x0) {
      local_3c = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                  *)pCVar3;
    }
    else {
      *(CNode **)local_38 = pCVar3;
    }
    local_38 = pCVar3;
    ATL::
    CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
    ::GetNext((CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
               *)this,&local_18);
  }
  local_18 = (__POSITION *)local_3c;
  while (local_18 != (__POSITION *)0x0) {
    piVar4 = *(int **)(local_18 + 8);
    uVar5 = *(undefined4 *)(in_ECX + 0x70);
    pcVar1 = *(code **)(*piVar4 + 0x10);
    __empty_global_delete();
    (*pcVar1)(piVar4,uVar5);
    ATL::
    CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
    ::GetNext(this_00,&local_18);
  }
  ATL::
  CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
               *)&local_3c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ShellPhodeo::TriggerFileChangeNotify
// Address: 10012689   Size: 120 bytes
// Mangled: ?TriggerFileChangeNotify@ShellPhodeo@@IAGJXZ
// ==========================================================================
/* protected: long __stdcall ShellPhodeo::TriggerFileChangeNotify(void) */

long ShellPhodeo::TriggerFileChangeNotify(void)

{
  code *pcVar1;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar2;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *in_ECX;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_00;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX;
  int *piVar3;
  undefined4 uVar4;
  uint uStack_34;
  __POSITION *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c70a;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = *(__POSITION **)(in_ECX + 0x24);
  this = in_ECX;
  while (local_18 != (__POSITION *)0x0) {
    pCVar2 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt(this,local_18);
    uVar4 = *(undefined4 *)(in_ECX + 0x70);
    piVar3 = *(int **)pCVar2;
    pcVar1 = *(code **)(*piVar3 + 0xc);
    __empty_global_delete();
    (*pcVar1)(piVar3,uVar4);
    ATL::
    CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
    ::GetNext(this_00,&local_18);
    this = extraout_ECX;
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ShellPhodeo::TriggerFileRenameNotify
// Address: 10012726   Size: 166 bytes
// Mangled: ?TriggerFileRenameNotify@ShellPhodeo@@IAGJPAUIShellItem@@@Z
// ==========================================================================
/* protected: long __stdcall ShellPhodeo::TriggerFileRenameNotify(struct IShellItem *) */

long ShellPhodeo::TriggerFileRenameNotify(IShellItem *param_1)

{
  code *pcVar1;
  IUnknown **ppIVar2;
  HRESULT HVar3;
  long lVar4;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar5;
  int in_ECX;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_00;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX_00;
  IUnknown *unaff_EDI;
  undefined1 auStackY_c0 [128];
  int *piVar6;
  undefined4 uVar7;
  __POSITION *local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c73a;
  local_10 = ExceptionList;
  ppIVar2 = (IUnknown **)(___security_cookie ^ (uint)(auStackY_c0 + 0xbc));
  local_14 = auStackY_c0 + 0x88;
  ExceptionList = &local_10;
  local_18 = 0;
  local_8 = 1;
  HVar3 = CreateShellItemContainer(&local_18);
  if (HVar3 < 0) {
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    lVar4 = FUN_100127e4();
    return lVar4;
  }
  this = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
          *)(in_ECX + 0x3c);
  if (*(int *)this != local_18) {
    ATL::AtlComPtrAssign(ppIVar2,unaff_EDI);
    this = extraout_ECX;
  }
  local_1c = *(__POSITION **)(in_ECX + 0x24);
  while (local_1c != (__POSITION *)0x0) {
    pCVar5 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt(this,local_1c);
    uVar7 = *(undefined4 *)(in_ECX + 0x70);
    piVar6 = *(int **)pCVar5;
    pcVar1 = *(code **)(*piVar6 + 0x14);
    __empty_global_delete();
    (*pcVar1)(piVar6,uVar7);
    ATL::
    CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
    ::GetNext(this_00,&local_1c);
    this = extraout_ECX_00;
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  lVar4 = FUN_100127e4();
  return lVar4;
}

