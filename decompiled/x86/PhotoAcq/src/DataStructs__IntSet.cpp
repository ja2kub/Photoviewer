// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DataStructs::IntSet
#include "../types.h"

// ==========================================================================
// DataStructs::IntSet::~IntSet
// Address: 10045238   Size: 11 bytes
// Mangled: ??1IntSet@DataStructs@@QAE@XZ
// ==========================================================================
/* public: __thiscall DataStructs::IntSet::~IntSet(void) */

void __thiscall DataStructs::IntSet::~IntSet(IntSet *this)

{
  BasePrivate::Delete(*(void **)&this->field_0x10);
  return;
}

// ==========================================================================
// DataStructs::IntSet::operator=
// Address: 100862b4   Size: 165 bytes
// Mangled: ??4IntSet@DataStructs@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: class DataStructs::IntSet & __thiscall DataStructs::IntSet::operator=(class
   DataStructs::IntSet const &) */

IntSet * __thiscall DataStructs::IntSet::operator=(IntSet *this,IntSet *param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  void *pvVar6;
  
  uVar1 = *(uint *)((int)&param_1->field_0x8 + 4);
  if (*(int *)((int)&this->field_0x8 + 4) < (int)uVar1) {
    lVar5 = (ulonglong)uVar1 * 4;
    pvVar6 = BasePrivate::New(-(uint)((int)((ulonglong)lVar5 >> 0x20) != 0) | (uint)lVar5,true);
    pvVar2 = *(void **)&this->field_0x10;
    *(undefined4 *)((int)&this->field_0x8 + 4) = *(undefined4 *)((int)&param_1->field_0x8 + 4);
    BasePrivate::Delete(pvVar2);
    *(void **)&this->field_0x10 = pvVar6;
  }
  if (*(int *)&param_1->field_0x10 != 0) {
    memcpy(*(void **)&this->field_0x10,*(void **)&param_1->field_0x10,
           *(int *)((int)&param_1->field_0x8 + 4) << 2);
  }
  iVar3 = *(int *)((int)&this->field_0x8 + 4);
  iVar4 = *(int *)((int)&param_1->field_0x8 + 4);
  if (iVar4 < iVar3) {
    memset((void *)(*(int *)&this->field_0x10 + iVar4 * 4),0,(iVar3 - iVar4) * 4);
  }
  *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
  *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
  *(undefined4 *)&this->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  return this;
}

// ==========================================================================
// DataStructs::IntSet::Clear
// Address: 10086364   Size: 38 bytes
// Mangled: ?Clear@IntSet@DataStructs@@QAEXXZ
// ==========================================================================
/* public: void __thiscall DataStructs::IntSet::Clear(void) */

void __thiscall DataStructs::IntSet::Clear(IntSet *this)

{
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x8 = 0xffffffff;
  if (*(int *)&this->field_0x10 != 0) {
    memset(*(void **)&this->field_0x10,0,*(int *)((int)&this->field_0x8 + 4) << 2);
  }
  return;
}

// ==========================================================================
// DataStructs::IntSet::MemberCount
// Address: 10086390   Size: 104 bytes
// Mangled: ?MemberCount@IntSet@DataStructs@@QBEHXZ
// ==========================================================================
/* public: int __thiscall DataStructs::IntSet::MemberCount(void)const  */

int __thiscall DataStructs::IntSet::MemberCount(IntSet *this)

