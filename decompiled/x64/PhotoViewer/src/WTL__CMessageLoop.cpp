// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CMessageLoop
#include "../types.h"

// ==========================================================================
// WTL::CMessageLoop::~CMessageLoop
// Address: 1800697b8   Size: 83 bytes
// Mangled: ??1CMessageLoop@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL::CMessageLoop::~CMessageLoop(void) __ptr64 */

void __thiscall WTL::CMessageLoop::~CMessageLoop(CMessageLoop *this)

{
  if (this->field_0x18 != 0) {
    _o_free();
    this->field_0x18 = 0;
  }
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((longlong)&this->field_0x20 + 4) = 0;
  if (this->field_0x8 != 0) {
    _o_free();
    this->field_0x8 = 0;
  }
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((longlong)&this->field_0x10 + 4) = 0;
  return;
}

// ==========================================================================
// WTL::CMessageLoop::OnIdle
// Address: 18006afe0   Size: 100 bytes
// Mangled: ?OnIdle@CMessageLoop@WTL@@UEAAHH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl WTL::CMessageLoop::OnIdle(int) __ptr64 */

int __thiscall WTL::CMessageLoop::OnIdle(CMessageLoop *this,int param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)&this->field_0x20) {
    lVar2 = 0;
    do {
      if ((lVar2 < 0) || (*(int *)&this->field_0x20 <= iVar3)) {
                    /* WARNING: Subroutine does not return */
        ATL::_AtlRaiseException(0xc000008c,param_1);
      }
      puVar1 = *(undefined8 **)(lVar2 + this->field_0x18);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)();
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 8;
    } while (iVar3 < *(int *)&this->field_0x20);
  }
  return 0;
}

// ==========================================================================
// WTL::CMessageLoop::PreTranslateMessage
// Address: 18006b600   Size: 122 bytes
// Mangled: ?PreTranslateMessage@CMessageLoop@WTL@@UEAAHPEAUtagMSG@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl WTL::CMessageLoop::PreTranslateMessage(struct tagMSG * __ptr64)
   __ptr64 */

int __thiscall WTL::CMessageLoop::PreTranslateMessage(CMessageLoop *this,tagMSG *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  tagMSG *ptVar3;
  int iVar4;
  longlong lVar5;
  
  iVar4 = *(int *)&this->field_0x10 + -1;
  lVar5 = (longlong)iVar4;
  ptVar3 = param_1;
  while( true ) {
    if (lVar5 < 0) {
      return 0;
    }
    if (*(int *)&this->field_0x10 <= iVar4) break;
    puVar1 = *(undefined8 **)(this->field_0x8 + lVar5 * 8);
    if ((puVar1 != (undefined8 *)0x0) &&
       (ptVar3 = param_1, iVar2 = (**(code **)*puVar1)(), iVar2 != 0)) {
      return 1;
    }
    iVar4 = iVar4 + -1;
    lVar5 = lVar5 + -1;
  }
                    /* WARNING: Subroutine does not return */
  ATL::_AtlRaiseException(0xc000008c,(ulong)ptVar3);
}

// ==========================================================================
// WTL::CMessageLoop::Run
// Address: 18006ba70   Size: 258 bytes
// Mangled: ?Run@CMessageLoop@WTL@@QEAAHXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: int __cdecl WTL::CMessageLoop::Run(void) __ptr64 */

int __thiscall WTL::CMessageLoop::Run(CMessageLoop *this)

{
  undefined8 *lpMsg;
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  
  lpMsg = &this->field_0x28;
  bVar1 = true;
  do {
    if (bVar1) {
      do {
        BVar2 = PeekMessageW((LPMSG)lpMsg,(HWND)0x0,0,0,0);
        if (BVar2 != 0) break;
        iVar3 = (*this->vftable->OnIdle)();
        bVar1 = (bool)(bVar1 & iVar3 != 0);
      } while (bVar1);
    }
    BVar2 = GetMessageW((LPMSG)lpMsg,(HWND)0x0,0,0);
    if (BVar2 != -1) {
      if (BVar2 == 0) {
        return *(int *)&this->field_0x38;
      }
      iVar3 = (*this->vftable->PreTranslateMessage)(this);
      if (iVar3 == 0) {
        TranslateMessage((MSG *)lpMsg);
        DispatchMessageW((MSG *)lpMsg);
      }
      iVar3 = *(int *)&this->field_0x30;
      if ((((iVar3 != 0xf) && (iVar3 != 0xa0)) && (iVar3 != 0x118)) && (iVar3 != 0x200)) {
        bVar1 = true;
      }
    }
  } while( true );
}

