// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ComHelpers
#include "../types.h"

// ==========================================================================
// ComHelpers::CreateConcreteInstance<LightweightFrameWindow>
// Address: 100265d7   Size: 47 bytes
// Mangled: ??$CreateConcreteInstance@VLightweightFrameWindow@@@ComHelpers@@YGJPAPAVLightweightFrameWindow@@@Z
// ==========================================================================
/* long __stdcall ComHelpers::CreateConcreteInstance<class LightweightFrameWindow>(class
   LightweightFrameWindow * *) */

long ComHelpers::CreateConcreteInstance<LightweightFrameWindow>(LightweightFrameWindow **param_1)

{
  code *pcVar1;
  long lVar2;
  int *in_ECX;
  CComObject<class_LightweightFrameWindow> **unaff_ESI;
  
  lVar2 = ATL::CComObject<LightweightFrameWindow>::CreateInstance(unaff_ESI);
  if (-1 < lVar2) {
    *in_ECX = (int)in_ECX;
    pcVar1 = *(code **)(*in_ECX + 4);
    __empty_global_delete();
    (*pcVar1)(in_ECX);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ComHelpers::CreateInstance<IEaselControl>
// Address: 1002a6b3   Size: 96 bytes
// Mangled: ??$CreateInstance@VIEaselControl@@@ComHelpers@@YGJABU_GUID@@0PAPAVIEaselControl@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* long __stdcall ComHelpers::CreateInstance<class IEaselControl>(struct _GUID const &,struct _GUID
   const &,class IEaselControl * *) */

long ComHelpers::CreateInstance<IEaselControl>
               (_GUID *param_1,_GUID *param_2,IEaselControl **param_3)

{
  code *pcVar1;
  long lVar2;
  CComModule *in_ECX;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (int *)0x0;
  local_8 = 0;
  lVar2 = ATL::CComModule::GetClassObject
                    (in_ECX,(_GUID *)in_ECX,(_GUID *)&__GUID_00000001_0000_0000_c000_000000000046,
                     local_14);
  if (-1 < lVar2) {
    puVar5 = &_IID_IEaselControl;
    uVar4 = 0;
    pcVar1 = *(code **)(*local_14[0] + 0xc);
    piVar3 = local_14[0];
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,uVar4,puVar5,param_1);
    if (-1 < lVar2) {
      lVar2 = 0;
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  return lVar2;
}

// ==========================================================================
// ComHelpers::CreateInstance<ISlideshowUserInterface>
// Address: 1003b3b6   Size: 100 bytes
// Mangled: ??$CreateInstance@VISlideshowUserInterface@@@ComHelpers@@YGJABU_GUID@@0PAPAVISlideshowUserInterface@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* long __stdcall ComHelpers::CreateInstance<class ISlideshowUserInterface>(struct _GUID const
   &,struct _GUID const &,class ISlideshowUserInterface * *) */

long ComHelpers::CreateInstance<ISlideshowUserInterface>
               (_GUID *param_1,_GUID *param_2,ISlideshowUserInterface **param_3)

{
  code *pcVar1;
  long lVar2;
  CComModule *in_ECX;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (int *)0x0;
  local_8 = 0;
  lVar2 = ATL::CComModule::GetClassObject
                    (in_ECX,(_GUID *)&_CLSID_SlideshowUserInterface,
                     (_GUID *)&__GUID_00000001_0000_0000_c000_000000000046,local_14);
  if (-1 < lVar2) {
    puVar5 = &__GUID_86990ff0_57f1_4b17_9bdf_35ecb633f1e0;
    uVar4 = 0;
    pcVar1 = *(code **)(*local_14[0] + 0xc);
    piVar3 = local_14[0];
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,uVar4,puVar5,param_1);
    if (-1 < lVar2) {
      lVar2 = 0;
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  return lVar2;
}

// ==========================================================================
// ComHelpers::CreateConvertedInstance<PagePane,IModularWindowChild>
// Address: 1005756e   Size: 95 bytes
// Mangled: ??$CreateConvertedInstance@VPagePane@@UIModularWindowChild@@@ComHelpers@@YGXPAPAUIModularWindowChild@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall ComHelpers::CreateConvertedInstance<class PagePane,struct
   IModularWindowChild>(struct IModularWindowChild * *) */

void ComHelpers::CreateConvertedInstance<PagePane,IModularWindowChild>
               (IModularWindowChild **param_1)

{
  code *pcVar1;
  long lVar2;
  uint *in_ECX;
  int *piVar3;
  CComObject<class_PagePane> **in_stack_ffffffd8;
  int local_18;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_14[0] = 0;
  local_8 = 0;
  lVar2 = ATL::CComObject<PagePane>::CreateInstance(in_stack_ffffffd8);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  piVar3 = (int *)(local_18 + 0x24);
  pcVar1 = *(code **)(*piVar3 + 4);
  __empty_global_delete();
  (*pcVar1)(piVar3);
  local_14[0] = 0;
  *in_ECX = -(uint)(local_18 != 0) & local_18 + 0x4cU;
  Base::PtrRef<PagePane>::~PtrRef<PagePane>((PtrRef<PagePane> *)local_14);
  return;
}