{
  int iVar1;
  ulong unaff_EBX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)this->pad_0x0;
  if (iVar3 == -1) {
    iVar1 = *(int *)&this->field_0x8;
    iVar3 = 0;
    if (iVar1 != -1) {
      if (*(int *)(this->pad_0x0 + 4) == iVar1) {
        iVar3 = 1;
      }
      else {
        iVar2 = (int)((iVar1 >> 0x1f & 0x1fU) + iVar1) >> 5;
        iVar1 = (int)((*(int *)(this->pad_0x0 + 4) >> 0x1f & 0x1fU) + *(int *)(this->pad_0x0 + 4))
                >> 5;
        if (iVar1 <= iVar2) {
          iVar1 = (iVar2 - iVar1) + 1;
          do {
            iVar2 = GetBitCount(unaff_EBX);
            iVar3 = iVar3 + iVar2;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
      }
    }
    *(int *)this->pad_0x0 = iVar3;
  }
  return iVar3;
}

// ==========================================================================
// DataStructs::IntSet::AddMember
// Address: 100863fe   Size: 135 bytes
// Mangled: ?AddMember@IntSet@DataStructs@@QAE_NH@Z
// ==========================================================================
/* public: bool __thiscall DataStructs::IntSet::AddMember(int) */

bool __thiscall DataStructs::IntSet::AddMember(IntSet *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  if (param_1 < 0) {
    lVar5 = -0x7ff8ffa9;
LAB_10086414:
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar5);
  }
  uVar4 = (uint)param_1 >> 5;
  if (*(int *)((int)&this->field_0x8 + 4) < (int)(uVar4 + 1)) {
    AllocSpace(this,param_1);
  }
  if ((param_1 < *(int *)(this->pad_0x0 + 4)) || (*(int *)(this->pad_0x0 + 4) == -1)) {
    *(int *)(this->pad_0x0 + 4) = param_1;
  }
  if (*(int *)&this->field_0x8 < param_1) {
    *(int *)&this->field_0x8 = param_1;
  }
  iVar1 = *(int *)&this->field_0x10;
  if (iVar1 != 0) {
    if (*(int *)((int)&this->field_0x8 + 4) <= (int)uVar4) {
      lVar5 = -0x7fff0001;
      goto LAB_10086414;
    }
    uVar3 = 1 << (0x1f - ((byte)param_1 & 0x1f) & 0x1f);
    uVar2 = *(uint *)(iVar1 + uVar4 * 4);
    if ((uVar3 & uVar2) == 0) {
      *(uint *)(iVar1 + uVar4 * 4) = uVar2 | uVar3;
      if (*(int *)this->pad_0x0 != -1) {
        *(int *)this->pad_0x0 = *(int *)this->pad_0x0 + 1;
      }
      return true;
    }
  }
  return false;
}

// ==========================================================================
// DataStructs::IntSet::RemoveMember
// Address: 1008648b   Size: 127 bytes
// Mangled: ?RemoveMember@IntSet@DataStructs@@QAE_NH@Z
// ==========================================================================
/* public: bool __thiscall DataStructs::IntSet::RemoveMember(int) */

bool __thiscall DataStructs::IntSet::RemoveMember(IntSet *this,int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if ((((param_1 < 0) || (param_1 < *(int *)(this->pad_0x0 + 4))) ||
      (*(int *)&this->field_0x8 < param_1)) ||
     (((iVar3 = *(int *)&this->field_0x10, iVar3 == 0 ||
       (uVar4 = (uint)param_1 >> 5, *(int *)((int)&this->field_0x8 + 4) <= (int)uVar4)) ||
      (uVar2 = 1 << (0x1f - ((byte)param_1 & 0x1f) & 0x1f),
      (*(uint *)(iVar3 + uVar4 * 4) & uVar2) == 0)))) {
    return false;
  }
  puVar1 = (uint *)(iVar3 + uVar4 * 4);
  *puVar1 = *puVar1 & ~uVar2;
  if (*(int *)this->pad_0x0 != -1) {
    *(int *)this->pad_0x0 = *(int *)this->pad_0x0 + -1;
  }
  if (param_1 == *(int *)(this->pad_0x0 + 4)) {
    iVar3 = GetNextMember(this,*(int *)(this->pad_0x0 + 4));
    *(int *)(this->pad_0x0 + 4) = iVar3;
  }
  if (param_1 == *(int *)&this->field_0x8) {
    iVar3 = GetPreviousMember(this,*(int *)&this->field_0x8);
    *(int *)&this->field_0x8 = iVar3;
  }
  return true;
}

// ==========================================================================
// DataStructs::IntSet::IsMember
// Address: 10086510   Size: 67 bytes
// Mangled: ?IsMember@IntSet@DataStructs@@QBE_NH@Z
// ==========================================================================
/* public: bool __thiscall DataStructs::IntSet::IsMember(int)const  */

bool __thiscall DataStructs::IntSet::IsMember(IntSet *this,int param_1)

{
  bool bVar1;
  
  if ((((param_1 < 0) || (param_1 < *(int *)(this->pad_0x0 + 4))) ||
      (*(int *)&this->field_0x8 < param_1)) ||
     ((*(int *)&this->field_0x10 == 0 ||
      (*(int *)((int)&this->field_0x8 + 4) <= (int)((uint)param_1 >> 5))))) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(*(int *)&this->field_0x10 + ((uint)param_1 >> 5) * 4) &
            1 << (0x1f - ((byte)param_1 & 0x1f) & 0x1f)) != 0;
  }
  return bVar1;
}

