// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleStringT_unsigned_short_0
#include "../../compat.h"

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0::Empty
// Address: 10006613   Size: 130 bytes
// Mangled: ?Empty@?$CSimpleStringT@G$0A@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CSimpleStringT<unsigned short,0>::Empty(void) */

void __thiscall ATL__CSimpleStringT_unsigned_short_0__Empty(CSimpleStringT_unsigned_short_0 *self)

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
  iVar4 = *(int *)self;
  piVar1 = *(int **)(iVar4 + -0x10);
  if (*(int *)(iVar4 + -0xc) != 0) {
    if (*(int *)(iVar4 + -4) < 0) {
      if (*(int *)(iVar4 + -8) < 0) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8ffa9);
      }
      *(undefined4 *)(iVar4 + -0xc) = 0;
      **(undefined2 **)self = 0;
    }
    else {
      CStringData__Release((CStringData *)(iVar4 + -0x10));
      pcVar2 = *(code **)(*piVar1 + 0xc);
      Base_Initialize();
      iVar4 = (*pcVar2)(uVar3);
      *(int *)self = iVar4 + 0x10;
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0::Fork
// Address: 100066cd   Size: 144 bytes
// Mangled: ?Fork@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL__CSimpleStringT<unsigned short,0>::Fork(int) */

void __thiscall
ATL__CSimpleStringT_unsigned_short_0__Fork(CSimpleStringT_unsigned_short_0 *self,int param_1)

{
  void *_Dst;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  void *_Src;
  rsize_t _MaxCount;
  
  _Dst = *(void **)self;
  iVar1 = *(int *)((int)_Dst + -0xc);
  pcVar2 = *(code **)(**(int **)((int)_Dst + -0x10) + 0x10);
  Base_Initialize();
  puVar3 = (undefined4 *)(*pcVar2)();
  _MaxCount = 2;
  pcVar2 = *(code **)*puVar3;
  _Src = (void *)param_1;
  Base_Initialize();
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
  CStringData__Release((CStringData *)((int)_Dst + -0x10));
  *(int *)self = iVar4 + 0x10;
  return;
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0::ThrowMemoryException
// Address: 10006763   Size: 10 bytes
// Mangled: ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
// ==========================================================================
/* protected: static void __cdecl ATL__CSimpleStringT<unsigned short,0>::ThrowMemoryException(void)
    */

void __cdecl ATL__CSimpleStringT_unsigned_short_0__ThrowMemoryException(void)

{
                    /* WARNING: Subroutine does not return */
  BaseAtlThrow(-0x7ff8fff2);
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0::Reallocate
// Address: 10006774   Size: 72 bytes
// Mangled: ?Reallocate@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL__CSimpleStringT<unsigned short,0>::Reallocate(int) */

void __thiscall
ATL__CSimpleStringT_unsigned_short_0__Reallocate
          (CSimpleStringT_unsigned_short_0 *self,int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)(*(int *)self + -0x10);
  if ((*(int *)(*(int *)self + -8) < param_1) && (0 < param_1)) {
    uVar4 = 2;
    pcVar1 = *(code **)(*(int *)*puVar3 + 8);
    Base_Initialize();
    iVar2 = (*pcVar1)(puVar3,param_1,uVar4);
    if (iVar2 != 0) {
      *(int *)self = iVar2 + 0x10;
      return;
    }
  }
  ThrowMemoryException();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0::PrepareWrite2
// Address: 100067c2   Size: 87 bytes
// Mangled: ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL__CSimpleStringT<unsigned short,0>::PrepareWrite2(int) */

void __thiscall
ATL__CSimpleStringT_unsigned_short_0__PrepareWrite2
          (CSimpleStringT_unsigned_short_0 *self,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)self;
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
      Reallocate(self,param_1);
    }
  }
  else {
    Fork(self,param_1);
  }
  return;
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0::SetLength
// Address: 100068f7   Size: 44 bytes
// Mangled: ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL__CSimpleStringT<unsigned short,0>::SetLength(int) */

void __thiscall
ATL__CSimpleStringT_unsigned_short_0__SetLength(CSimpleStringT_unsigned_short_0 *self,int param_1)

{
  if ((param_1 < 0) || (*(int *)(*(int *)self + -8) < param_1)) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7ff8ffa9);
  }
  *(int *)(*(int *)self + -0xc) = param_1;
  *(undefined2 *)(*(int *)self + param_1 * 2) = 0;
  return;
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0::SetString
// Address: 1000692a   Size: 126 bytes
// Mangled: ?SetString@?$CSimpleStringT@G$0A@@ATL@@QAEXPBGH@Z
// ==========================================================================
/* public: void __thiscall ATL__CSimpleStringT<unsigned short,0>::SetString(unsigned short const
   *,int) */

void __thiscall
ATL__CSimpleStringT_unsigned_short_0__SetString
          (CSimpleStringT_unsigned_short_0 *self,ushort *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *unaff_EBX;
  uint uVar3;
  rsize_t unaff_EDI;
  
  if (param_2 == 0) {
    Empty(self);
  }
  else {
    if (param_1 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
      BaseAtlThrow(-0x7ff8ffa9);
    }
    iVar1 = *(int *)self;
    uVar2 = *(uint *)(iVar1 + -0xc);
    uVar3 = (int)param_1 - iVar1 >> 1;
    if ((int)(1U - *(int *)(iVar1 + -4) | *(int *)(iVar1 + -8) - param_2) < 0) {
      PrepareWrite2(self,param_2);
    }
    if (uVar2 < uVar3) {
      memcpy_s(param_1,param_2 * 2,unaff_EBX,unaff_EDI);
    }
    else {
      memmove_s((void *)(*(int *)self + uVar3 * 2),param_2 * 2,unaff_EBX,unaff_EDI);
    }
    SetLength(self,param_2);
  }
  return;
}

