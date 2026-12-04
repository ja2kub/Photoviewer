// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleStringT<unsigned_short,0>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::SetString
// Address: 18000211c   Size: 232 bytes
// Mangled: ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
// ==========================================================================
/* public: void __cdecl ATL::CSimpleStringT<unsigned short,0>::SetString(unsigned short const *
   __ptr64) __ptr64 */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::SetString
          (CSimpleStringT<unsigned_short,0> *this,ushort *param_1)

{
  void *_Src;
  uint uVar1;
  void *_Dst;
  size_t _Size;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if (param_1 == (ushort *)0x0) {
LAB_1800021e6:
    Empty(this);
    return;
  }
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (param_1[lVar4] != 0);
  iVar3 = (int)lVar4;
  if (iVar3 == 0) goto LAB_1800021e6;
  lVar4 = *(longlong *)this;
  uVar5 = (longlong)param_1 - lVar4 >> 1;
  uVar1 = *(uint *)(lVar4 + -0x10);
  if ((int)(1U - *(int *)(lVar4 + -8) | *(int *)(lVar4 + -0xc) - iVar3) < 0) {
    PrepareWrite2(this,iVar3);
  }
  _Dst = *(void **)this;
  _Size = (longlong)iVar3 * 2;
  if (uVar1 < uVar5) {
    if (_Size == 0) goto LAB_1800021da;
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,param_1,_Size);
      goto LAB_1800021da;
    }
  }
  else {
    _Src = (void *)((longlong)_Dst + uVar5 * 2);
    if (_Size == 0) goto LAB_1800021da;
    if ((_Dst != (void *)0x0) && (_Src != (void *)0x0)) {
      memmove(_Dst,_Src,_Size);
      goto LAB_1800021da;
    }
  }
  puVar2 = (undefined4 *)_o__errno();
  *puVar2 = 0x16;
  _invalid_parameter_noinfo();
