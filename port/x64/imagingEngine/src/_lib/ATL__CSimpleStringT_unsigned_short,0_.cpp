// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleStringT<unsigned_short,0>
#include "../../types.h"

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
// Address: 180003dc8   Size: 63 bytes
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
// ATL__CSimpleStringT<unsigned_short,0>::~CSimpleStringT<unsigned_short,0>
// Address: 180004554   Size: 12 bytes
// Mangled: ??1?$CSimpleStringT@G$0A@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CSimpleStringT__unsigned_short_0__dtor_CSimpleStringT__unsigned_short_0(void)
   __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__dtor_CSimpleStringT__unsigned_short_0
          (CSimpleStringT__unsigned_short_0 *self)

{
  CStringData__Release((CStringData *)(*(longlong *)self + -0x18));
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::Fork
// Address: 1800068c0   Size: 212 bytes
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
  puVar2 = (undefined8 *)(**(code **)(**(longlong **)((longlong)_Src + -0x18) + 0x20))(*(void **)(((longlong)_Src + -0x18)));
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
        goto LAB_180006965;
      }
      memset(_Dst,0,_Size);
    }
    puVar4 = (undefined4 *)_o__errno();
    *puVar4 = 0x16;
    _o__invalid_parameter_noinfo();
  }
LAB_180006965:
  *(int *)(lVar3 + 8) = iVar1;
  CStringData__Release((CStringData *)((longlong)_Src + -0x18));
  *(void **)self = _Dst;
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::PrepareWrite2
// Address: 180007ac0   Size: 102 bytes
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
// Address: 180007e54   Size: 74 bytes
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
    void *pData = (void *)(*(longlong *)self + -0x18);
    longlong *pMgr = *(longlong **)pData;
    lVar1 = (**(code **)(*pMgr + 0x10))(pMgr, pData, param_1, 2);
    if (lVar1 != 0) {
      *(longlong *)self = lVar1 + 0x18;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ThrowMemoryException();
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::SetLength
// Address: 180008958   Size: 56 bytes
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
// Address: 180008a50   Size: 282 bytes
// Mangled: ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ATL__CSimpleStringT__unsigned_short_0__SetString(unsigned short const *
   __ptr64,int) __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__SetString
          (CSimpleStringT__unsigned_short_0 *self,ushort *param_1,int param_2)

{
  uint uVar1;
  longlong *plVar2;
  void *_Dst;
  code *pcVar3;
  rsize_t _Size;
  longlong lVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  
  if (param_2 == 0) {
    lVar4 = *(longlong *)self;
    plVar2 = *(longlong **)((CStringData *)(lVar4 + -0x18))->pad_0x0;
    if (*(int *)(lVar4 + -0x10) != 0) {
      if (*(int *)(lVar4 + -8) < 0) {
        SetLength(self,0);
      }
      else {
        CStringData__Release((CStringData *)(lVar4 + -0x18));
        lVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
        *(longlong *)self = lVar4 + 0x18;
      }
    }
  }
  else {
    if (param_1 == (ushort *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    lVar4 = *(longlong *)self;
    uVar1 = *(uint *)(lVar4 + -0x10);
    uVar6 = (longlong)param_1 - lVar4 >> 1;
    if ((int)(1U - *(int *)(lVar4 + -8) | *(int *)(lVar4 + -0xc) - param_2) < 0) {
      PrepareWrite2(self,param_2);
    }
    _Dst = *(void **)self;
    _Size = (longlong)param_2 * 2;
    if (uVar1 < uVar6) {
      if (_Size != 0) {
        if (_Dst == (void *)0x0) {
          puVar5 = (undefined4 *)_o__errno();
          *puVar5 = 0x16;
          _o__invalid_parameter_noinfo();
        }
        else {
          memcpy(_Dst,param_1,_Size);
        }
      }
    }
    else {
      memmove_s(_Dst,_Size,(void *)((longlong)_Dst + uVar6 * 2),_Size);
    }
    SetLength(self,param_2);
  }
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::StringLength
// Address: 180008ca0   Size: 24 bytes
// Mangled: ?StringLength@?$CSimpleStringT@G$0A@@ATL@@SAHPEBG@Z
// ==========================================================================
/* public: static int __cdecl ATL__CSimpleStringT__unsigned_short_0__StringLength(unsigned short
   const * __ptr64) */

int __cdecl ATL__CSimpleStringT__unsigned_short_0__StringLength(ushort *param_1)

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
// ATL__CSimpleStringT<unsigned_short,0>::ThrowMemoryException
// Address: 180008d80   Size: 22 bytes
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
// ATL__CSimpleStringT<unsigned_short,0>::CloneData
// Address: 18001dc90   Size: 170 bytes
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
  
  puVar1 = (undefined8 *)(**(code **)(**(longlong **)param_1->pad_0x0 + 0x20))(*(void **)(param_1->pad_0x0));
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
      _o__invalid_parameter_noinfo();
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
// ATL__CSimpleStringT<unsigned_short,0>::Concatenate
// Address: 1800551a0   Size: 248 bytes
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
        goto LAB_180055232;
      }
      memset(pvVar1,0,sVar2);
    }
    puVar3 = (undefined4 *)_o__errno();
    *puVar3 = 0x16;
    _o__invalid_parameter_noinfo();
  }
LAB_180055232:
  pvVar1 = (void *)(sVar2 + (longlong)pvVar1);
  sVar2 = (longlong)param_5 * 2;
  if (sVar2 != 0) {
    if (pvVar1 != (void *)0x0) {
      if (param_4 != (ushort *)0x0) {
        memcpy(pvVar1,param_4,sVar2);
        goto LAB_180055270;
      }
      memset(pvVar1,0,sVar2);
    }
    puVar3 = (undefined4 *)_o__errno();
    *puVar3 = 0x16;
    _o__invalid_parameter_noinfo();
  }
LAB_180055270:
  SetLength(param_1,iVar4);
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::ReleaseBuffer
// Address: 18006ed78   Size: 29 bytes
// Mangled: ?ReleaseBuffer@?$CSimpleStringT@G$0A@@ATL@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer(int) __ptr64 */

void __thiscall
ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
          (CSimpleStringT__unsigned_short_0 *self,int param_1)

{
  int iVar1;
  
  iVar1 = StringLength(*(ushort **)self);
  SetLength(self,iVar1);
  return;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
// Address: 180091e40   Size: 204 bytes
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
    _o__invalid_parameter_noinfo();
  }
  return self;
}

// ==========================================================================
// ATL__CSimpleStringT<unsigned_short,0>::Append
// Address: 180092738   Size: 188 bytes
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
        goto LAB_1800927d2;
      }
      memset(_Dst,0,_Size);
    }
    puVar3 = (undefined4 *)_o__errno();
    *puVar3 = 0x16;
    _o__invalid_parameter_noinfo();
  }
LAB_1800927d2:
  SetLength(self,iVar5);
  return;
}

