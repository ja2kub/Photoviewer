// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleStringT<unsigned_short,0>
#include "../../types.h"

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
// Address: 18000665c   Size: 63 bytes
// Mangled: ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0(struct
   ATL__IAtlStringMgr * __ptr64) __ptr64 */

CSimpleStringT__unsigned_short_0 * __thiscall
ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
          (CSimpleStringT__unsigned_short_0 *self,IAtlStringMgr *param_1)

{
  code *pcVar1;
  CSimpleStringT__unsigned_short_0 *pCVar2;
  longlong lVar3;
  
  if (param_1 == (IAtlStringMgr *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar2 = (CSimpleStringT__unsigned_short_0 *)(*pcVar1)();
    return pCVar2;
  }
  lVar3 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1);
  *(longlong *)self = lVar3 + 0x18;
  return self;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::Empty
// Address: 18000698c   Size: 85 bytes
// Mangled: ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ATL__CSimpleStringT__unsigned_short_0__Empty(void) __ptr64 */

void __thiscall ATL__CSimpleStringT__unsigned_short_0__Empty(CSimpleStringT__unsigned_short_0 *self)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)self;
  plVar1 = *(longlong **)((CStringData *)(lVar2 + -0x18))->pad_0x0;
  if (*(int *)(lVar2 + -0x10) != 0) {
    if (*(int *)(lVar2 + -8) < 0) {
      SetLength(self,0);
    }
    else {
      CStringData__Release((CStringData *)(lVar2 + -0x18));
      lVar2 = (**(code **)(*plVar1 + 0x18))(plVar1);
      *(longlong *)self = lVar2 + 0x18;
    }
  }
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::Fork
// Address: 1800069e8   Size: 212 bytes
// Mangled: ?Fork@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ATL__CSimpleStringT__unsigned_short_0__Fork(int) __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__Fork(CSimpleStringT__unsigned_short_0 *self,int param_1)

{
  void *_Dst;
  int iVar1;
  void *_Src;
  size_t _Size;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 *puVar4;
  
  _Src = *(void **)self;
  iVar1 = *(int *)((longlong)_Src + -0x10);
  puVar2 = (undefined8 *)(**(code **)(**(longlong **)((longlong)_Src + -0x18) + 0x20))();
  lVar3 = (**(code **)*puVar2)(puVar2,param_1,2);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    ThrowMemoryException();
  }
  _Dst = (void *)(lVar3 + 0x18);
  if (iVar1 < param_1) {
    param_1 = iVar1;
  }
  _Size = (longlong)(param_1 + 1) * 2;
  if (_Size != 0) {
    if (_Dst != (void *)0x0) {
      if (_Src != (void *)0x0) {
        memcpy(_Dst,_Src,_Size);
        goto LAB_180006a8d;
      }
      memset(_Dst,0,_Size);
    }
    puVar4 = (undefined4 *)_o__errno();
    *puVar4 = 0x16;
    _invalid_parameter_noinfo();
  }
