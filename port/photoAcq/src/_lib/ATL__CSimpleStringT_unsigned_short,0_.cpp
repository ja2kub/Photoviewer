// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleStringT_unsigned_short_0
#include "../../compat.h"

// ==========================================================================
// StringLength
// Address: 10011fde   Size: 28 bytes
// Mangled: ?StringLength@?$CSimpleStringT@G$0A@@ATL@@SAHPBG@Z
// ==========================================================================
/* public: static int __cdecl ATL__CSimpleStringT__StringLength(unsigned short
   const *) */

int ATL__CSimpleStringT_unsigned_short_0__StringLength(ushort *param_1)

{
  short *psVar1;
  short sVar2;
  short *in_ECX;
  
  if (in_ECX == (short *)0x0) {
    return 0;
  }
  psVar1 = in_ECX + 1;
  do {
    sVar2 = *in_ECX;
    in_ECX = in_ECX + 1;
  } while (sVar2 != 0);
  return (int)in_ECX - (int)psVar1 >> 1;
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0__operator_unsigned_short_const*
// Address: 10014c1c   Size: 3 bytes
// Mangled: ??B?$CSimpleStringT@G$0A@@ATL@@QBEPBGXZ
// ==========================================================================
/* public: __thiscall ATL__CSimpleStringT<unsigned short,0>operator unsigned short const
   *(void)const  */

ushort * __thiscall
ATL__CSimpleStringT_unsigned_short_0__operator_unsigned_short_const_
          (CSimpleStringT_unsigned_short_0 *self)

{
  return *(ushort **)self;
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0__ReleaseBuffer
// Address: 10014c42   Size: 36 bytes
// Mangled: ?ReleaseBuffer@?$CSimpleStringT@G$0A@@ATL@@QAEXH@Z
// ==========================================================================
/* public: void __thiscall ATL__CSimpleStringT__ReleaseBuffer(int) */

void __thiscall
ATL__CSimpleStringT_unsigned_short_0__ReleaseBuffer
          (CSimpleStringT_unsigned_short_0 *self,int param_1)

{
  ushort *unaff_ESI;
  
  if (param_1 == -1) {
    param_1 = StringLength(unaff_ESI);
  }
  SetLength(self, param_1);
  return;
}

// ==========================================================================
// Empty
// Address: 10015005   Size: 113 bytes
// Mangled: ?Empty@?$CSimpleStringT@G$0A@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CSimpleStringT__Empty(void) */

void __thiscall ATL__CSimpleStringT_unsigned_short_0__Empty(CSimpleStringT_unsigned_short_0 *self)

{
  int *piVar1;
  code *pcVar2;
  ItemData *pIVar3;
  int iVar4;
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  pIVar3 = (ItemData *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  iVar4 = *(int *)self;
  piVar1 = *(int **)(iVar4 + -0x10);
  if (*(int *)(iVar4 + -0xc) != 0) {
    if (*(int *)(iVar4 + -4) < 0) {
      SetLength(self,0);
    }
    else {
      CStringData__Release((CStringData *)(iVar4 + -0x10));
      pcVar2 = *(code **)(*piVar1 + 0xc);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,unaff_EDI);
      iVar4 = (*pcVar2)();
      *(int *)self = iVar4 + 0x10;
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Fork
// Address: 10015081   Size: 143 bytes
// Mangled: ?Fork@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL__CSimpleStringT__Fork(int) */

void __thiscall__ATL__CSimpleStringT_unsigned_short_0__Fork(CSimpleStringT_unsigned_short_0 *self,int param_1)

{
  void *_Dst;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  void *_Src;
  rsize_t _MaxCount;
  
  _Dst = *(void **)self;
  iVar1 = *(int *)((int)_Dst + -0xc);
  pcVar2 = *(code **)(**(int **)((int)_Dst + -0x10) + 0x10);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  puVar3 = (undefined4 *)(*pcVar2)();
  _MaxCount = 2;
  pcVar2 = *(code **)*puVar3;
  _Src = (void *)param_1;
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,2);
  iVar4 = (*pcVar2)();
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    ThrowMemoryException();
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
// ThrowMemoryException
// Address: 10015117   Size: 12 bytes
// Mangled: ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
// ==========================================================================
/* protected: static void __cdecl ATL__CSimpleStringT__ThrowMemoryException(void)
    */

void __cdecl ATL__CSimpleStringT_unsigned_short_0__ThrowMemoryException(void)

{
  code *pcVar1;
  
  ATL__BaseAtlThrow(-0x7ff8fff2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// Reallocate
// Address: 10015129   Size: 71 bytes
// Mangled: ?Reallocate@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL__CSimpleStringT__Reallocate(int) */

void __thiscall
ATL__CSimpleStringT_unsigned_short_0__Reallocate
          (CSimpleStringT_unsigned_short_0 *self,int param_1)

{
  code *pcVar1;
  int iVar2;
  ItemData *pIVar3;
  undefined4 uVar4;
  
  pIVar3 = (ItemData *)(*(int *)self + -0x10);
  if ((*(int *)(*(int *)self + -8) < param_1) && (0 < param_1)) {
    uVar4 = 2;
    pcVar1 = *(code **)(**(int **)pIVar3 + 8);
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_1);
    iVar2 = (*pcVar1)(pIVar3,param_1,uVar4);
    if (iVar2 != 0) {
      *(int *)self = iVar2 + 0x10;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ThrowMemoryException();
}

// ==========================================================================
// PrepareWrite2
// Address: 10015177   Size: 87 bytes
// Mangled: ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL__CSimpleStringT__PrepareWrite2(int) */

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
      Reallocate(self, param_1);
    }
  }
  else {
    Fork(self, param_1);
  }
  return;
}

// ==========================================================================
// GetBuffer
// Address: 100151d4   Size: 41 bytes
// Mangled: ?GetBuffer@?$CSimpleStringT@G$0A@@ATL@@QAEPAGH@Z
// ==========================================================================
/* public: unsigned short * __thiscall ATL__CSimpleStringT__GetBuffer(int) */

ushort * __thiscall__ATL__CSimpleStringT_unsigned_short_0__GetBuffer(CSimpleStringT_unsigned_short_0 *self,int param_1)

{
  if ((int)(1U - *(int *)(*(int *)self + -4) | *(int *)(*(int *)self + -8) - param_1) < 0) {
    PrepareWrite2(self, param_1);
  }
  return *(ushort **)self;
}

// ==========================================================================
// CopyCharsOverlapped
// Address: 10015203   Size: 82 bytes
// Mangled: ?CopyCharsOverlapped@?$CSimpleStringT@G$0A@@ATL@@SAXPAGIPBGH@Z
// ==========================================================================
/* public: static void __cdecl ATL__CSimpleStringT__CopyCharsOverlapped(unsigned
   short *,unsigned int,unsigned short const *,int) */

void __cdecl
ATL__CSimpleStringT_unsigned_short_0__CopyCharsOverlapped
          (ushort *param_1,uint param_2,ushort *param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  void *in_ECX;
  int in_EDX;
  
  uVar1 = param_2 * 2;
  if (uVar1 == 0) {
    return;
  }
  if ((in_ECX == (void *)0x0) || (param_1 == (ushort *)0x0)) {
    puVar2 = (undefined4 *)o__errno();
    *puVar2 = 0x16;
  }
  else {
    if (uVar1 <= (uint)(in_EDX * 2)) {
      memmove(in_ECX,param_1,uVar1);
      return;
    }
    puVar2 = (undefined4 *)o__errno();
    *puVar2 = 0x22;
  }
  __o__invalid_parameter_noinfo();
  return;
}

// ==========================================================================
// SetLength
// Address: 1001525b   Size: 46 bytes
// Mangled: ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL__CSimpleStringT__SetLength(int) */

void __thiscall__ATL__CSimpleStringT_unsigned_short_0__SetLength(CSimpleStringT_unsigned_short_0 *self,int param_1)

{
  code *pcVar1;
  
  if ((param_1 < 0) || (*(int *)(*(int *)self + -8) < param_1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(int *)(*(int *)self + -0xc) = param_1;
  *(undefined2 *)(*(int *)self + param_1 * 2) = 0;
  return;
}

// ==========================================================================
// SetString
// Address: 1001528f   Size: 119 bytes
// Mangled: ?SetString@?$CSimpleStringT@G$0A@@ATL@@QAEXPBGH@Z
// ==========================================================================
/* public: void __thiscall ATL__CSimpleStringT__SetString(unsigned short const
   *,int) */

void __thiscall
ATL__CSimpleStringT_unsigned_short_0__SetString
          (CSimpleStringT_unsigned_short_0 *self,ushort *param_1,int param_2)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  rsize_t unaff_EBX;
  ushort *unaff_EDI;
  
  if (param_2 == 0) {
    Empty(self);
  }
  else {
    if (param_1 == (ushort *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
    }
    uVar3 = (int)param_1 - *(int *)self >> 1;
    uVar1 = *(uint *)(*(int *)self + -0xc);
    puVar2 = GetBuffer(self,param_2);
    if (uVar1 < uVar3) {
      memcpy_s(param_1,param_2 * 2,unaff_EDI,unaff_EBX);
    }
    else {
      CopyCharsOverlapped(puVar2 + uVar3,param_2,unaff_EDI,unaff_EBX);
    }
    SetLength(self,param_2);
  }
  return;
}

// ==========================================================================
// CSimpleStringT_unsigned_short_0
// Address: 1001530c   Size: 59 bytes
// Mangled: ??0?$CSimpleStringT@G$0A@@ATL@@QAE@PAUIAtlStringMgr@1@@Z
// ==========================================================================
/* public: __thiscall ATL__CSimpleStringT<unsigned short,0>CSimpleStringT<unsigned short,0>(struct
   ATL__IAtlStringMgr *) */

CSimpleStringT_unsigned_short_0 * __thiscall
ATL__CSimpleStringT_unsigned_short_0__CSimpleStringT_unsigned_short_0
          (CSimpleStringT_unsigned_short_0 *self,IAtlStringMgr *param_1)

{
  code *pcVar1;
  int iVar2;
  ItemData *unaff_ESI;
  uint unaff_EDI;
  
  if (param_1 == (IAtlStringMgr *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  pcVar1 = *(code **)(*(int *)param_1 + 0xc);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_ESI,unaff_EDI);
  iVar2 = (*pcVar1)();
  *(int *)self = iVar2 + 0x10;
  return self;
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0__Append
// Address: 1001ace7   Size: 85 bytes
// Mangled: ?Append@?$CSimpleStringT@G$0A@@ATL@@QAEXPBGH@Z
// ==========================================================================
/* public: void __thiscall ATL__CSimpleStringT__Append(unsigned short const *,int)
    */

void __thiscall
ATL__CSimpleStringT_unsigned_short_0__Append
          (CSimpleStringT_unsigned_short_0 *self,ushort *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  rsize_t unaff_ESI;
  uint uVar4;
  void *unaff_EDI;
  
  uVar4 = (int)param_1 - *(int *)self >> 1;
  uVar1 = *(uint *)(*(int *)self + -0xc);
  iVar2 = uVar1 + param_2;
  puVar3 = GetBuffer(self,iVar2);
  if (uVar4 <= uVar1) {
    param_1 = puVar3 + uVar4;
  }
  memcpy_s(param_1,param_2 * 2,unaff_EDI,unaff_ESI);
  SetLength(self,iVar2);
  return;
}

// ==========================================================================
// CloneData
// Address: 1001ad42   Size: 116 bytes
// Mangled: ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPAUCStringData@2@PAU32@@Z
// ==========================================================================
/* private: static struct ATL__CStringData * __cdecl ATL__CSimpleStringT<unsigned
   short,0>CloneData(struct ATL__CStringData *) */

CStringData * __cdecl ATL__CSimpleStringT_unsigned_short_0__CloneData(CStringData *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  CStringData *pCVar3;
  CStringData *in_ECX;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  ItemData *_Src;
  rsize_t _MaxCount;
  
  pcVar1 = *(code **)(**(int **)in_ECX + 0x10);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  puVar2 = (undefined4 *)(*pcVar1)();
  pCVar3 = in_ECX + 0xc;
  if ((*(int *)pCVar3 < 0) || (puVar2 != *(undefined4 **)in_ECX)) {
    _MaxCount = 2;
    _Src = *(ItemData **)(in_ECX + 4);
    pcVar1 = *(code **)*puVar2;
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(_Src,2);
    pCVar3 = (CStringData *)(*pcVar1)();
    if (pCVar3 == (CStringData *)0x0) {
                    /* WARNING: Subroutine does not return */
      ThrowMemoryException();
    }
    *(int *)(pCVar3 + 4) = *(int *)(in_ECX + 4);
    memcpy_s(in_ECX + 0x10,*(int *)(in_ECX + 4) * 2 + 2,_Src,_MaxCount);
  }
  else {
    LOCK();
    *(int *)pCVar3 = *(int *)pCVar3 + 1;
    UNLOCK();
    pCVar3 = in_ECX;
  }
  return pCVar3;
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0__operator=
// Address: 1001e7d2   Size: 80 bytes
// Mangled: ??4?$CSimpleStringT@G$0A@@ATL@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* public: class ATL__CSimpleStringT<unsigned short,0> & __thiscall ATL__CSimpleStringT<unsigned
   short,0>operator=(class ATL__CSimpleStringT<unsigned short,0> const &) */

CSimpleStringT_unsigned_short_0 * __thiscall__ATL__CSimpleStringT_unsigned_short_0__operator_assign(CSimpleStringT_unsigned_short_0 *self,CSimpleStringT_unsigned_short_0 *param_1)

{
  ushort *puVar1;
  CStringData *pCVar2;
  CStringData *unaff_ESI;
  CStringData *this_00;
  
  puVar1 = *(ushort **)param_1;
  this_00 = (CStringData *)(*(int *)self + -0x10);
  if ((CStringData *)(puVar1 + -8) != this_00) {
    if ((*(int *)(*(int *)self + -4) < 0) || (*(int *)(puVar1 + -8) != *(int *)this_00)) {
      SetString(self,puVar1,*(int *)(puVar1 + -6));
    }
    else {
      pCVar2 = CloneData(unaff_ESI);
      CStringData__Release(this_00);
      *(CStringData **)self = pCVar2 + 0x10;
    }
  }
  return self;
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0__AppendChar
// Address: 10035eed   Size: 47 bytes
// Mangled: ?AppendChar@?$CSimpleStringT@G$0A@@ATL@@QAEXG@Z
// ==========================================================================
/* public: void __thiscall ATL__CSimpleStringT__AppendChar(unsigned short) */

void __thiscall
ATL__CSimpleStringT_unsigned_short_0__AppendChar
          (CSimpleStringT_unsigned_short_0 *self,ushort param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar2 = *(int *)(*(int *)self + -0xc);
  iVar1 = iVar2 + 1;
  puVar3 = GetBuffer(self,iVar1);
  puVar3[iVar2] = param_1;
  SetLength(self,iVar1);
  return;
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0__GetAt
// Address: 100388dd   Size: 39 bytes
// Mangled: ?GetAt@?$CSimpleStringT@G$0A@@ATL@@QBEGH@Z
// ==========================================================================
/* public: unsigned short __thiscall ATL__CSimpleStringT__GetAt(int)const  */

ushort __thiscall__ATL__CSimpleStringT_unsigned_short_0__GetAt(CSimpleStringT_unsigned_short_0 *self,int param_1)

{
  code *pcVar1;
  ushort uVar2;
  
  if ((param_1 < 0) || (*(int *)(*(int *)self + -0xc) < param_1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  return *(ushort *)(*(int *)self + param_1 * 2);
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0__Concatenate
// Address: 10042cd7   Size: 84 bytes
// Mangled: ?Concatenate@?$CSimpleStringT@G$0A@@ATL@@KAXAAV12@PBGH1H@Z
// ==========================================================================
/* protected: static void __cdecl ATL__CSimpleStringT__Concatenate(class
   ATL__CSimpleStringT<unsigned short,0> &,unsigned short const *,int,unsigned short const *,int) */

void __cdecl
ATL__CSimpleStringT_unsigned_short_0__Concatenate
          (CSimpleStringT_unsigned_short_0 *param_1,ushort *param_2,int param_3,ushort *param_4,
          int param_5)

{
  CSimpleStringT_unsigned_short_0 *in_ECX;
  void *in_EDX;
  rsize_t unaff_ESI;
  void *unaff_EDI;
  rsize_t _DstSize;
  
  GetBuffer(in_ECX,(int)(param_1 + param_3));
  _DstSize = (int)param_1 * 2;
  memcpy_s(in_EDX,_DstSize,unaff_EDI,unaff_ESI);
  memcpy_s(param_2,param_3 * 2,in_EDX,_DstSize);
  SetLength(in_ECX,(int)(param_1 + param_3));
  return;
}

// ==========================================================================
// ATL__CSimpleStringT_unsigned_short_0__LockBuffer
// Address: 10064395   Size: 43 bytes
// Mangled: ?LockBuffer@?$CSimpleStringT@G$0A@@ATL@@QAEPAGXZ
// ==========================================================================
/* public: unsigned short * __thiscall ATL__CSimpleStringT__LockBuffer(void) */

ushort * __thiscall__ATL__CSimpleStringT_unsigned_short_0__LockBuffer(CSimpleStringT_unsigned_short_0 *self)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)self;
  if (1 < *(int *)(iVar2 + -4)) {
    Fork(self,*(int *)(iVar2 + -0xc));
    iVar2 = *(int *)self;
  }
  piVar1 = (int *)(iVar2 + -4);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(iVar2 + -4) = 0xffffffff;
  }
  return *(ushort **)self;
}

