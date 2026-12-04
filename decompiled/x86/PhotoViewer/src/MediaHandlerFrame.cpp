// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MediaHandlerFrame
#include "../types.h"

// ==========================================================================
// MediaHandlerFrame::Initialize
// Address: 10042210   Size: 54 bytes
// Mangled: ?Initialize@MediaHandlerFrame@@UAGJPAUIModularWindow@@PAVITweakerDisplay@@@Z
// ==========================================================================
/* public: virtual long __stdcall MediaHandlerFrame::Initialize(struct IModularWindow *,class
   ITweakerDisplay *) */

long MediaHandlerFrame::Initialize(void *this,IModularWindow *param_2,ITweakerDisplay *param_3)

{
  long lVar1;
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  
  if ((param_2 == (IModularWindow *)0x0) || (param_3 == (ITweakerDisplay *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if (*(IModularWindow **)((int)this + 0x28) != param_2) {
      ATL::AtlComPtrAssign(unaff_EDI,unaff_ESI);
    }
    *(ITweakerDisplay **)((int)this + 0x24) = param_3;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// MediaHandlerFrame::SetCanvas
// Address: 10042250   Size: 89 bytes
// Mangled: ?SetCanvas@MediaHandlerFrame@@UAGJPAUIModularWindowChild@@@Z
// ==========================================================================
/* public: virtual long __stdcall MediaHandlerFrame::SetCanvas(struct IModularWindowChild *) */

long MediaHandlerFrame::SetCanvas(void *this,IModularWindowChild *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)((int)this + 0x28);
  if (piVar4 == (int *)0x0) {
    lVar3 = -0x7fffbffb;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x24);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// MediaHandlerFrame::GetIsListEmpty
// Address: 100422c0   Size: 113 bytes
// Mangled: ?GetIsListEmpty@MediaHandlerFrame@@UAGJPAE@Z
// ==========================================================================
/* public: virtual long __stdcall MediaHandlerFrame::GetIsListEmpty(unsigned char *) */

long MediaHandlerFrame::GetIsListEmpty(void *this,uchar *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_2 == (uchar *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    piVar4 = *(int **)((int)this + 0x24);
    pcVar1 = *(code **)(*piVar4 + 0x50);
    piVar5 = &local_14;
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,piVar5,uVar2);
    if (-1 < lVar3) {
      *param_2 = '\x01' - (local_14 != 0);
      lVar3 = 0;
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// MediaHandlerFrame::GetIsMultiPageNavigationSupported
// Address: 10042340   Size: 166 bytes
// Mangled: ?GetIsMultiPageNavigationSupported@MediaHandlerFrame@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall MediaHandlerFrame::GetIsMultiPageNavigationSupported(bool *) */

long MediaHandlerFrame::GetIsMultiPageNavigationSupported(void *this,bool *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int **ppiVar7;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_2 == (bool *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    puVar5 = *(undefined4 **)((int)this + 0x28);
    if (puVar5 == (undefined4 *)0x0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      local_8 = 0;
      local_14 = (int *)0x0;
      pcVar1 = *(code **)*puVar5;
      ppiVar7 = &local_14;
      puVar6 = &__GUID_85bf52a4_b27e_4e0a_ae55_04f221583e69;
      __empty_global_delete();
      (*pcVar1)(puVar5,puVar6,ppiVar7,uVar2);
      local_8 = 0xffffffff;
      if (local_14 == (int *)0x0) {
        *param_2 = false;
        lVar3 = 0;
      }
      else {
        pcVar1 = *(code **)(*local_14 + 0xc);
        piVar4 = local_14;
        __empty_global_delete();
        lVar3 = (*pcVar1)(piVar4,param_2);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

