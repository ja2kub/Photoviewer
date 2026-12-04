// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleStringT<unsigned_short,0>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Fork
// Address: 180004384   Size: 242 bytes
// Mangled: ?Fork@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ATL::CSimpleStringT<unsigned short,0>::Fork(int) __ptr64 */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::Fork(CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  undefined8 *puVar1;
  void *_Dst;
  int *piVar2;
  int iVar3;
  void *_Src;
  code *pcVar4;
  size_t _Size;
  undefined8 *puVar5;
  longlong lVar6;
  undefined4 *puVar7;
  
  _Src = *(void **)this;
  puVar1 = (undefined8 *)((longlong)_Src + -0x18);
  iVar3 = *(int *)((longlong)_Src + -0x10);
  puVar5 = (undefined8 *)(**(code **)(*(longlong *)*puVar1 + 0x20))();
  lVar6 = (**(code **)*puVar5)(puVar5,param_1,2);
  if (lVar6 == 0) {
    ThrowMemoryException();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  _Dst = (void *)(lVar6 + 0x18);
  if (iVar3 < param_1) {
    param_1 = iVar3;
  }
  _Size = (longlong)(param_1 + 1) * 2;
  if (_Size != 0) {
    if (_Dst != (void *)0x0) {
      if (_Src != (void *)0x0) {
        memcpy(_Dst,_Src,_Size);
        goto LAB_18000442a;
      }
      memset(_Dst,0,_Size);
    }
    puVar7 = (undefined4 *)_o__errno();
    *puVar7 = 0x16;
    _o__invalid_parameter_noinfo();
  }
LAB_18000442a:
  *(int *)(lVar6 + 8) = iVar3;
  LOCK();
  piVar2 = (int *)((longlong)_Src + -8);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 2) {
    (**(code **)(*(longlong *)*puVar1 + 8))((longlong *)*puVar1,puVar1);
  }
  *(void **)this = _Dst;
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
// Address: 18000568c   Size: 97 bytes
// Mangled: ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
// ==========================================================================
/* private: void __cdecl ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(int) __ptr64 */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
          (CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = *(longlong *)this;
  if (param_1 < *(int *)(lVar2 + -0x10)) {
    param_1 = *(int *)(lVar2 + -0x10);
  }
  if (1 < *(int *)(lVar2 + -8)) {
    Fork(this,param_1);
    return;
  }
  iVar1 = *(int *)(lVar2 + -0xc);
  if (iVar1 < param_1) {
    if (iVar1 < 0x40000001) {
      iVar3 = iVar1 / 2;
    }
    else {
      iVar3 = 0x100000;
    }
    if (param_1 <= iVar3 + iVar1) {
      param_1 = iVar3 + iVar1;
    }
    Reallocate(this,param_1);
  }
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Reallocate
// Address: 18000598c   Size: 75 bytes
// Mangled: ?Reallocate@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ATL::CSimpleStringT<unsigned short,0>::Reallocate(int) __ptr64 */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::Reallocate
          (CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  if ((*(int *)(*(longlong *)this + -0xc) < param_1) && (0 < param_1)) {
    lVar2 = (**(code **)(**(longlong **)(*(longlong *)this + -0x18) + 0x10))();
    if (lVar2 != 0) {
      *(longlong *)this = lVar2 + 0x18;
      return;
    }
  }
  ThrowMemoryException();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::ThrowMemoryException
// Address: 18000718c   Size: 14 bytes
// Mangled: ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
// ==========================================================================
/* protected: static void __cdecl ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException(void)
    */

void __cdecl ATL::CSimpleStringT<unsigned_short,0>::ThrowMemoryException(void)

{
                    /* WARNING: Subroutine does not return */
  BaseAtlThrow(-0x7ff8fff2);
}

