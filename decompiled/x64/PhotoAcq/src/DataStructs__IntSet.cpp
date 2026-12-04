// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DataStructs::IntSet
#include "../types.h"

// ==========================================================================
// DataStructs::IntSet::~IntSet
// Address: 18003c0bc   Size: 11 bytes
// Mangled: ??1IntSet@DataStructs@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DataStructs::IntSet::~IntSet(void) __ptr64 */

void __thiscall DataStructs::IntSet::~IntSet(IntSet *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018003c0c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BasePrivate::Delete((void *)this->field_0x10);
  return;
}

// ==========================================================================
// DataStructs::IntSet::IntSet
// Address: 18004b090   Size: 46 bytes
// Mangled: ??0IntSet@DataStructs@@QEAA@AEBV01@@Z
// ==========================================================================
/* public: __cdecl DataStructs::IntSet::IntSet(class DataStructs::IntSet const & __ptr64) __ptr64 */

IntSet * __thiscall DataStructs::IntSet::IntSet(IntSet *this,IntSet *param_1)

{
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)((longlong)&this->field_0x8 + 4) = 0;
  this->field_0x10 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x8 = 0xffffffff;
  operator=(this,param_1);
  return this;
}

// ==========================================================================
// DataStructs::IntSet::operator=
// Address: 18008b228   Size: 208 bytes
// Mangled: ??4IntSet@DataStructs@@QEAAAEAV01@AEBV01@@Z
// ==========================================================================
/* public: class DataStructs::IntSet & __ptr64 __cdecl DataStructs::IntSet::operator=(class
   DataStructs::IntSet const & __ptr64) __ptr64 */

IntSet * __thiscall DataStructs::IntSet::operator=(IntSet *this,IntSet *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 auVar3 [16];
  __uint64 _Var4;
  void *pvVar5;
  
  iVar2 = *(int *)((longlong)&param_1->field_0x8 + 4);
  puVar1 = &this->field_0x10;
  if (*(int *)((longlong)&this->field_0x8 + 4) < iVar2) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)iVar2;
    _Var4 = SUB168(ZEXT816(4) * auVar3,0);
    if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
      _Var4 = 0xffffffffffffffff;
    }
    pvVar5 = BasePrivate::New(_Var4,true);
    *(undefined4 *)((longlong)&this->field_0x8 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0x8 + 4);
    BasePrivate::Delete((void *)*puVar1);
    *puVar1 = pvVar5;
  }
  if ((void *)param_1->field_0x10 != (void *)0x0) {
    memcpy((void *)*puVar1,(void *)param_1->field_0x10,
           (longlong)*(int *)((longlong)&param_1->field_0x8 + 4) << 2);
  }
  iVar2 = *(int *)((longlong)&this->field_0x8 + 4);
  if (*(int *)((longlong)&param_1->field_0x8 + 4) < iVar2) {
    memset((void *)(*puVar1 + (longlong)*(int *)((longlong)&param_1->field_0x8 + 4) * 4),0,
           (longlong)(iVar2 - *(int *)((longlong)&param_1->field_0x8 + 4)) << 2);
  }
  *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
  *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
  *(undefined4 *)&this->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  return this;
}

// ==========================================================================
// DataStructs::IntSet::AddMember
// Address: 18008b300   Size: 149 bytes
// Mangled: ?AddMember@IntSet@DataStructs@@QEAA_NH@Z
// ==========================================================================
/* public: bool __cdecl DataStructs::IntSet::AddMember(int) __ptr64 */

bool __thiscall DataStructs::IntSet::AddMember(IntSet *this,int param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  AllocSpaceIfNecessary(this,param_1);
  if ((param_1 < *(int *)(this->pad_0x0 + 4)) || (*(int *)(this->pad_0x0 + 4) == -1)) {
    *(int *)(this->pad_0x0 + 4) = param_1;
  }
  if (*(int *)&this->field_0x8 < param_1) {
    *(int *)&this->field_0x8 = param_1;
  }
  lVar2 = this->field_0x10;
  if (lVar2 != 0) {
    uVar3 = (uint)param_1 >> 5;
    if (*(int *)((longlong)&this->field_0x8 + 4) <= (int)uVar3) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    uVar4 = 1 << (0x1f - ((byte)param_1 & 0x1f) & 0x1f);
    uVar1 = *(uint *)(lVar2 + (ulonglong)uVar3 * 4);
    if ((uVar4 & uVar1) == 0) {
      *(uint *)(lVar2 + (ulonglong)uVar3 * 4) = uVar1 | uVar4;
      if (*(int *)this->pad_0x0 != -1) {
        *(int *)this->pad_0x0 = *(int *)this->pad_0x0 + 1;
      }
      return true;
    }
  }
  return false;
}