LAB_180006a8d:
  *(int *)(lVar3 + 8) = iVar1;
  CStringData__Release((CStringData *)((longlong)_Src + -0x18));
  *(void **)self = _Dst;
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::PrepareWrite2
// Address: 180007108   Size: 102 bytes
// Mangled: ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
// ==========================================================================
/* private: void __cdecl ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2(int) __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
          (CSimpleStringT__unsigned_short_0 *self,int param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = *(longlong *)self;
  if (param_1 < *(int *)(lVar2 + -0x10)) {
    param_1 = *(int *)(lVar2 + -0x10);
  }
  if (1 < *(int *)(lVar2 + -8)) {
    Fork(self,param_1);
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
    Reallocate(self,param_1);
  }
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::Reallocate
// Address: 180007178   Size: 74 bytes
// Mangled: ?Reallocate@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ATL__CSimpleStringT__unsigned_short_0__Reallocate(int) __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__Reallocate
          (CSimpleStringT__unsigned_short_0 *self,int param_1)

{
  longlong lVar1;
  
  if ((*(int *)(*(longlong *)self + -0xc) < param_1) && (0 < param_1)) {
    lVar1 = (**(code **)(**(longlong **)(*(longlong *)self + -0x18) + 0x10))();
    if (lVar1 != 0) {
      *(longlong *)self = lVar1 + 0x18;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ThrowMemoryException();
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::ReleaseBuffer
// Address: 1800071fc   Size: 36 bytes
// Mangled: ?ReleaseBuffer@?$CSimpleStringT@G$0A@@ATL@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer(int) __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
          (CSimpleStringT__unsigned_short_0 *self,int param_1)

{
  if (param_1 == -1) {
    param_1 = ocslen(*(ushort **)self);
  }
  SetLength(self,param_1);
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::SetLength
// Address: 180007228   Size: 56 bytes
// Mangled: ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
// ==========================================================================
/* private: void __cdecl ATL__CSimpleStringT__unsigned_short_0__SetLength(int) __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__SetLength(CSimpleStringT__unsigned_short_0 *self,int param_1)

{
  code *pcVar1;
  
  if ((param_1 < 0) || (*(int *)(*(longlong *)self + -0xc) < param_1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(int *)(*(longlong *)self + -0x10) = param_1;
  *(undefined2 *)(*(longlong *)self + (longlong)param_1 * 2) = 0;
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::SetString
// Address: 180007268   Size: 235 bytes
// Mangled: ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
// ==========================================================================
/* public: void __cdecl ATL__CSimpleStringT__unsigned_short_0__SetString(unsigned short const *
   __ptr64,int) __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__SetString
          (CSimpleStringT__unsigned_short_0 *self,ushort *param_1,int param_2)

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
    Empty(self);
    return;
  }
  if (param_1 == (ushort *)0x0) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  lVar2 = *(longlong *)self;
  uVar5 = (longlong)param_1 - lVar2 >> 1;
  uVar1 = *(uint *)(lVar2 + -0x10);
  if ((int)(1U - *(int *)(lVar2 + -8) | *(int *)(lVar2 + -0xc) - param_2) < 0) {
    PrepareWrite2(self,param_2);
  }
  _Dst = *(void **)self;
  _Size = (longlong)param_2 * 2;
  if (uVar1 < uVar5) {
    if (_Size == 0) goto LAB_18000732e;
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,param_1,_Size);
      goto LAB_18000732e;
    }
  }
  else {
    _Src = (void *)((longlong)_Dst + uVar5 * 2);
    if (_Size == 0) goto LAB_18000732e;
    if ((_Dst != (void *)0x0) && (_Src != (void *)0x0)) {
      memmove(_Dst,_Src,_Size);
      goto LAB_18000732e;
    }
  }
  puVar4 = (undefined4 *)_o__errno();
  *puVar4 = 0x16;
  _invalid_parameter_noinfo();
LAB_18000732e:
  SetLength(self,param_2);
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::ThrowMemoryException
// Address: 18000735c   Size: 22 bytes
// Mangled: ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
// ==========================================================================
/* protected: static void __cdecl ATL__CSimpleStringT__unsigned_short_0__ThrowMemoryException(void)
    */

void __cdecl ATL__CSimpleStringT__unsigned_short_0__ThrowMemoryException(void)