// ==========================================================================
// DataStructs::IntSet::GetNextMember
// Address: 10086559   Size: 156 bytes
// Mangled: ?GetNextMember@IntSet@DataStructs@@QBEHH@Z
// ==========================================================================
/* public: int __thiscall DataStructs::IntSet::GetNextMember(int)const  */

int __thiscall DataStructs::IntSet::GetNextMember(IntSet *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  ulong unaff_EDI;
  
  if (((-1 < param_1) && (iVar3 = *(int *)&this->field_0x8, param_1 < iVar3)) &&
     (iVar1 = *(int *)&this->field_0x10, iVar1 != 0)) {
    iVar2 = *(int *)((int)&this->field_0x8 + 4);
    uVar6 = (uint)param_1 >> 5;
    if (iVar2 <= (int)uVar6) {
      return 0;
    }
    iVar5 = 0x1f - (param_1 & 0x1fU);
    if (((0xffffffffU >> (0x20U - (char)iVar5 & 0x1f) & *(uint *)(iVar1 + uVar6 * 4)) == 0) ||
       (iVar5 < 1)) {
      iVar3 = (int)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5;
      if (iVar2 <= iVar3) {
        return 0;
      }
      if (iVar3 < 0) {
        return 0;
      }
      uVar6 = uVar6 + 1;
      if ((int)uVar6 <= iVar3) {
        piVar4 = (int *)(iVar1 + uVar6 * 4);
        do {
          if (*piVar4 != 0) goto LAB_100865db;
          uVar6 = uVar6 + 1;
          piVar4 = piVar4 + 1;
        } while ((int)uVar6 <= iVar3);
      }
    }
    else {
LAB_100865db:
      iVar3 = GetFirstBitOffset(unaff_EDI);
      if (uVar6 != 0xffffffff) {
        return (uVar6 * 0x20 - iVar3) + 0x1f;
      }
    }
  }
  return -1;
}

// ==========================================================================
// DataStructs::IntSet::GetPreviousMember
// Address: 100865fb   Size: 136 bytes
// Mangled: ?GetPreviousMember@IntSet@DataStructs@@QBEHH@Z
// ==========================================================================
/* public: int __thiscall DataStructs::IntSet::GetPreviousMember(int)const  */

int __thiscall DataStructs::IntSet::GetPreviousMember(IntSet *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong unaff_EDI;
  
  if ((((-1 < param_1) && (iVar4 = *(int *)(this->pad_0x0 + 4), iVar4 < param_1)) &&
      (*(int *)&this->field_0x8 != -1)) &&
     ((iVar1 = *(int *)&this->field_0x10, iVar1 != 0 &&
      (uVar5 = (uint)param_1 >> 5, (int)uVar5 < *(int *)((int)&this->field_0x8 + 4))))) {
    iVar3 = 0x1f - (param_1 & 0x1fU);
    if (((-1 << ((char)iVar3 + 1U & 0x1f) & *(uint *)(iVar1 + uVar5 * 4)) == 0) || (0x1e < iVar3)) {
      iVar4 = (int)((iVar4 >> 0x1f & 0x1fU) + iVar4) >> 5;
      uVar5 = uVar5 - 1;
      if (iVar4 <= (int)uVar5) {
        piVar2 = (int *)(iVar1 + uVar5 * 4);
        do {
          if (*piVar2 != 0) goto LAB_1008666d;
          uVar5 = uVar5 - 1;
          piVar2 = piVar2 + -1;
        } while (iVar4 <= (int)uVar5);
      }
    }
    else {
LAB_1008666d:
      iVar4 = GetLastBitOffset(unaff_EDI);
      if (uVar5 != 0xffffffff) {
        return (uVar5 * 0x20 - iVar4) + 0x1f;
      }
    }
  }
  return -1;
}

// ==========================================================================
// DataStructs::IntSet::Subtract
// Address: 10086689   Size: 263 bytes
// Mangled: ?Subtract@IntSet@DataStructs@@QAEXABV12@@Z
// ==========================================================================
/* public: void __thiscall DataStructs::IntSet::Subtract(class DataStructs::IntSet const &) */