// ==========================================================================
// DataStructs::IntSet::AllocSpace
// Address: 18008b3a8   Size: 321 bytes
// Mangled: ?AllocSpace@IntSet@DataStructs@@IEAAXH@Z
// ==========================================================================
/* protected: void __cdecl DataStructs::IntSet::AllocSpace(int) __ptr64 */

void __thiscall DataStructs::IntSet::AllocSpace(IntSet *this,int param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  __uint64 _Var4;
  void *_Dst;
  void *_Dst_00;
  int iVar5;
  size_t sVar6;
  
  iVar5 = param_1 / 0x20 + 1;
  iVar2 = *(int *)((longlong)&this->field_0x8 + 4);
  if (iVar5 <= iVar2) {
    return;
  }
  if (iVar5 < iVar2 / 4 + iVar2) {
    iVar5 = (iVar2 / 2 & 0xfffffffeU) + iVar2;
  }
  else if (iVar5 < 0x10) {
    iVar5 = 0x10;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)iVar5;
  _Var4 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var4 = 0xffffffffffffffff;
  }
  _Dst = BasePrivate::New(_Var4,true);
  if (((this->field_0x10 == 0) || (*(int *)(this->pad_0x0 + 4) < 0)) ||
     (*(int *)&this->field_0x8 < 0)) {
    sVar6 = (longlong)iVar5 * 4;
    _Dst_00 = _Dst;
  }
  else {
    iVar2 = *(int *)(this->pad_0x0 + 4) / 0x20;
    iVar3 = *(int *)&this->field_0x8 / 0x20;
    sVar6 = (longlong)iVar2 * 4;
    memcpy((void *)(sVar6 + (longlong)_Dst),(void *)(sVar6 + this->field_0x10),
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
  *(int *)((longlong)&this->field_0x8 + 4) = iVar5;
  BasePrivate::Delete((void *)this->field_0x10);
  this->field_0x10 = _Dst;
  return;
}

// ==========================================================================
// DataStructs::IntSet::AllocSpaceIfNecessary
// Address: 18008b4f0   Size: 39 bytes
// Mangled: ?AllocSpaceIfNecessary@IntSet@DataStructs@@IEAAXH@Z
// ==========================================================================
/* protected: void __cdecl DataStructs::IntSet::AllocSpaceIfNecessary(int) __ptr64 */

void __thiscall DataStructs::IntSet::AllocSpaceIfNecessary(IntSet *this,int param_1)

{
  if (*(int *)((longlong)&this->field_0x8 + 4) < param_1 / 0x20 + 1) {
    AllocSpace(this,param_1);
  }
  return;
}

// ==========================================================================
// DataStructs::IntSet::Clear
// Address: 18008b520   Size: 47 bytes
// Mangled: ?Clear@IntSet@DataStructs@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl DataStructs::IntSet::Clear(void) __ptr64 */

void __thiscall DataStructs::IntSet::Clear(IntSet *this)

{
  longlong lVar1;
  
  *(undefined4 *)this->pad_0x0 = 0;
  lVar1 = this->field_0x10;
  *(undefined4 *)(this->pad_0x0 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x8 = 0xffffffff;
  if (lVar1 != 0) {
    memset((void *)this->field_0x10,0,(longlong)*(int *)((longlong)&this->field_0x8 + 4) << 2);
  }
  return;
}

// ==========================================================================
// DataStructs::IntSet::GetFirstBitOffset
// Address: 18008b558   Size: 90 bytes
// Mangled: ?GetFirstBitOffset@IntSet@DataStructs@@KAHK@Z
// ==========================================================================
/* protected: static int __cdecl DataStructs::IntSet::GetFirstBitOffset(unsigned long) */

int __cdecl DataStructs::IntSet::GetFirstBitOffset(ulong param_1)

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
// DataStructs::IntSet::GetLastBitOffset
// Address: 18008b5bc   Size: 79 bytes
// Mangled: ?GetLastBitOffset@IntSet@DataStructs@@KAHK@Z
// ==========================================================================
/* protected: static int __cdecl DataStructs::IntSet::GetLastBitOffset(unsigned long) */

int __cdecl DataStructs::IntSet::GetLastBitOffset(ulong param_1)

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
// DataStructs::IntSet::GetNextMember
// Address: 18008b614   Size: 195 bytes
// Mangled: ?GetNextMember@IntSet@DataStructs@@QEBAHH@Z
// ==========================================================================
/* public: int __cdecl DataStructs::IntSet::GetNextMember(int)const __ptr64 */

int __thiscall DataStructs::IntSet::GetNextMember(IntSet *this,int param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  
  if (((-1 < param_1) && (param_1 < *(int *)&this->field_0x8)) &&
     (lVar1 = this->field_0x10, lVar1 != 0)) {
    iVar2 = *(int *)((longlong)&this->field_0x8 + 4);
    uVar6 = (uint)param_1 >> 5;
    if (iVar2 <= (int)uVar6) {
      return 0;
    }
    iVar5 = 0x1f - (param_1 & 0x1fU);
    uVar4 = 0xffffffffU >> (-(char)iVar5 & 0x1fU) & *(uint *)(lVar1 + (ulonglong)uVar6 * 4);
    if ((uVar4 == 0) || (iVar5 < 1)) {
      iVar5 = *(int *)&this->field_0x8 / 0x20;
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
// DataStructs::IntSet::GetPreviousMember
// Address: 18008b6e0   Size: 184 bytes
// Mangled: ?GetPreviousMember@IntSet@DataStructs@@QEBAHH@Z
// ==========================================================================
/* public: int __cdecl DataStructs::IntSet::GetPreviousMember(int)const __ptr64 */

int __thiscall DataStructs::IntSet::GetPreviousMember(IntSet *this,int param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  ulong uVar4;
  uint uVar5;
  
  if ((((-1 < param_1) && (*(int *)(this->pad_0x0 + 4) < param_1)) &&
      (*(int *)&this->field_0x8 != -1)) && (lVar1 = this->field_0x10, lVar1 != 0)) {
    uVar5 = (uint)param_1 >> 5;
    uVar3 = (ulonglong)uVar5;
    if ((int)uVar5 < *(int *)((longlong)&this->field_0x8 + 4)) {
      uVar4 = -1 << ((char)-(param_1 & 0x1fU) + 0x20U & 0x1f) & *(uint *)(lVar1 + uVar3 * 4);
      if ((uVar4 == 0) || (0x1e < (int)(-(param_1 & 0x1fU) + 0x1f))) {
        do {
          uVar5 = uVar5 - 1;
          uVar3 = uVar3 - 1;
          if ((longlong)uVar3 < (longlong)(*(int *)(this->pad_0x0 + 4) / 0x20)) {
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
// DataStructs::IntSet::IsMember
// Address: 18008b7a0   Size: 62 bytes
// Mangled: ?IsMember@IntSet@DataStructs@@QEBA_NH@Z
// ==========================================================================
/* public: bool __cdecl DataStructs::IntSet::IsMember(int)const __ptr64 */

bool __thiscall DataStructs::IntSet::IsMember(IntSet *this,int param_1)

{
  if ((((param_1 < 0) || (param_1 < *(int *)(this->pad_0x0 + 4))) ||
      (*(int *)&this->field_0x8 < param_1)) ||
     ((this->field_0x10 == 0 ||
      (*(int *)((longlong)&this->field_0x8 + 4) <= (int)((uint)param_1 >> 5))))) {
    return false;
  }
  return (*(uint *)(this->field_0x10 + (ulonglong)((uint)param_1 >> 5) * 4) >>
          (0x1f - (param_1 & 0x1fU) & 0x1f) & 1) != 0;
}

// ==========================================================================
// DataStructs::IntSet::MemberCount
// Address: 18008b7e8   Size: 202 bytes
// Mangled: ?MemberCount@IntSet@DataStructs@@QEBAHXZ
// ==========================================================================
/* public: int __cdecl DataStructs::IntSet::MemberCount(void)const __ptr64 */

int __thiscall DataStructs::IntSet::MemberCount(IntSet *this)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  uint *puVar5;
  
  iVar3 = *(int *)this->pad_0x0;
  if (iVar3 == -1) {
    if (*(int *)&this->field_0x8 == -1) {
      iVar3 = 0;
    }
    else {
      if (*(int *)(this->pad_0x0 + 4) != *(int *)&this->field_0x8) {
        iVar3 = 0;
        lVar2 = (longlong)(*(int *)(this->pad_0x0 + 4) / 0x20);
        lVar4 = (longlong)(*(int *)&this->field_0x8 / 0x20);
        if (lVar2 <= lVar4) {
          lVar4 = (lVar4 - lVar2) + 1;
          puVar5 = (uint *)(this->field_0x10 + lVar2 * 4);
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
        *(int *)this->pad_0x0 = iVar3;
        return iVar3;
      }
      iVar3 = 1;
    }
    *(int *)this->pad_0x0 = iVar3;
  }
  return iVar3;
}

// ==========================================================================
// DataStructs::IntSet::RemoveMember
// Address: 18008b8bc   Size: 140 bytes
// Mangled: ?RemoveMember@IntSet@DataStructs@@QEAA_NH@Z
// ==========================================================================
/* public: bool __cdecl DataStructs::IntSet::RemoveMember(int) __ptr64 */

bool __thiscall DataStructs::IntSet::RemoveMember(IntSet *this,int param_1)

{
  uint *puVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if ((((param_1 < 0) || (param_1 < *(int *)(this->pad_0x0 + 4))) ||
      (*(int *)&this->field_0x8 < param_1)) ||
     (((lVar2 = this->field_0x10, lVar2 == 0 ||
       (uVar6 = (uint)param_1 >> 5, *(int *)((longlong)&this->field_0x8 + 4) <= (int)uVar6)) ||
      (uVar4 = 1 << (0x1f - ((byte)param_1 & 0x1f) & 0x1f),
      (*(uint *)(lVar2 + (ulonglong)uVar6 * 4) & uVar4) == 0)))) {
    bVar3 = false;
  }
  else {
    puVar1 = (uint *)(lVar2 + (ulonglong)uVar6 * 4);
    *puVar1 = *puVar1 & ~uVar4;
    if (*(int *)this->pad_0x0 != -1) {
      *(int *)this->pad_0x0 = *(int *)this->pad_0x0 + -1;
    }
    if (param_1 == *(int *)(this->pad_0x0 + 4)) {
      iVar5 = GetNextMember(this,*(int *)(this->pad_0x0 + 4));
      *(int *)(this->pad_0x0 + 4) = iVar5;
    }
    if (param_1 == *(int *)&this->field_0x8) {
      iVar5 = GetPreviousMember(this,*(int *)&this->field_0x8);
      *(int *)&this->field_0x8 = iVar5;
    }
    bVar3 = true;
  }
  return bVar3;
}

// ==========================================================================
// DataStructs::IntSet::Subtract
// Address: 18008b950   Size: 302 bytes
// Mangled: ?Subtract@IntSet@DataStructs@@QEAAXAEBV12@@Z
// ==========================================================================
/* public: void __cdecl DataStructs::IntSet::Subtract(class DataStructs::IntSet const & __ptr64)
   __ptr64 */

void __thiscall DataStructs::IntSet::Subtract(IntSet *this,IntSet *param_1)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  
  iVar4 = *(int *)&this->field_0x8;
  if ((iVar4 != -1) && (*(int *)&param_1->field_0x8 != -1)) {
    iVar3 = *(int *)(this->pad_0x0 + 4);
    if (*(int *)(this->pad_0x0 + 4) <= *(int *)(param_1->pad_0x0 + 4)) {
      iVar3 = *(int *)(param_1->pad_0x0 + 4);
    }
    iVar3 = iVar3 / 0x20;
    lVar5 = (longlong)iVar3;
    if ((iVar3 < *(int *)((longlong)&this->field_0x8 + 4)) && (-1 < iVar3)) {
      if (*(int *)&param_1->field_0x8 <= iVar4) {
        iVar4 = *(int *)&param_1->field_0x8;
      }
      iVar4 = iVar4 / 0x20;
      if ((((iVar4 < *(int *)((longlong)&this->field_0x8 + 4)) && (-1 < iVar4)) && (iVar3 <= iVar4))
         && ((this->field_0x10 != 0 && (param_1->field_0x10 != 0)))) {
        for (; lVar5 <= iVar4; lVar5 = lVar5 + 1) {
          puVar1 = (uint *)(this->field_0x10 + lVar5 * 4);
          *puVar1 = *puVar1 & ~*(uint *)(param_1->field_0x10 + lVar5 * 4);
        }
        iVar4 = *(int *)(this->pad_0x0 + 4);
        if (*(int *)(param_1->pad_0x0 + 4) <= iVar4) {
          iVar3 = iVar4;
          bVar2 = IsMember(this,iVar4);
          if (!bVar2) {
            iVar4 = GetNextMember(this,iVar3);
            *(int *)(this->pad_0x0 + 4) = iVar4;
          }
        }
        iVar3 = *(int *)&this->field_0x8;
        if (iVar3 <= *(int *)&param_1->field_0x8) {
          iVar6 = iVar3;
          bVar2 = IsMember(this,iVar3);
          if (!bVar2) {
            if (iVar4 == -1) {
              iVar3 = -1;
            }
            else {
              iVar3 = GetPreviousMember(this,iVar6);
            }
            *(int *)&this->field_0x8 = iVar3;
          }
        }
        *(uint *)this->pad_0x0 = -(uint)(iVar3 != -1);
      }
    }
  }
  return;
}