LAB_1800021da:
  SetLength(this,iVar3);
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::SetLength
// Address: 180002d58   Size: 56 bytes
// Mangled: ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
// ==========================================================================
/* private: void __cdecl ATL::CSimpleStringT<unsigned short,0>::SetLength(int) __ptr64 */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::SetLength(CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  code *pcVar1;
  
  if ((param_1 < 0) || (*(int *)(*(longlong *)this + -0xc) < param_1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(int *)(*(longlong *)this + -0x10) = param_1;
  *(undefined2 *)(*(longlong *)this + (longlong)param_1 * 2) = 0;
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::SetString
// Address: 180002fd0   Size: 258 bytes
// Mangled: ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
// ==========================================================================
/* public: void __cdecl ATL::CSimpleStringT<unsigned short,0>::SetString(unsigned short const *
   __ptr64,int) __ptr64 */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::SetString
          (CSimpleStringT<unsigned_short,0> *this,ushort *param_1,int param_2)

{
  void *_Src;
  uint uVar1;
  longlong lVar2;
  void *_Dst;
  code *pcVar3;
  size_t _Size;
  undefined4 *puVar4;
  ulonglong uVar5;
  
  if (param_2 == 0) {
    Empty(this);
    return;
  }
  if (param_1 == (ushort *)0x0) goto LAB_1800030c1;
  lVar2 = *(longlong *)this;
  uVar5 = (longlong)param_1 - lVar2 >> 1;
  uVar1 = *(uint *)(lVar2 + -0x10);
  if ((int)(1U - *(int *)(lVar2 + -8) | *(int *)(lVar2 + -0xc) - param_2) < 0) {
    PrepareWrite2(this,param_2);
  }
  _Dst = *(void **)this;
  _Size = (longlong)param_2 * 2;
  if (uVar1 < uVar5) {
    if (_Size != 0) {
      if (_Dst == (void *)0x0) goto LAB_180003071;
      memcpy(_Dst,param_1,_Size);
    }
  }
  else {
    _Src = (void *)((longlong)_Dst + uVar5 * 2);
    if (_Size != 0) {
      if ((_Dst == (void *)0x0) || (_Src == (void *)0x0)) {
LAB_180003071:
        puVar4 = (undefined4 *)_o__errno();
        *puVar4 = 0x16;
        _invalid_parameter_noinfo();
      }
      else {
        memmove(_Dst,_Src,_Size);
      }
    }
  }
  if ((-1 < param_2) && (param_2 <= *(int *)(*(longlong *)this + -0xc))) {
    *(int *)(*(longlong *)this + -0x10) = param_2;
    *(undefined2 *)(_Size + *(longlong *)this) = 0;
    return;
  }
LAB_1800030c1:
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
// Address: 180003228   Size: 102 bytes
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
// ATL::CSimpleStringT<unsigned_short,0>::Fork
// Address: 1800224a0   Size: 247 bytes
// Mangled: ?Fork@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ATL::CSimpleStringT<unsigned short,0>::Fork(int) __ptr64 */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::Fork(CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  void *_Dst;
  int *piVar1;
  int iVar2;
  void *_Src;
  size_t _Size;
  undefined8 *puVar3;
  longlong lVar4;
  undefined4 *puVar5;
  
  _Src = *(void **)this;
  iVar2 = *(int *)((longlong)_Src + -0x10);
  puVar3 = (undefined8 *)(**(code **)(**(longlong **)((longlong)_Src + -0x18) + 0x20))();
  lVar4 = (**(code **)*puVar3)(puVar3,param_1,2);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    ThrowMemoryException();
  }
  _Dst = (void *)(lVar4 + 0x18);
  if (iVar2 < param_1) {
    param_1 = iVar2;
  }
  _Size = (longlong)(param_1 + 1) * 2;
  if (_Size != 0) {
    if (_Dst != (void *)0x0) {
      if (_Src != (void *)0x0) {
        memcpy(_Dst,_Src,_Size);
        goto LAB_180022525;
      }
      memset(_Dst,0,_Size);
    }
    puVar5 = (undefined4 *)_o__errno();
    *puVar5 = 0x16;
    _invalid_parameter_noinfo();
  }
LAB_180022525:
  *(int *)(lVar4 + 8) = iVar2;
  LOCK();
  piVar1 = (int *)((longlong)_Src + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 2) {
    (**(code **)(**(longlong **)((longlong)_Src + -0x18) + 8))
              (*(longlong **)((longlong)_Src + -0x18),(longlong)_Src + -0x18);
  }
  *(void **)this = _Dst;
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::StringLength
// Address: 180026980   Size: 24 bytes
// Mangled: ?StringLength@?$CSimpleStringT@G$0A@@ATL@@SAHPEBG@Z
// ==========================================================================
/* public: static int __cdecl ATL::CSimpleStringT<unsigned short,0>::StringLength(unsigned short
   const * __ptr64) */

int __cdecl ATL::CSimpleStringT<unsigned_short,0>::StringLength(ushort *param_1)

{
  longlong lVar1;
  
  if (param_1 == (ushort *)0x0) {
    return 0;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_1[lVar1] != 0);
  return (int)lVar1;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::CloneData
// Address: 180027bb0   Size: 131 bytes
// Mangled: ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static struct ATL::CStringData * __ptr64 __cdecl ATL::CSimpleStringT<unsigned
   short,0>::CloneData(struct ATL::CStringData * __ptr64) */

CStringData * __cdecl ATL::CSimpleStringT<unsigned_short,0>::CloneData(CStringData *param_1)

{
  rsize_t _DstSize;
  undefined8 *puVar1;
  CStringData *pCVar2;
  
  puVar1 = (undefined8 *)(**(code **)(**(longlong **)param_1->pad_0x0 + 0x20))();
  if ((*(int *)&param_1->field_0x10 < 0) || (puVar1 != *(undefined8 **)param_1->pad_0x0)) {
    pCVar2 = (CStringData *)(**(code **)*puVar1)(puVar1,*(undefined4 *)(param_1->pad_0x0 + 8),2);
    if (pCVar2 == (CStringData *)0x0) {
                    /* WARNING: Subroutine does not return */
      ThrowMemoryException();
    }
    *(undefined4 *)(pCVar2->pad_0x0 + 8) = *(undefined4 *)(param_1->pad_0x0 + 8);
    _DstSize = (longlong)(*(int *)(param_1->pad_0x0 + 8) + 1) * 2;
    memcpy_s(pCVar2 + 1,_DstSize,param_1 + 1,_DstSize);
  }
  else {
    LOCK();
    *(int *)&param_1->field_0x10 = *(int *)&param_1->field_0x10 + 1;
    UNLOCK();
    pCVar2 = param_1;
  }
  return pCVar2;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
// Address: 1800286f0   Size: 72 bytes
// Mangled: ?ReleaseBuffer@?$CSimpleStringT@G$0A@@ATL@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ATL::CSimpleStringT<unsigned short,0>::ReleaseBuffer(int) __ptr64 */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
          (CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  code *pcVar1;
  
  if (param_1 == -1) {
    param_1 = StringLength(*(ushort **)this);
  }
  if ((param_1 < 0) || (*(int *)(*(longlong *)this + -0xc) < param_1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(int *)(*(longlong *)this + -0x10) = param_1;
  *(undefined2 *)(*(longlong *)this + (longlong)param_1 * 2) = 0;
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
// Address: 180028b84   Size: 63 bytes
// Mangled: ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(struct
   ATL::IAtlStringMgr * __ptr64) __ptr64 */

CSimpleStringT<unsigned_short,0> * __thiscall
ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
          (CSimpleStringT<unsigned_short,0> *this,IAtlStringMgr *param_1)

{
  code *pcVar1;
  CSimpleStringT<unsigned_short,0> *pCVar2;
  longlong lVar3;
  
  if (param_1 == (IAtlStringMgr *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar2 = (CSimpleStringT<unsigned_short,0> *)(*pcVar1)();
    return pCVar2;
  }
  lVar3 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1);
  *(longlong *)this = lVar3 + 0x18;
  return this;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Empty
// Address: 180033d38   Size: 85 bytes
// Mangled: ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ATL::CSimpleStringT<unsigned short,0>::Empty(void) __ptr64 */

void __thiscall ATL::CSimpleStringT<unsigned_short,0>::Empty(CSimpleStringT<unsigned_short,0> *this)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)this;
  plVar1 = *(longlong **)((CStringData *)(lVar2 + -0x18))->pad_0x0;
  if (*(int *)(lVar2 + -0x10) != 0) {
    if (*(int *)(lVar2 + -8) < 0) {
      SetLength(this,0);
    }
    else {
      CStringData::Release((CStringData *)(lVar2 + -0x18));
      lVar2 = (**(code **)(*plVar1 + 0x18))(plVar1);
      *(longlong *)this = lVar2 + 0x18;
    }
  }
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Reallocate
// Address: 18003b2f8   Size: 74 bytes
// Mangled: ?Reallocate@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ATL::CSimpleStringT<unsigned short,0>::Reallocate(int) __ptr64 */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::Reallocate
          (CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  longlong lVar1;
  
  if ((*(int *)(*(longlong *)this + -0xc) < param_1) && (0 < param_1)) {
    lVar1 = (**(code **)(**(longlong **)(*(longlong *)this + -0x18) + 0x10))();
    if (lVar1 != 0) {
      *(longlong *)this = lVar1 + 0x18;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ThrowMemoryException();
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::ThrowMemoryException
// Address: 18003c480   Size: 22 bytes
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
// ATL::CSimpleStringT<unsigned_short,0>::Append
// Address: 18003e53c   Size: 33 bytes
// Mangled: ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
// ==========================================================================
/* public: void __cdecl ATL::CSimpleStringT<unsigned short,0>::Append(unsigned short const *
   __ptr64) __ptr64 */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::Append
          (CSimpleStringT<unsigned_short,0> *this,ushort *param_1)

{
  int iVar1;
  
  iVar1 = StringLength(param_1);
  Append(this,param_1,iVar1);
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Append
// Address: 18003e564   Size: 147 bytes
// Mangled: ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
// ==========================================================================
/* public: void __cdecl ATL::CSimpleStringT<unsigned short,0>::Append(unsigned short const *
   __ptr64,int) __ptr64 */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::Append
          (CSimpleStringT<unsigned_short,0> *this,ushort *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  
  lVar2 = *(longlong *)this;
  uVar3 = (longlong)param_1 - lVar2 >> 1;
  uVar1 = *(uint *)(lVar2 + -0x10);
  iVar4 = uVar1 + param_2;
  if ((int)(1U - *(int *)(lVar2 + -8) | *(int *)(lVar2 + -0xc) - iVar4) < 0) {
    PrepareWrite2(this,iVar4);
  }
  if (uVar3 <= uVar1) {
    param_1 = (ushort *)(*(longlong *)this + uVar3 * 2);
  }
  memcpy_s((void *)(*(longlong *)this + (ulonglong)uVar1 * 2),(longlong)param_2 * 2,param_1,
           (longlong)param_2 * 2);
  SetLength(this,iVar4);
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
// Address: 18003fbd0   Size: 35 bytes
// Mangled: ?GetBuffer@?$CSimpleStringT@G$0A@@ATL@@QEAAPEAGXZ
// ==========================================================================
/* public: unsigned short * __ptr64 __cdecl ATL::CSimpleStringT<unsigned short,0>::GetBuffer(void)
   __ptr64 */

ushort * __thiscall
ATL::CSimpleStringT<unsigned_short,0>::GetBuffer(CSimpleStringT<unsigned_short,0> *this)

{
  if (1 < *(int *)(*(longlong *)this + -8)) {
    Fork(this,*(int *)(*(longlong *)this + -0x10));
  }
  return *(ushort **)this;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::operator=
// Address: 180059d44   Size: 107 bytes
// Mangled: ??4?$CSimpleStringT@G$0A@@ATL@@QEAAAEAV01@AEBV01@@Z
// ==========================================================================
/* public: class ATL::CSimpleStringT<unsigned short,0> & __ptr64 __cdecl
   ATL::CSimpleStringT<unsigned short,0>::operator=(class ATL::CSimpleStringT<unsigned short,0>
   const & __ptr64) __ptr64 */

CSimpleStringT<unsigned_short,0> * __thiscall
ATL::CSimpleStringT<unsigned_short,0>::operator=
          (CSimpleStringT<unsigned_short,0> *this,CSimpleStringT<unsigned_short,0> *param_1)

{
  ushort *puVar1;
  CStringData *pCVar2;
  CStringData *this_00;
  
  puVar1 = *(ushort **)param_1;
  pCVar2 = (CStringData *)(puVar1 + -0xc);
  this_00 = (CStringData *)(*(longlong *)this + -0x18);
  if (pCVar2 != this_00) {
    if ((*(int *)(*(longlong *)this + -8) < 0) ||
       (*(longlong *)pCVar2->pad_0x0 != *(longlong *)this_00->pad_0x0)) {
      SetString(this,puVar1,*(int *)(puVar1 + -8));
    }
    else {
      pCVar2 = CloneData(pCVar2);
      CStringData::Release(this_00);
      *(CStringData **)this = pCVar2 + 1;
    }
  }
  return this;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
// Address: 18006dd68   Size: 163 bytes
// Mangled: ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEBGHPEAUIAtlStringMgr@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(unsigned
   short const * __ptr64,int,struct ATL::IAtlStringMgr * __ptr64) __ptr64 */

CSimpleStringT<unsigned_short,0> * __thiscall
ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
          (CSimpleStringT<unsigned_short,0> *this,ushort *param_1,int param_2,IAtlStringMgr *param_3
          )

{
  code *pcVar1;
  CSimpleStringT<unsigned_short,0> *pCVar2;
  longlong lVar3;
  
  if (param_3 == (IAtlStringMgr *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar2 = (CSimpleStringT<unsigned_short,0> *)(*pcVar1)();
    return pCVar2;
  }
  if ((param_1 == (ushort *)0x0) && (param_2 != 0)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    pCVar2 = (CSimpleStringT<unsigned_short,0> *)(*pcVar1)();
    return pCVar2;
  }
  lVar3 = (*(code *)**(undefined8 **)param_3)(param_3,param_2,2);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    ThrowMemoryException();
  }
  *(longlong *)this = lVar3 + 0x18;
  SetLength(this,param_2);
  memcpy_s(*(void **)this,(longlong)param_2 * 2,param_1,(longlong)param_2 * 2);
  return this;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Concatenate
// Address: 180081bd4   Size: 166 bytes
// Mangled: ?Concatenate@?$CSimpleStringT@G$0A@@ATL@@KAXAEAV12@PEBGH1H@Z
// ==========================================================================
/* protected: static void __cdecl ATL::CSimpleStringT<unsigned short,0>::Concatenate(class
   ATL::CSimpleStringT<unsigned short,0> & __ptr64,unsigned short const * __ptr64,int,unsigned short
   const * __ptr64,int) */

void __cdecl
ATL::CSimpleStringT<unsigned_short,0>::Concatenate
          (CSimpleStringT<unsigned_short,0> *param_1,ushort *param_2,int param_3,ushort *param_4,
          int param_5)

{
  void *_Dst;
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_3 + param_5;
  if ((int)(1U - *(int *)(*(longlong *)param_1 + -8) | *(int *)(*(longlong *)param_1 + -0xc) - iVar1
           ) < 0) {
    PrepareWrite2(param_1,iVar1);
  }
  _Dst = *(void **)param_1;
  _DstSize = (longlong)param_3 * 2;
  memcpy_s(_Dst,_DstSize,param_2,_DstSize);
  memcpy_s((void *)(_DstSize + (longlong)_Dst),(longlong)param_5 * 2,param_4,(longlong)param_5 * 2);
  SetLength(param_1,iVar1);
  return;
}

