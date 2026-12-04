// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleStringT<unsigned_short,0>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Empty
// Address: 10006613   Size: 130 bytes
// Mangled: ?Empty@?$CSimpleStringT@G$0A@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CSimpleStringT<unsigned short,0>::Empty(void) */

void __thiscall ATL::CSimpleStringT<unsigned_short,0>::Empty(CSimpleStringT<unsigned_short,0> *this)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10008760;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar4 = *(int *)this;
  piVar1 = *(int **)(iVar4 + -0x10);
  if (*(int *)(iVar4 + -0xc) != 0) {
    if (*(int *)(iVar4 + -4) < 0) {
      if (*(int *)(iVar4 + -8) < 0) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8ffa9);
      }
      *(undefined4 *)(iVar4 + -0xc) = 0;
      **(undefined2 **)this = 0;
    }
    else {
      CStringData::Release((CStringData *)(iVar4 + -0x10));
      pcVar2 = *(code **)(*piVar1 + 0xc);
      Base::Initialize();
      iVar4 = (*pcVar2)(uVar3);
      *(int *)this = iVar4 + 0x10;
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Fork
// Address: 100066cd   Size: 144 bytes
// Mangled: ?Fork@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL::CSimpleStringT<unsigned short,0>::Fork(int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::Fork(CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  void *_Dst;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  void *_Src;
  rsize_t _MaxCount;
  
  _Dst = *(void **)this;
  iVar1 = *(int *)((int)_Dst + -0xc);
  pcVar2 = *(code **)(**(int **)((int)_Dst + -0x10) + 0x10);
  Base::Initialize();
  puVar3 = (undefined4 *)(*pcVar2)();
  _MaxCount = 2;
  pcVar2 = *(code **)*puVar3;
  _Src = (void *)param_1;
  Base::Initialize();
  iVar4 = (*pcVar2)();
  if (iVar4 == 0) {
    ThrowMemoryException();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (iVar1 < param_1) {
    param_1 = iVar1;
  }
  memcpy_s(_Dst,param_1 * 2 + 2,_Src,_MaxCount);
  *(int *)(iVar4 + 4) = iVar1;
  CStringData::Release((CStringData *)((int)_Dst + -0x10));
  *(int *)this = iVar4 + 0x10;
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::ThrowMemoryException
// Address: 10006763   Size: 10 bytes
// Mangled: ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
// ==========================================================================
/* protected: static void __cdecl ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException(void)
    */

void __cdecl ATL::CSimpleStringT<unsigned_short,0>::ThrowMemoryException(void)

{
                    /* WARNING: Subroutine does not return */
  BaseAtlThrow(-0x7ff8fff2);
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Reallocate
// Address: 10006774   Size: 72 bytes
// Mangled: ?Reallocate@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL::CSimpleStringT<unsigned short,0>::Reallocate(int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::Reallocate
          (CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)(*(int *)this + -0x10);
  if ((*(int *)(*(int *)this + -8) < param_1) && (0 < param_1)) {
    uVar4 = 2;
    pcVar1 = *(code **)(*(int *)*puVar3 + 8);
    Base::Initialize();
    iVar2 = (*pcVar1)(puVar3,param_1,uVar4);
    if (iVar2 != 0) {
      *(int *)this = iVar2 + 0x10;
      return;
    }
  }
  ThrowMemoryException();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
// Address: 100067c2   Size: 87 bytes
// Mangled: ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
          (CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)this;
  if (param_1 < *(int *)(iVar1 + -0xc)) {
    param_1 = *(int *)(iVar1 + -0xc);
  }
  if (*(int *)(iVar1 + -4) < 2) {
    iVar1 = *(int *)(iVar1 + -8);
    if (iVar1 < param_1) {
      if (iVar1 < 0x40000001) {
        iVar2 = iVar1 / 2;
      }
      else {
        iVar2 = 0x100000;
      }
      if (param_1 <= iVar2 + iVar1) {
        param_1 = iVar2 + iVar1;
      }
      Reallocate(this,param_1);
    }
  }
  else {
    Fork(this,param_1);
  }
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::SetLength
// Address: 100068f7   Size: 44 bytes
// Mangled: ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL::CSimpleStringT<unsigned short,0>::SetLength(int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::SetLength(CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  if ((param_1 < 0) || (*(int *)(*(int *)this + -8) < param_1)) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7ff8ffa9);
  }
  *(int *)(*(int *)this + -0xc) = param_1;
  *(undefined2 *)(*(int *)this + param_1 * 2) = 0;
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::SetString
// Address: 1000692a   Size: 126 bytes
// Mangled: ?SetString@?$CSimpleStringT@G$0A@@ATL@@QAEXPBGH@Z
// ==========================================================================
/* public: void __thiscall ATL::CSimpleStringT<unsigned short,0>::SetString(unsigned short const
   *,int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::SetString
          (CSimpleStringT<unsigned_short,0> *this,ushort *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *unaff_EBX;
  uint uVar3;
  rsize_t unaff_EDI;
  
  if (param_2 == 0) {
    Empty(this);
  }
  else {
    if (param_1 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
      BaseAtlThrow(-0x7ff8ffa9);
    }
    iVar1 = *(int *)this;
    uVar2 = *(uint *)(iVar1 + -0xc);
    uVar3 = (int)param_1 - iVar1 >> 1;
    if ((int)(1U - *(int *)(iVar1 + -4) | *(int *)(iVar1 + -8) - param_2) < 0) {
      PrepareWrite2(this,param_2);
    }
    if (uVar2 < uVar3) {
      memcpy_s(param_1,param_2 * 2,unaff_EBX,unaff_EDI);
    }
    else {
      memmove_s((void *)(*(int *)this + uVar3 * 2),param_2 * 2,unaff_EBX,unaff_EDI);
    }
    SetLength(this,param_2);
  }
  return;
}