void __thiscall DataStructs::IntSet::Subtract(IntSet *this,IntSet *param_1)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar3 = *(int *)&this->field_0x8;
  if ((iVar3 != -1) && (*(int *)&param_1->field_0x8 != -1)) {
    iVar4 = *(int *)(this->pad_0x0 + 4);
    if (*(int *)(this->pad_0x0 + 4) <= *(int *)(param_1->pad_0x0 + 4)) {
      iVar4 = *(int *)(param_1->pad_0x0 + 4);
    }
    iVar4 = (int)((iVar4 >> 0x1f & 0x1fU) + iVar4) >> 5;
    if ((iVar4 < *(int *)((int)&this->field_0x8 + 4)) && (-1 < iVar4)) {
      if (*(int *)&param_1->field_0x8 <= iVar3) {
        iVar3 = *(int *)&param_1->field_0x8;
      }
      iVar3 = (int)((iVar3 >> 0x1f & 0x1fU) + iVar3) >> 5;
      if ((((iVar3 < *(int *)((int)&this->field_0x8 + 4)) && (-1 < iVar3)) && (iVar4 <= iVar3)) &&
         ((*(int *)&this->field_0x10 != 0 && (*(int *)&param_1->field_0x10 != 0)))) {
        do {
          puVar1 = (uint *)(*(int *)&this->field_0x10 + iVar4 * 4);
          *puVar1 = *puVar1 & ~*(uint *)(*(int *)&param_1->field_0x10 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 <= iVar3);
        local_8 = *(int *)(this->pad_0x0 + 4);
        iVar3 = *(int *)&this->field_0x8;
        if ((*(int *)(param_1->pad_0x0 + 4) <= local_8) && (bVar2 = IsMember(this,local_8), !bVar2))
        {
          local_8 = GetNextMember(this,local_8);
          *(int *)(this->pad_0x0 + 4) = local_8;
        }
        if ((iVar3 <= *(int *)&param_1->field_0x8) && (bVar2 = IsMember(this,iVar3), !bVar2)) {
          if (local_8 == -1) {
            iVar3 = -1;
          }
          else {
            iVar3 = GetPreviousMember(this,iVar3);
          }
          *(int *)&this->field_0x8 = iVar3;
        }
        *(uint *)this->pad_0x0 = (iVar3 == -1) - 1;
      }
    }
  }
  return;
}

// ==========================================================================
// DataStructs::IntSet::GetFirstBitOffset
// Address: 10086796   Size: 99 bytes
// Mangled: ?GetFirstBitOffset@IntSet@DataStructs@@KGHK@Z
// ==========================================================================
/* protected: static int __stdcall DataStructs::IntSet::GetFirstBitOffset(unsigned long) */

int DataStructs::IntSet::GetFirstBitOffset(ulong param_1)

{
  uint uVar1;
  int iVar2;
  uint in_ECX;
  uint uVar3;
  int iVar4;
  
  uVar3 = in_ECX << 0x10;
  if ((in_ECX & 0xffff0000) != 0) {
    uVar3 = in_ECX;
  }
  iVar4 = 0xf;
  if ((in_ECX & 0xffff0000) != 0) {
    iVar4 = 0x1f;
  }
  if ((uVar3 & 0xff000000) == 0) {
    iVar4 = iVar4 + -8;
    uVar3 = uVar3 << 8;
  }
  uVar1 = uVar3 << 4;
  if ((uVar3 & 0xf0000000) != 0) {
    uVar1 = uVar3;
  }
  iVar2 = iVar4 + -4;
  if ((uVar3 & 0xf0000000) != 0) {
    iVar2 = iVar4;
  }
  iVar2 = iVar2 - *(int *)(&DAT_10010010 + (uVar1 >> 0x1c) * 4);
  if (*(int *)(&DAT_10010010 + (uVar1 >> 0x1c) * 4) == -1) {
    iVar2 = -1;
  }
  return iVar2;
}

// ==========================================================================
// DataStructs::IntSet::GetLastBitOffset
// Address: 100867ff   Size: 88 bytes
// Mangled: ?GetLastBitOffset@IntSet@DataStructs@@KGHK@Z
// ==========================================================================
/* protected: static int __stdcall DataStructs::IntSet::GetLastBitOffset(unsigned long) */

int DataStructs::IntSet::GetLastBitOffset(ulong param_1)

