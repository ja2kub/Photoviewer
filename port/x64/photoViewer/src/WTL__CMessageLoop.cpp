// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL__CMessageLoop
#include "../types.h"

// ==========================================================================
// WTL__CMessageLoop__dtor_CMessageLoop
// Address: 1800697b8   Size: 83 bytes
// Mangled: ??1CMessageLoop@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL__CMessageLoop__dtor_CMessageLoop(void) __ptr64 */

void __thiscall WTL__CMessageLoop__dtor_CMessageLoop(CMessageLoop *self)

{
  if (self->field_0x18 != 0) {
    _o_free((void *)self->field_0x18);
    self->field_0x18 = 0;
  }
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((longlong)&self->field_0x20 + 4) = 0;
  if (self->field_0x8 != 0) {
    _o_free((void *)self->field_0x8);
    self->field_0x8 = 0;
  }
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = 0;
  return;
}

// ==========================================================================
// WTL__CMessageLoop__OnIdle
// Address: 18006afe0   Size: 100 bytes
// Mangled: ?OnIdle@CMessageLoop@WTL@@UEAAHH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl WTL__CMessageLoop__OnIdle(int) __ptr64 */

int __thiscall WTL__CMessageLoop__OnIdle(CMessageLoop *self,int param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)&self->field_0x20) {
    lVar2 = 0;
    do {
      if ((lVar2 < 0) || (*(int *)&self->field_0x20 <= iVar3)) {
                    /* WARNING: Subroutine does not return */
        ATL___AtlRaiseException(0xc000008c,param_1);
      }
      puVar1 = *(undefined8 **)(lVar2 + self->field_0x18);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1);
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 8;
    } while (iVar3 < *(int *)&self->field_0x20);
  }
  return 0;
}

// ==========================================================================
// WTL__CMessageLoop__PreTranslateMessage
// Address: 18006b600   Size: 122 bytes
// Mangled: ?PreTranslateMessage@CMessageLoop@WTL@@UEAAHPEAUtagMSG@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl WTL__CMessageLoop__PreTranslateMessage(struct tagMSG * __ptr64)
   __ptr64 */

int __thiscall WTL__CMessageLoop__PreTranslateMessage(CMessageLoop *self,tagMSG *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  tagMSG *ptVar3;
  int iVar4;
  longlong lVar5;
  
  iVar4 = *(int *)&self->field_0x10 + -1;
  lVar5 = (longlong)iVar4;
  ptVar3 = param_1;
  while( true ) {
    if (lVar5 < 0) {
      return 0;
    }
    if (*(int *)&self->field_0x10 <= iVar4) break;
    puVar1 = *(undefined8 **)(self->field_0x8 + lVar5 * 8);
    if ((puVar1 != (undefined8 *)0x0) &&
       (ptVar3 = param_1, iVar2 = (**(code **)*puVar1)(puVar1,param_1), iVar2 != 0)) {
      return 1;
    }
    iVar4 = iVar4 + -1;
    lVar5 = lVar5 + -1;
  }
                    /* WARNING: Subroutine does not return */
  ATL___AtlRaiseException(0xc000008c,(ulong)ptVar3);
}

// ==========================================================================
// WTL__CMessageLoop__Run
// Address: 18006ba70   Size: 258 bytes
// Mangled: ?Run@CMessageLoop@WTL@@QEAAHXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: int __cdecl WTL__CMessageLoop__Run(void) __ptr64 */

int __thiscall WTL__CMessageLoop__Run(CMessageLoop *self)

{
  undefined8 *lpMsg;
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  
  int nIdleCount = 0;
  lpMsg = &self->field_0x28;
  bVar1 = true;
  do {
    if (bVar1) {
      do {
        BVar2 = PeekMessageW((LPMSG)lpMsg,GhidraCast<HWND>(0x0),0,0,0);
        if (BVar2 != 0) break;
        iVar3 = ((code *)self->vftable->OnIdle)(self, nIdleCount++);
        bVar1 = (bool)(bVar1 & iVar3 != 0);
      } while (bVar1);
    }
    BVar2 = GetMessageW((LPMSG)lpMsg,GhidraCast<HWND>(0x0),0,0);
    if (BVar2 != -1) {
      if (BVar2 == 0) {
        return *(int *)&self->field_0x38;
      }
      iVar3 = ((code *)self->vftable->PreTranslateMessage)(self, (tagMSG *)lpMsg);
      if (iVar3 == 0) {
        TranslateMessage((MSG *)lpMsg);
        DispatchMessageW((MSG *)lpMsg);
      }
      iVar3 = *(int *)&self->field_0x30;
      if ((((iVar3 != 0xf) && (iVar3 != 0xa0)) && (iVar3 != 0x118)) && (iVar3 != 0x200)) {
        bVar1 = true;
        nIdleCount = 0;
      }
    }
  } while( true );
}

