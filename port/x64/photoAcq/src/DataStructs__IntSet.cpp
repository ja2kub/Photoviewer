// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DataStructs__IntSet
#include "../types.h"

// ==========================================================================
// DataStructs__IntSet__IntSet
// Address: 18004b090   Size: 46 bytes
// Mangled: ??0IntSet@DataStructs@@QEAA@AEBV01@@Z
// ==========================================================================
/* public: __cdecl DataStructs__IntSet__IntSet(class DataStructs__IntSet const & __ptr64) __ptr64 */

IntSet * __thiscall DataStructs__IntSet__IntSet(IntSet *self,IntSet *param_1)

{
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)((longlong)&self->field_0x8 + 4) = 0;
  self->field_0x10 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x8 = 0xffffffff;
  operator_assign(self,param_1);
  return self;
}

// ==========================================================================
// DataStructs__IntSet__operator_assign
// Address: 18008b228   Size: 208 bytes
// Mangled: ??4IntSet@DataStructs@@QEAAAEAV01@AEBV01@@Z
// ==========================================================================
/* public: class DataStructs__IntSet & __ptr64 __cdecl DataStructs__IntSet__operator_assign(class
   DataStructs__IntSet const & __ptr64) __ptr64 */

IntSet * __thiscall DataStructs__IntSet__operator_assign(IntSet *self,IntSet *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 auVar3[16];
  __uint64 _Var4;
  void *pvVar5;
  
  iVar2 = *(int *)((longlong)&param_1->field_0x8 + 4);
  puVar1 = &self->field_0x10;
  if (*(int *)((longlong)&self->field_0x8 + 4) < iVar2) {
    GhidraSub((void *)&(auVar3), 8, 8) = 0;
    GhidraSub((void *)&(auVar3), 0, 8) = (longlong)iVar2;
    _Var4 = SUB168(ZEXT816(4) * auVar3,0);
    if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
      _Var4 = 0xffffffffffffffff;
    }
    pvVar5 = BasePrivate__New(_Var4,true);
    *(undefined4 *)((longlong)&self->field_0x8 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0x8 + 4);
    BasePrivate__Delete((void *)*puVar1);
    *puVar1 = pvVar5;
  }
  if ((void *)param_1->field_0x10 != (void *)0x0) {
    memcpy((void *)*puVar1,(void *)param_1->field_0x10,
           (longlong)*(int *)((longlong)&param_1->field_0x8 + 4) << 2);
  }
  iVar2 = *(int *)((longlong)&self->field_0x8 + 4);
  if (*(int *)((longlong)&param_1->field_0x8 + 4) < iVar2) {
    memset((void *)(*puVar1 + (longlong)*(int *)((longlong)&param_1->field_0x8 + 4) * 4),0,
           (longlong)(iVar2 - *(int *)((longlong)&param_1->field_0x8 + 4)) << 2);
  }
  *(undefined4 *)self->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
  *(undefined4 *)(self->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  return self;
}

// ==========================================================================
// DataStructs__IntSet__AddMember
// Address: 18008b300   Size: 149 bytes
// Mangled: ?AddMember@IntSet@DataStructs@@QEAA_NH@Z
// ==========================================================================
/* public: bool __cdecl DataStructs__IntSet__AddMember(int) __ptr64 */

bool __thiscall DataStructs__IntSet__AddMember(IntSet *self,int param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  AllocSpaceIfNecessary(self,param_1);
  if ((param_1 < *(int *)(self->pad_0x0 + 4)) || (*(int *)(self->pad_0x0 + 4) == -1)) {
    *(int *)(self->pad_0x0 + 4) = param_1;
  }
  if (*(int *)&self->field_0x8 < param_1) {
    *(int *)&self->field_0x8 = param_1;
  }
  lVar2 = self->field_0x10;
  if (lVar2 != 0) {
    uVar3 = (uint)param_1 >> 5;
    if (*(int *)((longlong)&self->field_0x8 + 4) <= (int)uVar3) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    uVar4 = 1 << (0x1f - ((byte)param_1 & 0x1f) & 0x1f);
    uVar1 = *(uint *)(lVar2 + (ulonglong)uVar3 * 4);
    if ((uVar4 & uVar1) == 0) {
      *(uint *)(lVar2 + (ulonglong)uVar3 * 4) = uVar1 | uVar4;
      if (*(int *)self->pad_0x0 != -1) {
        *(int *)self->pad_0x0 = *(int *)self->pad_0x0 + 1;
      }
      return true;
    }
  }
  return false;
}

// ==========================================================================
// DataStructs__IntSet__AllocSpace
// Address: 18008b3a8   Size: 321 bytes
// Mangled: ?AllocSpace@IntSet@DataStructs@@IEAAXH@Z
// ==========================================================================
/* protected: void __cdecl DataStructs__IntSet__AllocSpace(int) __ptr64 */

