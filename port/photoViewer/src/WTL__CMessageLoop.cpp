// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CMessageLoop
#include "../compat.h"

// ==========================================================================
// WTL::CMessageLoop::OnIdle
// Address: 1005a560   Size: 82 bytes
// Mangled: ?OnIdle@CMessageLoop@WTL@@UAEHH@Z
// ==========================================================================
/* public: virtual int __thiscall WTL_CMessageLoop_OnIdle(int) */

int __thiscall WTL_CMessageLoop_OnIdle(CMessageLoop *self,int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  ulong unaff_ESI;
  ulong unaff_EDI;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)((int)&self->field_0x10 + 4)) {
    do {
      if ((iVar3 < 0) || (*(int *)((int)&self->field_0x10 + 4) <= iVar3)) {
                    /* WARNING: Subroutine does not return */
        ATL_AtlRaiseException(unaff_ESI,unaff_EDI);
      }
      puVar1 = *(undefined4 **)(*(int *)&self->field_0x10 + iVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        pcVar2 = *(code **)*puVar1;
        __empty_global_delete();
        (*pcVar2)();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)((int)&self->field_0x10 + 4));
  }
  return 0;
}

// ==========================================================================
// WTL::CMessageLoop::PreTranslateMessage
// Address: 1005a5c0   Size: 91 bytes
// Mangled: ?PreTranslateMessage@CMessageLoop@WTL@@UAEHPAUtagMSG@@@Z
// ==========================================================================
/* public: virtual int __thiscall WTL_CMessageLoop_PreTranslateMessage(struct tagMSG *) */

int __thiscall WTL_CMessageLoop_PreTranslateMessage(CMessageLoop *self,tagMSG *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  ulong unaff_ESI;
  ulong unaff_EDI;
  int iVar4;
  tagMSG *ptVar5;
  
  iVar4 = *(int *)&self->field_0x8;
  while( true ) {
    iVar4 = iVar4 + -1;
    if (iVar4 < 0) {
      return 0;
    }
    if ((iVar4 < 0) || (*(int *)&self->field_0x8 <= iVar4)) break;
    puVar1 = *(undefined4 **)(*(int *)&self->field_0x14 + iVar4 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      pcVar2 = *(code **)*puVar1;
      ptVar5 = param_1;
      __empty_global_delete();
      iVar3 = (*pcVar2)(ptVar5);
      if (iVar3 != 0) {
        return 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  ATL_AtlRaiseException(unaff_EDI,unaff_ESI);
}

// ==========================================================================
// WTL::CMessageLoop::Run
// Address: 1005a622   Size: 211 bytes
// Mangled: ?Run@CMessageLoop@WTL@@QAEHXZ
// ==========================================================================
/* public: int __thiscall WTL_CMessageLoop_Run(void) */

int __thiscall WTL_CMessageLoop_Run(CMessageLoop *self)

{
  LPMSG lpMsg;
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  LPMSG ptVar8;
  int local_c;
  
  bVar3 = true;
  local_c = 0;
  lpMsg = (LPMSG)(self->pad_0x18 + 4);
  bVar4 = true;
  while( true ) {
    do {
      iVar7 = local_c;
      while ((bVar3 && (BVar5 = PeekMessageW(lpMsg,(HWND)0x0,0,0,0), BVar5 == 0))) {
        iVar6 = iVar7 + 1;
        pcVar1 = self->vftable->OnIdle;
        __empty_global_delete();
        iVar7 = (*pcVar1)(iVar7);
        bVar3 = (bool)(iVar7 != 0 & bVar4);
        iVar7 = iVar6;
        bVar4 = bVar3;
      }
      BVar5 = GetMessageW(lpMsg,(HWND)0x0,0,0);
      local_c = iVar7;
    } while (BVar5 == -1);
    if (BVar5 == 0) break;
    pcVar1 = self->vftable->PreTranslateMessage;
    ptVar8 = lpMsg;
    __empty_global_delete();
    iVar6 = (*pcVar1)(ptVar8);
    if (iVar6 == 0) {
      TranslateMessage(lpMsg);
      DispatchMessageW(lpMsg);
    }
    iVar6 = *(int *)&self->field_0x20;
    if ((((iVar6 == 0xf) || (iVar6 == 0xa0)) || (iVar6 == 0x118)) || (iVar6 == 0x200)) {
      bVar2 = false;
      bVar3 = bVar4;
    }
    else {
      bVar2 = true;
      bVar3 = true;
    }
    local_c = 0;
    if (!bVar2) {
      local_c = iVar7;
    }
    bVar4 = bVar3;
  }
  return *(int *)((int)&self->field_0x20 + 4);
}

// ==========================================================================
// WTL::CMessageLoop::AddMessageFilter
// Address: 1005a6fb   Size: 102 bytes
// Mangled: ?AddMessageFilter@CMessageLoop@WTL@@QAEHPAVCMessageFilter@2@@Z
// ==========================================================================
/* public: int __thiscall WTL_CMessageLoop_AddMessageFilter(class WTL::CMessageFilter *) */

int __thiscall WTL_CMessageLoop_AddMessageFilter(CMessageLoop *self,CMessageFilter *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 1;
  if (*(int *)&self->field_0x8 == *(int *)((int)&self->field_0x8 + 4)) {
    if (*(int *)((int)&self->field_0x8 + 4) == 0) {
      uVar3 = 1;
LAB_1005a726:
      iVar2 = o__recalloc(*(undefined4 *)&self->field_0x14,uVar3,4);
      if (iVar2 != 0) {
        *(uint *)((int)&self->field_0x8 + 4) = uVar3;
        *(int *)&self->field_0x14 = iVar2;
        goto LAB_1005a73f;
      }
    }
    else {
      uVar3 = *(int *)&self->field_0x8 * 2;
      if ((-1 < (int)uVar3) && (uVar3 < 0x20000000)) goto LAB_1005a726;
    }
    iVar4 = 0;
  }
  else {
LAB_1005a73f:
    puVar1 = (undefined4 *)(*(int *)&self->field_0x14 + *(int *)&self->field_0x8 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
    }
    *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
  }
  return iVar4;
}


