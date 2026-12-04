// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleStringT<unsigned_short,0>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::StringLength
// Address: 10011fde   Size: 28 bytes
// Mangled: ?StringLength@?$CSimpleStringT@G$0A@@ATL@@SAHPBG@Z
// ==========================================================================
/* public: static int __cdecl ATL::CSimpleStringT<unsigned short,0>::StringLength(unsigned short
   const *) */

int ATL::CSimpleStringT<unsigned_short,0>::StringLength(ushort *param_1)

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
// ATL::CSimpleStringT<unsigned_short,0>::operator_unsigned_short_const*
// Address: 10014c1c   Size: 3 bytes
// Mangled: ??B?$CSimpleStringT@G$0A@@ATL@@QBEPBGXZ
// ==========================================================================
/* public: __thiscall ATL::CSimpleStringT<unsigned short,0>::operator unsigned short const
   *(void)const  */

ushort * __thiscall
ATL::CSimpleStringT<unsigned_short,0>::operator_unsigned_short_const_
          (CSimpleStringT<unsigned_short,0> *this)

{
  return *(ushort **)this;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
// Address: 10014c42   Size: 36 bytes
// Mangled: ?ReleaseBuffer@?$CSimpleStringT@G$0A@@ATL@@QAEXH@Z
// ==========================================================================
/* public: void __thiscall ATL::CSimpleStringT<unsigned short,0>::ReleaseBuffer(int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
          (CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  ushort *unaff_ESI;
  
  if (param_1 == -1) {
    param_1 = StringLength(unaff_ESI);
  }
  SetLength(this,param_1);
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Empty
// Address: 10015005   Size: 113 bytes
// Mangled: ?Empty@?$CSimpleStringT@G$0A@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CSimpleStringT<unsigned short,0>::Empty(void) */

void __thiscall ATL::CSimpleStringT<unsigned_short,0>::Empty(CSimpleStringT<unsigned_short,0> *this)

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
  iVar4 = *(int *)this;
  piVar1 = *(int **)(iVar4 + -0x10);
  if (*(int *)(iVar4 + -0xc) != 0) {
    if (*(int *)(iVar4 + -4) < 0) {
      SetLength(this,0);
    }
    else {
      CStringData::Release((CStringData *)(iVar4 + -0x10));
      pcVar2 = *(code **)(*piVar1 + 0xc);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors(pIVar3,unaff_EDI);
      iVar4 = (*pcVar2)();
      *(int *)this = iVar4 + 0x10;
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Fork
// Address: 10015081   Size: 143 bytes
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
  uint unaff_ESI;
  ItemData *unaff_EDI;
  void *_Src;
  rsize_t _MaxCount;
  
  _Dst = *(void **)this;
  iVar1 = *(int *)((int)_Dst + -0xc);
  pcVar2 = *(code **)(**(int **)((int)_Dst + -0x10) + 0x10);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  puVar3 = (undefined4 *)(*pcVar2)();
  _MaxCount = 2;
  pcVar2 = *(code **)*puVar3;
  _Src = (void *)param_1;
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)param_1,2);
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
  CStringData::Release((CStringData *)((int)_Dst + -0x10));
  *(int *)this = iVar4 + 0x10;
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::ThrowMemoryException
// Address: 10015117   Size: 12 bytes
// Mangled: ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
// ==========================================================================
/* protected: static void __cdecl ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException(void)
    */

void __cdecl ATL::CSimpleStringT<unsigned_short,0>::ThrowMemoryException(void)

{
  code *pcVar1;
  
  ATL::BaseAtlThrow(-0x7ff8fff2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Reallocate
// Address: 10015129   Size: 71 bytes
// Mangled: ?Reallocate@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL::CSimpleStringT<unsigned short,0>::Reallocate(int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::Reallocate
          (CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  code *pcVar1;
  int iVar2;
  ItemData *pIVar3;
  undefined4 uVar4;
  
  pIVar3 = (ItemData *)(*(int *)this + -0x10);
  if ((*(int *)(*(int *)this + -8) < param_1) && (0 < param_1)) {
    uVar4 = 2;
    pcVar1 = *(code **)(**(int **)pIVar3 + 8);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_1);
    iVar2 = (*pcVar1)(pIVar3,param_1,uVar4);
    if (iVar2 != 0) {
      *(int *)this = iVar2 + 0x10;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ThrowMemoryException();
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
// Address: 10015177   Size: 87 bytes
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
// ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
// Address: 100151d4   Size: 41 bytes
// Mangled: ?GetBuffer@?$CSimpleStringT@G$0A@@ATL@@QAEPAGH@Z
// ==========================================================================
/* public: unsigned short * __thiscall ATL::CSimpleStringT<unsigned short,0>::GetBuffer(int) */

ushort * __thiscall
ATL::CSimpleStringT<unsigned_short,0>::GetBuffer(CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  if ((int)(1U - *(int *)(*(int *)this + -4) | *(int *)(*(int *)this + -8) - param_1) < 0) {
    PrepareWrite2(this,param_1);
  }
  return *(ushort **)this;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::CopyCharsOverlapped
// Address: 10015203   Size: 82 bytes
// Mangled: ?CopyCharsOverlapped@?$CSimpleStringT@G$0A@@ATL@@SAXPAGIPBGH@Z
// ==========================================================================
/* public: static void __cdecl ATL::CSimpleStringT<unsigned short,0>::CopyCharsOverlapped(unsigned
   short *,unsigned int,unsigned short const *,int) */

void __cdecl
ATL::CSimpleStringT<unsigned_short,0>::CopyCharsOverlapped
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
// ATL::CSimpleStringT<unsigned_short,0>::SetLength
// Address: 1001525b   Size: 46 bytes
// Mangled: ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL::CSimpleStringT<unsigned short,0>::SetLength(int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::SetLength(CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  code *pcVar1;
  
  if ((param_1 < 0) || (*(int *)(*(int *)this + -8) < param_1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(int *)(*(int *)this + -0xc) = param_1;
  *(undefined2 *)(*(int *)this + param_1 * 2) = 0;
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::SetString
// Address: 1001528f   Size: 119 bytes
// Mangled: ?SetString@?$CSimpleStringT@G$0A@@ATL@@QAEXPBGH@Z
// ==========================================================================
/* public: void __thiscall ATL::CSimpleStringT<unsigned short,0>::SetString(unsigned short const
   *,int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::SetString
          (CSimpleStringT<unsigned_short,0> *this,ushort *param_1,int param_2)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  rsize_t unaff_EBX;
  ushort *unaff_EDI;
  
  if (param_2 == 0) {
    Empty(this);
  }
  else {
    if (param_1 == (ushort *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    }
    uVar3 = (int)param_1 - *(int *)this >> 1;
    uVar1 = *(uint *)(*(int *)this + -0xc);
    puVar2 = GetBuffer(this,param_2);
    if (uVar1 < uVar3) {
      memcpy_s(param_1,param_2 * 2,unaff_EDI,unaff_EBX);
    }
    else {
      CopyCharsOverlapped(puVar2 + uVar3,param_2,unaff_EDI,unaff_EBX);
    }
    SetLength(this,param_2);
  }
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
// Address: 1001530c   Size: 59 bytes
// Mangled: ??0?$CSimpleStringT@G$0A@@ATL@@QAE@PAUIAtlStringMgr@1@@Z
// ==========================================================================
/* public: __thiscall ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(struct
   ATL::IAtlStringMgr *) */

CSimpleStringT<unsigned_short,0> * __thiscall
ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
          (CSimpleStringT<unsigned_short,0> *this,IAtlStringMgr *param_1)

{
  code *pcVar1;
  int iVar2;
  ItemData *unaff_ESI;
  uint unaff_EDI;
  
  if (param_1 == (IAtlStringMgr *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  pcVar1 = *(code **)(*(int *)param_1 + 0xc);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_ESI,unaff_EDI);
  iVar2 = (*pcVar1)();
  *(int *)this = iVar2 + 0x10;
  return this;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Append
// Address: 1001ace7   Size: 85 bytes
// Mangled: ?Append@?$CSimpleStringT@G$0A@@ATL@@QAEXPBGH@Z
// ==========================================================================
/* public: void __thiscall ATL::CSimpleStringT<unsigned short,0>::Append(unsigned short const *,int)
    */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::Append
          (CSimpleStringT<unsigned_short,0> *this,ushort *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  rsize_t unaff_ESI;
  uint uVar4;
  void *unaff_EDI;
  
  uVar4 = (int)param_1 - *(int *)this >> 1;
  uVar1 = *(uint *)(*(int *)this + -0xc);
  iVar2 = uVar1 + param_2;
  puVar3 = GetBuffer(this,iVar2);
  if (uVar4 <= uVar1) {
    param_1 = puVar3 + uVar4;
  }
  memcpy_s(param_1,param_2 * 2,unaff_EDI,unaff_ESI);
  SetLength(this,iVar2);
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::CloneData
// Address: 1001ad42   Size: 116 bytes
// Mangled: ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPAUCStringData@2@PAU32@@Z
// ==========================================================================
/* private: static struct ATL::CStringData * __cdecl ATL::CSimpleStringT<unsigned
   short,0>::CloneData(struct ATL::CStringData *) */

CStringData * __cdecl ATL::CSimpleStringT<unsigned_short,0>::CloneData(CStringData *param_1)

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
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  puVar2 = (undefined4 *)(*pcVar1)();
  pCVar3 = in_ECX + 0xc;
  if ((*(int *)pCVar3 < 0) || (puVar2 != *(undefined4 **)in_ECX)) {
    _MaxCount = 2;
    _Src = *(ItemData **)(in_ECX + 4);
    pcVar1 = *(code **)*puVar2;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(_Src,2);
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
// ATL::CSimpleStringT<unsigned_short,0>::operator=
// Address: 1001e7d2   Size: 80 bytes
// Mangled: ??4?$CSimpleStringT@G$0A@@ATL@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* public: class ATL::CSimpleStringT<unsigned short,0> & __thiscall ATL::CSimpleStringT<unsigned
   short,0>::operator=(class ATL::CSimpleStringT<unsigned short,0> const &) */

CSimpleStringT<unsigned_short,0> * __thiscall
ATL::CSimpleStringT<unsigned_short,0>::operator=
          (CSimpleStringT<unsigned_short,0> *this,CSimpleStringT<unsigned_short,0> *param_1)

{
  ushort *puVar1;
  CStringData *pCVar2;
  CStringData *unaff_ESI;
  CStringData *this_00;
  
  puVar1 = *(ushort **)param_1;
  this_00 = (CStringData *)(*(int *)this + -0x10);
  if ((CStringData *)(puVar1 + -8) != this_00) {
    if ((*(int *)(*(int *)this + -4) < 0) || (*(int *)(puVar1 + -8) != *(int *)this_00)) {
      SetString(this,puVar1,*(int *)(puVar1 + -6));
    }
    else {
      pCVar2 = CloneData(unaff_ESI);
      CStringData::Release(this_00);
      *(CStringData **)this = pCVar2 + 0x10;
    }
  }
  return this;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::AppendChar
// Address: 10035eed   Size: 47 bytes
// Mangled: ?AppendChar@?$CSimpleStringT@G$0A@@ATL@@QAEXG@Z
// ==========================================================================
/* public: void __thiscall ATL::CSimpleStringT<unsigned short,0>::AppendChar(unsigned short) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::AppendChar
          (CSimpleStringT<unsigned_short,0> *this,ushort param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar2 = *(int *)(*(int *)this + -0xc);
  iVar1 = iVar2 + 1;
  puVar3 = GetBuffer(this,iVar1);
  puVar3[iVar2] = param_1;
  SetLength(this,iVar1);
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::GetAt
// Address: 100388dd   Size: 39 bytes
// Mangled: ?GetAt@?$CSimpleStringT@G$0A@@ATL@@QBEGH@Z
// ==========================================================================
/* public: unsigned short __thiscall ATL::CSimpleStringT<unsigned short,0>::GetAt(int)const  */

ushort __thiscall
ATL::CSimpleStringT<unsigned_short,0>::GetAt(CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  code *pcVar1;
  ushort uVar2;
  
  if ((param_1 < 0) || (*(int *)(*(int *)this + -0xc) < param_1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  return *(ushort *)(*(int *)this + param_1 * 2);
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Concatenate
// Address: 10042cd7   Size: 84 bytes
// Mangled: ?Concatenate@?$CSimpleStringT@G$0A@@ATL@@KAXAAV12@PBGH1H@Z
// ==========================================================================
/* protected: static void __cdecl ATL::CSimpleStringT<unsigned short,0>::Concatenate(class
   ATL::CSimpleStringT<unsigned short,0> &,unsigned short const *,int,unsigned short const *,int) */

void __cdecl
ATL::CSimpleStringT<unsigned_short,0>::Concatenate
          (CSimpleStringT<unsigned_short,0> *param_1,ushort *param_2,int param_3,ushort *param_4,
          int param_5)

{
  CSimpleStringT<unsigned_short,0> *in_ECX;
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
// ATL::CSimpleStringT<unsigned_short,0>::LockBuffer
// Address: 10064395   Size: 43 bytes
// Mangled: ?LockBuffer@?$CSimpleStringT@G$0A@@ATL@@QAEPAGXZ
// ==========================================================================
/* public: unsigned short * __thiscall ATL::CSimpleStringT<unsigned short,0>::LockBuffer(void) */

ushort * __thiscall
ATL::CSimpleStringT<unsigned_short,0>::LockBuffer(CSimpleStringT<unsigned_short,0> *this)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)this;
  if (1 < *(int *)(iVar2 + -4)) {
    Fork(this,*(int *)(iVar2 + -0xc));
    iVar2 = *(int *)this;
  }
  piVar1 = (int *)(iVar2 + -4);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(iVar2 + -4) = 0xffffffff;
  }
  return *(ushort **)this;
}