void __thiscall DataStructs__IntSet__AllocSpace(IntSet *self,int param_1)

{
  undefined1 auVar1[16];
  int iVar2;
  int iVar3;
  __uint64 _Var4;
  void *_Dst;
  void *_Dst_00;
  int iVar5;
  size_t sVar6;
  
  iVar5 = param_1 / 0x20 + 1;
  iVar2 = *(int *)((longlong)&self->field_0x8 + 4);
  if (iVar5 <= iVar2) {
    return;
  }
  if (iVar5 < iVar2 / 4 + iVar2) {
    iVar5 = (iVar2 / 2 & 0xfffffffeU) + iVar2;
  }
  else if (iVar5 < 0x10) {
    iVar5 = 0x10;
  }
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = (longlong)iVar5;
  _Var4 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var4 = 0xffffffffffffffff;
  }
  _Dst = BasePrivate__New(_Var4,true);
  if (((self->field_0x10 == 0) || (*(int *)(self->pad_0x0 + 4) < 0)) ||
     (*(int *)&self->field_0x8 < 0)) {
    sVar6 = (longlong)iVar5 * 4;
    _Dst_00 = _Dst;
  }
  else {
    iVar2 = *(int *)(self->pad_0x0 + 4) / 0x20;
    iVar3 = *(int *)&self->field_0x8 / 0x20;
    sVar6 = (longlong)iVar2 * 4;
    memcpy((void *)(sVar6 + (longlong)_Dst),(void *)(sVar6 + self->field_0x10),
           (longlong)((iVar3 - iVar2) + 1) << 2);
    if (0 < iVar2) {
      memset(_Dst,0,sVar6);
    }
    if (iVar5 + -1 <= iVar3) goto LAB_18008b4b9;
    sVar6 = (longlong)((iVar5 - iVar3) + -1) << 2;
    _Dst_00 = (void *)((longlong)_Dst + (longlong)(iVar3 + 1) * 4);
  }
  memset(_Dst_00,0,sVar6);
LAB_18008b4b9:
  *(int *)((longlong)&self->field_0x8 + 4) = iVar5;
  BasePrivate__Delete((void *)self->field_0x10);
  self->field_0x10 = _Dst;
  return;
}

// ==========================================================================
// DataStructs__IntSet__AllocSpaceIfNecessary
// Address: 18008b4f0   Size: 39 bytes
// Mangled: ?AllocSpaceIfNecessary@IntSet@DataStructs@@IEAAXH@Z
// ==========================================================================
/* protected: void __cdecl DataStructs__IntSet__AllocSpaceIfNecessary(int) __ptr64 */

void __thiscall DataStructs__IntSet__AllocSpaceIfNecessary(IntSet *self,int param_1)

{
  if (*(int *)((longlong)&self->field_0x8 + 4) < param_1 / 0x20 + 1) {
    AllocSpace(self,param_1);
  }
  return;
}

// ==========================================================================
// DataStructs__IntSet__Clear
// Address: 18008b520   Size: 47 bytes
// Mangled: ?Clear@IntSet@DataStructs@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl DataStructs__IntSet__Clear(void) __ptr64 */

void __thiscall DataStructs__IntSet__Clear(IntSet *self)

