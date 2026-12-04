// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::String
#include "../types.h"

// ==========================================================================
// Base::String::GetBaseStringManager
// Address: 180002bf0   Size: 8 bytes
// Mangled: ?GetBaseStringManager@String@Base@@SAAEAVCAtlStringMgr@ATL@@XZ
// ==========================================================================
/* public: static class ATL::CAtlStringMgr & __ptr64 __cdecl
   Base::String::GetBaseStringManager(void) */

CAtlStringMgr * __cdecl Base::String::GetBaseStringManager(void)

{
                    /* 0x2bf0  35  ?GetBaseStringManager@String@Base@@SAAEAVCAtlStringMgr@ATL@@XZ */
  return (CAtlStringMgr *)&g_stringCRTMgr;
}

// ==========================================================================
// Base::String::operator=
// Address: 180003250   Size: 382 bytes
// Mangled: ??4String@Base@@QEAAAEAV01@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base::String & __ptr64 __cdecl Base::String::operator=(unsigned short const *
   __ptr64) __ptr64 */

String * __thiscall Base::String::operator=(String *this,ushort *param_1)

{
  int *piVar1;
  void *_Src;
  uint uVar2;
  void *_Dst;
  longlong *plVar3;
  size_t _Size;
  undefined4 *puVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  if (param_1 == (ushort *)0x0) {
LAB_18000333d:
    lVar6 = *(longlong *)this;
    plVar3 = *(longlong **)(lVar6 + -0x18);
    if (*(int *)(lVar6 + -0x10) != 0) {
      if (*(int *)(lVar6 + -8) < 0) {
        if (*(int *)(lVar6 + -0xc) < 0) {
                    /* WARNING: Subroutine does not return */
          ATL::BaseAtlThrow(-0x7ff8ffa9);
        }
        *(undefined4 *)(lVar6 + -0x10) = 0;
        **(undefined2 **)this = 0;
      }
      else {
        LOCK();
        piVar1 = (int *)(lVar6 + -8);
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 + -1 < 1) {
          (**(code **)(**(longlong **)(lVar6 + -0x18) + 8))();
        }
        lVar6 = (**(code **)(*plVar3 + 0x18))(plVar3);
        *(longlong *)this = lVar6 + 0x18;
      }
    }
    return this;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (param_1[lVar6] != 0);
  iVar5 = (int)lVar6;
  if (iVar5 == 0) goto LAB_18000333d;
  lVar6 = *(longlong *)this;
  uVar2 = *(uint *)(lVar6 + -0x10);
  uVar7 = (longlong)param_1 - lVar6 >> 1;
  if ((int)(1U - *(int *)(lVar6 + -8) | *(int *)(lVar6 + -0xc) - iVar5) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)this,iVar5);
  }
  _Dst = *(void **)this;
  _Size = (longlong)iVar5 * 2;
  if (uVar2 < uVar7) {
    if (_Size == 0) goto LAB_18000331c;
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,param_1,_Size);
      goto LAB_18000331c;
    }
  }
  else {
    _Src = (void *)((longlong)_Dst + uVar7 * 2);
    if (_Size == 0) goto LAB_18000331c;
    if ((_Dst != (void *)0x0) && (_Src != (void *)0x0)) {
      memmove(_Dst,_Src,_Size);
      goto LAB_18000331c;
    }
  }
  puVar4 = (undefined4 *)_o__errno();
  *puVar4 = 0x16;
  _o__invalid_parameter_noinfo();
LAB_18000331c:
  if ((iVar5 < 0) || (*(int *)(*(longlong *)this + -0xc) < iVar5)) {
                    /* WARNING: Subroutine does not return */
    ATL::BaseAtlThrow(-0x7ff8ffa9);
  }
  *(int *)(*(longlong *)this + -0x10) = iVar5;
  *(undefined2 *)(_Size + *(longlong *)this) = 0;
  return this;
}