{
  code *pcVar1;
  
  ATL__BaseAtlThrow(-0x7ff8fff2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::Append
// Address: 180008020   Size: 33 bytes
// Mangled: ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
// ==========================================================================
/* public: void __cdecl ATL__CSimpleStringT__unsigned_short_0__Append(unsigned short const *
   __ptr64) __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__Append
          (CSimpleStringT__unsigned_short_0 *self,ushort *param_1)

{
  int iVar1;
  
  iVar1 = ocslen(param_1);
  Append(self,param_1,iVar1);
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::Append
// Address: 180008048   Size: 188 bytes
// Mangled: ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
// ==========================================================================
/* public: void __cdecl ATL__CSimpleStringT__unsigned_short_0__Append(unsigned short const *
   __ptr64,int) __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__Append
          (CSimpleStringT__unsigned_short_0 *self,ushort *param_1,int param_2)

{
  void *_Dst;
  uint uVar1;
  longlong lVar2;
  size_t _Size;
  undefined4 *puVar3;
  ulonglong uVar4;
  int iVar5;
  
  lVar2 = *(longlong *)self;
  uVar4 = (longlong)param_1 - lVar2 >> 1;
  uVar1 = *(uint *)(lVar2 + -0x10);
  iVar5 = uVar1 + param_2;
  if ((int)(1U - *(int *)(lVar2 + -8) | *(int *)(lVar2 + -0xc) - iVar5) < 0) {
    PrepareWrite2(self,iVar5);
  }
  if (uVar4 <= uVar1) {
    param_1 = (ushort *)(*(longlong *)self + uVar4 * 2);
  }
  _Dst = (void *)(*(longlong *)self + (ulonglong)uVar1 * 2);
  _Size = (longlong)param_2 * 2;
  if (_Size != 0) {
    if (_Dst != (void *)0x0) {
      if (param_1 != (ushort *)0x0) {
        memcpy(_Dst,param_1,_Size);
        goto LAB_1800080e2;
      }
      memset(_Dst,0,_Size);
    }
    puVar3 = (undefined4 *)_o__errno();
    *puVar3 = 0x16;
    _invalid_parameter_noinfo();
  }
LAB_1800080e2:
  SetLength(self,iVar5);
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::CloneData
// Address: 1800084c4   Size: 170 bytes
// Mangled: ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static struct ATL__CStringData * __ptr64 __cdecl ATL__CSimpleStringT<unsigned
   short,0>::CloneData(struct ATL__CStringData * __ptr64) */

CStringData * __cdecl ATL__CSimpleStringT__unsigned_short_0__CloneData(CStringData *param_1)

{
  CStringData *_Dst;
  size_t _Size;
  undefined8 *puVar1;
  CStringData *pCVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined8 *)(**(code **)(**(longlong **)param_1->pad_0x0 + 0x20))();
  if ((*(int *)&param_1->field_0x10 < 0) || (puVar1 != *(undefined8 **)param_1->pad_0x0)) {
    pCVar2 = (CStringData *)(**(code **)*puVar1)(puVar1,*(undefined4 *)(param_1->pad_0x0 + 8),2);
    if (pCVar2 == (CStringData *)0x0) {
                    /* WARNING: Subroutine does not return */
      ThrowMemoryException();
    }
    *(undefined4 *)(pCVar2->pad_0x0 + 8) = *(undefined4 *)(param_1->pad_0x0 + 8);
    _Dst = pCVar2 + 1;
    _Size = (longlong)(*(int *)(param_1->pad_0x0 + 8) + 1) * 2;
    if (_Size != 0) {
      if (_Dst != (CStringData *)0x0) {
        if (param_1 + 1 != (CStringData *)0x0) {
          memcpy(_Dst,param_1 + 1,_Size);
          return pCVar2;
        }
        memset(_Dst,0,_Size);
      }
      puVar3 = (undefined4 *)_o__errno();
      *puVar3 = 0x16;
      _invalid_parameter_noinfo();
    }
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
// ATL__CSimpleStringT<unsigned_short,0>::Truncate
// Address: 18000c628   Size: 65 bytes
// Mangled: ?Truncate@?$CSimpleStringT@G$0A@@ATL@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ATL__CSimpleStringT__unsigned_short_0__Truncate(int) __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__Truncate(CSimpleStringT__unsigned_short_0 *self,int param_1)

{
  if ((int)(1U - *(int *)(*(longlong *)self + -8) | *(int *)(*(longlong *)self + -0xc) - param_1) <
      0) {
    PrepareWrite2(self,param_1);
  }
  SetLength(self,param_1);
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::operator_assign
// Address: 18000cd54   Size: 107 bytes
// Mangled: ??4?$CSimpleStringT@G$0A@@ATL@@QEAAAEAV01@AEBV01@@Z
// ==========================================================================
/* public: class ATL__CSimpleStringT__unsigned_short_0 & __ptr64 __cdecl
   ATL__CSimpleStringT__unsigned_short_0__operator_assign(class ATL__CSimpleStringT__unsigned_short_0
   const & __ptr64) __ptr64 */

CSimpleStringT__unsigned_short_0 * __thiscall
ATL__CSimpleStringT__unsigned_short_0__operator_assign
          (CSimpleStringT__unsigned_short_0 *self,CSimpleStringT__unsigned_short_0 *param_1)

{
  ushort *puVar1;
  CStringData *pCVar2;
  CStringData *this_00;
  
  puVar1 = *(ushort **)param_1;
  pCVar2 = (CStringData *)(puVar1 + -0xc);
  this_00 = (CStringData *)(*(longlong *)self + -0x18);
  if (pCVar2 != this_00) {
    if ((*(int *)(*(longlong *)self + -8) < 0) ||
       (*(longlong *)pCVar2->pad_0x0 != *(longlong *)this_00->pad_0x0)) {
      SetString(self,puVar1,*(int *)(puVar1 + -8));
    }
    else {
      pCVar2 = CloneData(pCVar2);
      CStringData__Release(this_00);
      *(CStringData **)self = pCVar2 + 1;
    }
  }
  return self;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::GetBuffer
// Address: 18000e190   Size: 35 bytes
// Mangled: ?GetBuffer@?$CSimpleStringT@G$0A@@ATL@@QEAAPEAGXZ
// ==========================================================================
/* public: unsigned short * __ptr64 __cdecl ATL__CSimpleStringT__unsigned_short_0__GetBuffer(void)
   __ptr64 */

ushort * __thiscall
ATL__CSimpleStringT__unsigned_short_0__GetBuffer(CSimpleStringT__unsigned_short_0 *self)

{
  if (1 < *(int *)(*(longlong *)self + -8)) {
    Fork(self,*(int *)(*(longlong *)self + -0x10));
  }
  return *(ushort **)self;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::AppendChar
// Address: 18002973c   Size: 99 bytes
// Mangled: ?AppendChar@?$CSimpleStringT@G$0A@@ATL@@QEAAXG@Z
// ==========================================================================
/* public: void __cdecl ATL__CSimpleStringT__unsigned_short_0__AppendChar(unsigned short) __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__AppendChar
          (CSimpleStringT__unsigned_short_0 *self,ushort param_1)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = *(longlong *)self;
  uVar1 = *(uint *)(lVar2 + -0x10);
  iVar3 = uVar1 + 1;
  if ((int)(1U - *(int *)(lVar2 + -8) | *(int *)(lVar2 + -0xc) - iVar3) < 0) {
    PrepareWrite2(self,iVar3);
  }
  *(ushort *)(*(longlong *)self + (ulonglong)uVar1 * 2) = param_1;
  SetLength(self,iVar3);
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::GetAt
// Address: 180029d20   Size: 46 bytes
// Mangled: ?GetAt@?$CSimpleStringT@G$0A@@ATL@@QEBAGH@Z
// ==========================================================================
/* public: unsigned short __cdecl ATL__CSimpleStringT__unsigned_short_0__GetAt(int)const __ptr64 */

ushort __thiscall
ATL__CSimpleStringT__unsigned_short_0__GetAt(CSimpleStringT__unsigned_short_0 *self,int param_1)

{
  code *pcVar1;
  ushort uVar2;
  
  if ((param_1 < 0) || (*(int *)(*(longlong *)self + -0x10) < param_1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  return *(ushort *)(*(longlong *)self + (longlong)param_1 * 2);
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
// Address: 18002ed50   Size: 204 bytes
// Mangled: ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEBGHPEAUIAtlStringMgr@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0(unsigned
   short const * __ptr64,int,struct ATL__IAtlStringMgr * __ptr64) __ptr64 */

CSimpleStringT__unsigned_short_0 * __thiscall
ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
          (CSimpleStringT__unsigned_short_0 *self,ushort *param_1,int param_2,IAtlStringMgr *param_3
          )

{
  void *_Dst;
  code *pcVar1;
  size_t _Size;
  CSimpleStringT__unsigned_short_0 *pCVar2;
  longlong lVar3;
  undefined4 *puVar4;
  
  if (param_3 == (IAtlStringMgr *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar2 = (CSimpleStringT__unsigned_short_0 *)(*pcVar1)();
    return pCVar2;
  }
  if ((param_1 == (ushort *)0x0) && (param_2 != 0)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    pCVar2 = (CSimpleStringT__unsigned_short_0 *)(*pcVar1)();
    return pCVar2;
  }
  lVar3 = (*(code *)**(undefined8 **)param_3)(param_3,param_2,2);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    ThrowMemoryException();
  }
  *(longlong *)self = lVar3 + 0x18;
  SetLength(self,param_2);
  _Dst = *(void **)self;
  _Size = (longlong)param_2 * 2;
  if (_Size != 0) {
    if (_Dst != (void *)0x0) {
      if (param_1 != (ushort *)0x0) {
        memcpy(_Dst,param_1,_Size);
        return self;
      }
      memset(_Dst,0,_Size);
    }
    puVar4 = (undefined4 *)_o__errno();
    *puVar4 = 0x16;
    _invalid_parameter_noinfo();
  }
  return self;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::Concatenate
// Address: 180035664   Size: 248 bytes
// Mangled: ?Concatenate@?$CSimpleStringT@G$0A@@ATL@@KAXAEAV12@PEBGH1H@Z
// ==========================================================================
/* protected: static void __cdecl ATL__CSimpleStringT__unsigned_short_0__Concatenate(class
   ATL__CSimpleStringT__unsigned_short_0 & __ptr64,unsigned short const * __ptr64,int,unsigned short
   const * __ptr64,int) */

void __cdecl
ATL__CSimpleStringT__unsigned_short_0__Concatenate
          (CSimpleStringT__unsigned_short_0 *param_1,ushort *param_2,int param_3,ushort *param_4,
          int param_5)

{
  void *pvVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_3 + param_5;
  if ((int)(1U - *(int *)(*(longlong *)param_1 + -8) | *(int *)(*(longlong *)param_1 + -0xc) - iVar4
           ) < 0) {
    PrepareWrite2(param_1,iVar4);
  }
  pvVar1 = *(void **)param_1;
  sVar2 = (longlong)param_3 * 2;
  if (sVar2 != 0) {
    if (pvVar1 != (void *)0x0) {
      if (param_2 != (ushort *)0x0) {
        memcpy(pvVar1,param_2,sVar2);
        goto LAB_1800356f6;
      }
      memset(pvVar1,0,sVar2);
    }
    puVar3 = (undefined4 *)_o__errno();
    *puVar3 = 0x16;
    _invalid_parameter_noinfo();
  }
LAB_1800356f6:
  pvVar1 = (void *)(sVar2 + (longlong)pvVar1);
  sVar2 = (longlong)param_5 * 2;
  if (sVar2 != 0) {
    if (pvVar1 != (void *)0x0) {
      if (param_4 != (ushort *)0x0) {
        memcpy(pvVar1,param_4,sVar2);
        goto LAB_180035734;
      }
      memset(pvVar1,0,sVar2);
    }
    puVar3 = (undefined4 *)_o__errno();
    *puVar3 = 0x16;
    _invalid_parameter_noinfo();
  }
LAB_180035734:
  SetLength(param_1,iVar4);
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::LockBuffer
// Address: 1800617d0   Size: 51 bytes
// Mangled: ?LockBuffer@?$CSimpleStringT@G$0A@@ATL@@QEAAPEAGXZ
// ==========================================================================
/* public: unsigned short * __ptr64 __cdecl ATL__CSimpleStringT__unsigned_short_0__LockBuffer(void)
   __ptr64 */

ushort * __thiscall
ATL__CSimpleStringT__unsigned_short_0__LockBuffer(CSimpleStringT__unsigned_short_0 *self)

{
  int *piVar1;
  longlong lVar2;
  
  if (1 < *(int *)(*(longlong *)self + -8)) {
    Fork(self,*(int *)(*(longlong *)self + -0x10));
  }
  lVar2 = *(longlong *)self;
  piVar1 = (int *)(lVar2 + -8);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(lVar2 + -8) = 0xffffffff;
  }
  return *(ushort **)self;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::UnlockBuffer
// Address: 180061ff4   Size: 26 bytes
// Mangled: ?UnlockBuffer@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CSimpleStringT__unsigned_short_0__UnlockBuffer(void) __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__UnlockBuffer(CSimpleStringT__unsigned_short_0 *self)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)self;
  if ((*(int *)(lVar1 + -8) < 0) &&
     (iVar2 = *(int *)(lVar1 + -8) + 1, *(int *)(lVar1 + -8) = iVar2, iVar2 == 0)) {
    *(undefined4 *)(lVar1 + -8) = 1;
  }
  return;
}