{
  longlong lVar1;
  
  *(undefined4 *)self->pad_0x0 = 0;
  lVar1 = self->field_0x10;
  *(undefined4 *)(self->pad_0x0 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x8 = 0xffffffff;
  if (lVar1 != 0) {
    memset((void *)self->field_0x10,0,(longlong)*(int *)((longlong)&self->field_0x8 + 4) << 2);
  }
  return;
}

// ==========================================================================
// DataStructs__IntSet__GetFirstBitOffset
// Address: 18008b558   Size: 90 bytes
// Mangled: ?GetFirstBitOffset@IntSet@DataStructs@@KAHK@Z
// ==========================================================================
/* protected: static int __cdecl DataStructs__IntSet__GetFirstBitOffset(unsigned long) */

int __cdecl DataStructs__IntSet__GetFirstBitOffset(ulong param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_1 << 0x10;
  if ((param_1 & 0xffff0000) != 0) {
    uVar4 = param_1;
  }
  uVar2 = -(uint)((param_1 & 0xffff0000) != 0) & 0x10;
  iVar3 = uVar2 + 0xf;
  if ((uVar4 & 0xff000000) == 0) {
    iVar3 = uVar2 + 7;
    uVar4 = uVar4 << 8;
  }
  uVar2 = uVar4 << 4;
  if ((uVar4 & 0xf0000000) != 0) {
    uVar2 = uVar4;
  }
  iVar1 = -1;
  if (*(int *)(&DAT_1800b5a60 + (ulonglong)(uVar2 >> 0x1c) * 4) != -1) {
    iVar1 = iVar3 + -4;
    if ((uVar4 & 0xf0000000) != 0) {
      iVar1 = iVar3;
    }
    iVar1 = iVar1 - *(int *)(&DAT_1800b5a60 + (ulonglong)(uVar2 >> 0x1c) * 4);
  }
  return iVar1;
}

// ==========================================================================
// DataStructs__IntSet__GetLastBitOffset
// Address: 18008b5bc   Size: 79 bytes
// Mangled: ?GetLastBitOffset@IntSet@DataStructs@@KAHK@Z
// ==========================================================================
/* protected: static int __cdecl DataStructs__IntSet__GetLastBitOffset(unsigned long) */

int __cdecl DataStructs__IntSet__GetLastBitOffset(ulong param_1)

{
  uint uVar1;
  uint uVar3;
  int iVar2;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_1 >> 0x10;
  if ((param_1 & 0xffff) != 0) {
    uVar5 = param_1;
  }
  uVar4 = ~-(uint)((param_1 & 0xffff) != 0) & 0x10;
  if ((char)uVar5 == '\0') {
    uVar4 = uVar4 + 8;
    uVar5 = uVar5 >> 8;
  }
  uVar1 = uVar5 >> 4;
  if ((uVar5 & 0xf) != 0) {
    uVar1 = uVar5;
  }
  iVar2 = -1;
  if (*(int *)(&DAT_1800b5aa0 + (ulonglong)(uVar1 & 0xf) * 4) != -1) {
    uVar3 = uVar4 + 4;
    if ((uVar5 & 0xf) != 0) {
      uVar3 = uVar4;
    }
    iVar2 = uVar3 + *(int *)(&DAT_1800b5aa0 + (ulonglong)(uVar1 & 0xf) * 4);
  }
  return iVar2;
}

// ==========================================================================
// DataStructs__IntSet__GetNextMember
// Address: 18008b614   Size: 195 bytes
// Mangled: ?GetNextMember@IntSet@DataStructs@@QEBAHH@Z
// ==========================================================================
/* public: int __cdecl DataStructs__IntSet__GetNextMember(int)const __ptr64 */

int __thiscall DataStructs__IntSet__GetNextMember(IntSet *self,int param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  
  if (((-1 < param_1) && ((param_1 < *(int *)((char *)&self->field_0x8)))) &&
     (lVar1 = self->field_0x10, lVar1 != 0)) {
    iVar2 = *(int *)((longlong)&self->field_0x8 + 4);
    uVar6 = (uint)param_1 >> 5;
    if (iVar2 <= (int)uVar6) {
      return 0;
    }
    iVar5 = 0x1f - (param_1 & 0x1fU);
    uVar4 = 0xffffffffU >> (-(char)iVar5 & 0x1fU) & *(uint *)(lVar1 + (ulonglong)uVar6 * 4);
    if ((uVar4 == 0) || (iVar5 < 1)) {
      iVar5 = *(int *)&self->field_0x8 / 0x20;
      if (iVar2 <= iVar5) {
        return 0;
      }
      if (iVar5 < 0) {
        return 0;
      }
      uVar6 = uVar6 + 1;
      for (uVar3 = (ulonglong)uVar6; (longlong)uVar3 <= (longlong)iVar5; uVar3 = uVar3 + 1) {
        if (*(int *)(lVar1 + uVar3 * 4) != 0) {
          uVar4 = *(ulong *)(lVar1 + (longlong)(int)uVar6 * 4);
          goto LAB_18008b6ab;
        }
        uVar6 = uVar6 + 1;
      }
    }
    else {
LAB_18008b6ab:
      iVar2 = GetFirstBitOffset(uVar4);
      if (uVar6 != 0xffffffff) {
        return (uVar6 * 0x20 - iVar2) + 0x1f;
      }
    }
  }
  return -1;
}

// ==========================================================================
// DataStructs__IntSet__GetPreviousMember
// Address: 18008b6e0   Size: 184 bytes
// Mangled: ?GetPreviousMember@IntSet@DataStructs@@QEBAHH@Z
// ==========================================================================
/* public: int __cdecl DataStructs__IntSet__GetPreviousMember(int)const __ptr64 */

int __thiscall DataStructs__IntSet__GetPreviousMember(IntSet *self,int param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  ulong uVar4;
  uint uVar5;
  
  if ((((-1 < param_1) && (*(int *)(self->pad_0x0 + 4) < param_1)) &&
      (*(int *)&self->field_0x8 != -1)) && (lVar1 = self->field_0x10, lVar1 != 0)) {
    uVar5 = (uint)param_1 >> 5;
    uVar3 = (ulonglong)uVar5;
    if ((int)uVar5 < *(int *)((longlong)&self->field_0x8 + 4)) {
      uVar4 = -1 << ((char)-(param_1 & 0x1fU) + 0x20U & 0x1f) & *(uint *)(lVar1 + uVar3 * 4);
      if ((uVar4 == 0) || (0x1e < (int)(-(param_1 & 0x1fU) + 0x1f))) {
        do {
          uVar5 = uVar5 - 1;
          uVar3 = uVar3 - 1;
          if ((longlong)uVar3 < (longlong)(*(int *)(self->pad_0x0 + 4) / 0x20)) {
            return -1;
          }
        } while (*(int *)(lVar1 + uVar3 * 4) == 0);
        uVar4 = *(ulong *)(lVar1 + (longlong)(int)uVar5 * 4);
      }
      iVar2 = GetLastBitOffset(uVar4);
      if (uVar5 != 0xffffffff) {
        return (uVar5 * 0x20 - iVar2) + 0x1f;
      }
    }
  }
  return -1;
}

// ==========================================================================
// DataStructs__IntSet__IsMember
// Address: 18008b7a0   Size: 62 bytes
// Mangled: ?IsMember@IntSet@DataStructs@@QEBA_NH@Z
// ==========================================================================
/* public: bool __cdecl DataStructs__IntSet__IsMember(int)const __ptr64 */

bool __thiscall DataStructs__IntSet__IsMember(IntSet *self,int param_1)

{
  return 0;
}

// ==========================================================================
// DataStructs__IntSet__MemberCount
// Address: 18008b7e8   Size: 202 bytes
// Mangled: ?MemberCount@IntSet@DataStructs@@QEBAHXZ
// ==========================================================================
/* public: int __cdecl DataStructs__IntSet__MemberCount(void)const __ptr64 */

int __thiscall DataStructs__IntSet__MemberCount(IntSet *self)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  uint *puVar5;
  
  iVar3 = *(int *)self->pad_0x0;
  if (iVar3 == -1) {
    if (*(int *)&self->field_0x8 == -1) {
      iVar3 = 0;
    }
    else {
      if (*(int *)(self->pad_0x0 + 4) != *(int *)&self->field_0x8) {
        iVar3 = 0;
        lVar2 = (longlong)(*(int *)(self->pad_0x0 + 4) / 0x20);
        lVar4 = (longlong)(*(int *)&self->field_0x8 / 0x20);
        if (lVar2 <= lVar4) {
          lVar4 = (lVar4 - lVar2) + 1;
          puVar5 = (uint *)(self->field_0x10 + lVar2 * 4);
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            uVar1 = (uVar1 >> 1 & 0x55555555) + (uVar1 & 0x55555555);
            uVar1 = (uVar1 >> 2 & 0x33333333) + (uVar1 & 0x33333333);
            uVar1 = (uVar1 >> 4 & 0xf0f0f0f) + (uVar1 & 0xf0f0f0f);
            uVar1 = (uVar1 >> 8 & 0xff00ff) + (uVar1 & 0xff00ff);
            iVar3 = iVar3 + (uVar1 & 0xffff) + (uVar1 >> 0x10);
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
        *(int *)self->pad_0x0 = iVar3;
        return iVar3;
      }
      iVar3 = 1;
    }
    *(int *)self->pad_0x0 = iVar3;
  }
  return iVar3;
}

// ==========================================================================
// DataStructs__IntSet__RemoveMember
// Address: 18008b8bc   Size: 140 bytes
// Mangled: ?RemoveMember@IntSet@DataStructs@@QEAA_NH@Z
// ==========================================================================
/* public: bool __cdecl DataStructs__IntSet__RemoveMember(int) __ptr64 */

bool __thiscall DataStructs__IntSet__RemoveMember(IntSet *self,int param_1)

{
  return 0;
}

// ==========================================================================
// DataStructs__IntSet__Subtract
// Address: 18008b950   Size: 302 bytes
// Mangled: ?Subtract@IntSet@DataStructs@@QEAAXAEBV12@@Z
// ==========================================================================
/* public: void __cdecl DataStructs__IntSet__Subtract(class DataStructs__IntSet const & __ptr64)
   __ptr64 */

void __thiscall DataStructs__IntSet__Subtract(IntSet *self,IntSet *param_1)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  
  iVar4 = *(int *)&self->field_0x8;
  if ((iVar4 != -1) && (*(int *)&param_1->field_0x8 != -1)) {
    iVar3 = *(int *)(self->pad_0x0 + 4);
    if (*(int *)(self->pad_0x0 + 4) <= *(int *)(param_1->pad_0x0 + 4)) {
      iVar3 = *(int *)(param_1->pad_0x0 + 4);
    }
    iVar3 = iVar3 / 0x20;
    lVar5 = (longlong)iVar3;
{
}
  }
  return;
}