{
  uint uVar1;
  int iVar2;
  uint in_ECX;
  uint uVar3;
  int iVar4;
  
  uVar3 = in_ECX >> 0x10;
  if ((in_ECX & 0xffff) != 0) {
    uVar3 = in_ECX;
  }
  iVar4 = 0x10;
  if ((in_ECX & 0xffff) != 0) {
    iVar4 = 0;
  }
  if ((char)uVar3 == '\0') {
    iVar4 = iVar4 + 8;
    uVar3 = uVar3 >> 8;
  }
  uVar1 = uVar3 >> 4;
  if ((uVar3 & 0xf) != 0) {
    uVar1 = uVar3;
  }
  iVar2 = iVar4 + 4;
  if ((uVar3 & 0xf) != 0) {
    iVar2 = iVar4;
  }
  iVar2 = iVar2 + *(int *)(&DAT_1000ffd0 + (uVar1 & 0xf) * 4);
  if (*(int *)(&DAT_1000ffd0 + (uVar1 & 0xf) * 4) == -1) {
    iVar2 = -1;
  }
  return iVar2;
}

// ==========================================================================
// DataStructs::IntSet::GetBitCount
// Address: 1008685d   Size: 74 bytes
// Mangled: ?GetBitCount@IntSet@DataStructs@@KGHK@Z
// ==========================================================================
/* protected: static int __stdcall DataStructs::IntSet::GetBitCount(unsigned long) */

int DataStructs::IntSet::GetBitCount(ulong param_1)

{
  uint uVar1;
  uint in_ECX;
  
  uVar1 = (in_ECX >> 1 & 0x55555555) + (in_ECX & 0x55555555);
  uVar1 = (uVar1 >> 2 & 0x33333333) + (uVar1 & 0x33333333);
  uVar1 = (uVar1 >> 4 & 0xf0f0f0f) + (uVar1 & 0xf0f0f0f);
  uVar1 = (uVar1 >> 8 & 0xff00ff) + (uVar1 & 0xff00ff);
  return (uVar1 >> 0x10) + (uVar1 & 0xffff);
}

// ==========================================================================
// DataStructs::IntSet::AllocSpace
// Address: 100868ad   Size: 303 bytes
// Mangled: ?AllocSpace@IntSet@DataStructs@@IAEXH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: void __thiscall DataStructs::IntSet::AllocSpace(int) */

void __thiscall DataStructs::IntSet::AllocSpace(IntSet *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  
  iVar2 = *(int *)((int)&this->field_0x8 + 4);
  uVar5 = ((int)((param_1 >> 0x1f & 0x1fU) + param_1) >> 5) + 1;
  if ((int)uVar5 <= iVar2) {
    return;
  }
  if ((int)uVar5 < ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) + iVar2) {
    uVar5 = (iVar2 / 2 & 0xfffffffeU) + iVar2;
  }
  else if ((int)uVar5 < 0x10) {
    uVar5 = 0x10;
  }
  pvVar1 = BasePrivate::New(-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar5 * 4),true);
  if (((*(int *)&this->field_0x10 == 0) || (iVar2 = *(int *)(this->pad_0x0 + 4), iVar2 < 0)) ||
     (*(int *)&this->field_0x8 < 0)) {
    sVar3 = uVar5 << 2;
    pvVar6 = pvVar1;
  }
  else {
    iVar4 = (int)((iVar2 >> 0x1f & 0x1fU) + iVar2) >> 5;
    iVar2 = (int)(*(int *)&this->field_0x8 + (*(int *)&this->field_0x8 >> 0x1f & 0x1fU)) >> 5;
    memcpy((void *)((int)pvVar1 + iVar4 * 4),(void *)(*(int *)&this->field_0x10 + iVar4 * 4),
           (iVar2 - iVar4) * 4 + 4);
    if (0 < iVar4) {
      memset(pvVar1,0,iVar4 << 2);
    }
    if ((int)(uVar5 - 1) <= iVar2) goto LAB_100869c1;
    sVar3 = (uVar5 - iVar2) * 4 - 4;
    pvVar6 = (void *)((int)pvVar1 + (iVar2 + 1) * 4);
  }
  memset(pvVar6,0,sVar3);
LAB_100869c1:
  pvVar6 = *(void **)&this->field_0x10;
  *(uint *)((int)&this->field_0x8 + 4) = uVar5;
  BasePrivate::Delete(pvVar6);
  *(void **)&this->field_0x10 = pvVar1;
  return;
}

