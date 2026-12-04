// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputStringInfo
#include "../types.h"

// ==========================================================================
// UserInputStringInfo::`scalar_deleting_destructor'
// Address: 100636f0   Size: 36 bytes
// Mangled: ??_GUserInputStringInfo@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UserInputStringInfo::`scalar deleting destructor'(unsigned int)
    */

void * __thiscall
UserInputStringInfo::_scalar_deleting_destructor_(UserInputStringInfo *this,uint param_1)

{
  ~UserInputStringInfo(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x68);
  }
  return this;
}

// ==========================================================================
// UserInputStringInfo::~UserInputStringInfo
// Address: 1006371a   Size: 110 bytes
// Mangled: ??1UserInputStringInfo@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UserInputStringInfo::~UserInputStringInfo(void) */

void __thiscall UserInputStringInfo::~UserInputStringInfo(UserInputStringInfo *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if (*(int *)&this->field_0x60 != 0) {
    DestroyIcon(*(HICON *)&this->field_0x60);
    *(undefined4 *)&this->field_0x60 = 0;
  }
  if (*(int *)((int)&this->field_0x60 + 4) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)&this->field_0x60 + 4));
    *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  }
  ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::
  ~CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>
            ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)&this->field_0x50);
  SysFreeString(*(BSTR *)((int)&this->field_0x40 + 4));
  SysFreeString(*(BSTR *)((int)&this->field_0x38 + 4));
  SysFreeString(*(BSTR *)&this->field_0x38);
  SysFreeString(*(BSTR *)((int)&this->field_0x30 + 4));
  SysFreeString(*(BSTR *)&this->field_0x30);
  UserInputInfoBase::~UserInputInfoBase((UserInputInfoBase *)this);
  return;
}

// ==========================================================================
// UserInputStringInfo::CopyMruInfo
// Address: 1006378e   Size: 186 bytes
// Mangled: ?CopyMruInfo@UserInputStringInfo@@AAEJPAUIUserInputString@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall UserInputStringInfo::CopyMruInfo(struct IUserInputString *) */

long __thiscall
UserInputStringInfo::CopyMruInfo(UserInputStringInfo *this,IUserInputString *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  IUserInputString *pIVar5;
  uint uVar6;
  BSTR *ppOVar7;
  int local_24;
  uint local_20;
  uint local_1c;
  BSTR local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  local_8 = 0x1006379a;
  local_1c = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x28);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)param_1,(uint)&local_1c);
  iVar2 = (*pcVar1)();
  uVar4 = 0;
  while( true ) {
    if (local_1c <= uVar4) {
      if (-1 < iVar2) {
        *(uint *)((int)&this->field_0x48 + 4) = local_1c;
      }
      return iVar2;
    }
    if (iVar2 < 0) break;
    local_18[0] = (BSTR)0x0;
    local_8 = 0;
    pcVar1 = *(code **)(*(int *)param_1 + 0x2c);
    ppOVar7 = local_18;
    pIVar5 = param_1;
    uVar6 = uVar4;
    local_20 = uVar4;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,uVar4);
    iVar2 = (*pcVar1)(pIVar5,uVar6,ppOVar7);
    if (-1 < iVar2) {
      local_8._0_1_ = 1;
      puVar3 = (undefined4 *)Base::String::String((String *)&local_24,(ushort *)local_18[0]);
      local_8 = CONCAT31(local_8._1_3_,2);
      ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::Add
                ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)&this->field_0x50,
                 (ushort *)*puVar3);
      ATL::CStringData::Release((CStringData *)(local_24 + -0x10));
    }
    local_8 = 0xffffffff;
    SysFreeString(local_18[0]);
    uVar4 = uVar4 + 1;
  }
  return iVar2;
}

// ==========================================================================
// UserInputStringInfo::Initialize
// Address: 1006386c   Size: 259 bytes
// Mangled: ?Initialize@UserInputStringInfo@@QAEJPAUIUserInputString@@@Z
// ==========================================================================
/* public: long __thiscall UserInputStringInfo::Initialize(struct IUserInputString *) */

long __thiscall UserInputStringInfo::Initialize(UserInputStringInfo *this,IUserInputString *param_1)

{
  code *pcVar1;
  long lVar2;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  
  lVar2 = AcquisitionHelpers::CreateSimpleEvent((void **)0x0,unaff_EBX,unaff_EBP);
  if (-1 < lVar2) {
    pcVar1 = *(code **)(*(int *)param_1 + 0xc);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,(uint)&this->field_0x30);
    lVar2 = (*pcVar1)();
    if (-1 < lVar2) {
      pcVar1 = *(code **)(*(int *)param_1 + 0x10);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)param_1,(uint)((int)&this->field_0x30 + 4));
      lVar2 = (*pcVar1)();
      if (-1 < lVar2) {
        pcVar1 = *(code **)(*(int *)param_1 + 0x14);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)param_1,(uint)&this->field_0x38);
        lVar2 = (*pcVar1)();
        if (-1 < lVar2) {
          pcVar1 = *(code **)(*(int *)param_1 + 0x24);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors((ItemData *)param_1,(uint)((int)&this->field_0x38 + 4));
          lVar2 = (*pcVar1)();
          if (-1 < lVar2) {
            pcVar1 = *(code **)(*(int *)param_1 + 0x18);
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors((ItemData *)param_1,(uint)&this->field_0x40);
            lVar2 = (*pcVar1)();
            if (-1 < lVar2) {
              pcVar1 = *(code **)(*(int *)param_1 + 0x1c);
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors((ItemData *)param_1,(uint)((int)&this->field_0x40 + 4));
              lVar2 = (*pcVar1)();
              if (-1 < lVar2) {
                pcVar1 = *(code **)(*(int *)param_1 + 0x20);
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors((ItemData *)param_1,(uint)&this->field_0x48);
                lVar2 = (*pcVar1)();
                if ((-1 < lVar2) && (lVar2 = CopyMruInfo(this,param_1), -1 < lVar2)) {
                  pcVar1 = *(code **)(*(int *)param_1 + 0x30);
                  puVar5 = &this->field_0x60;
                  puVar4 = (undefined1 *)((int)&this->field_0x60 + 4);
                  uVar3 = 0x600060;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors((ItemData *)param_1,0x600060);
                  lVar2 = (*pcVar1)(param_1,uVar3,puVar4,puVar5);
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// UserInputStringInfo::GetMruEntryAt
// Address: 10063975   Size: 56 bytes
// Mangled: ?GetMruEntryAt@UserInputStringInfo@@QBEJIPAPAG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall UserInputStringInfo::GetMruEntryAt(unsigned int,unsigned short * *)const
    */

long __thiscall
UserInputStringInfo::GetMruEntryAt(UserInputStringInfo *this,uint param_1,ushort **param_2)

{
  long lVar1;
  ushort *in_stack_ffffffcc;
  ushort **in_stack_ffffffd0;
  
  *param_2 = (ushort *)0x0;
  if (param_1 < *(uint *)((int)&this->field_0x50 + 4)) {
    lVar1 = AcquisitionHelpers::SysAllocString(in_stack_ffffffcc,in_stack_ffffffd0);
  }
  else {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// UserInputStringInfo::GetImage
// Address: 100639d2   Size: 186 bytes
// Mangled: ?GetImage@UserInputStringInfo@@QAEJPAPAUHBITMAP__@@PAPAUHICON__@@@Z
// ==========================================================================
/* public: long __thiscall UserInputStringInfo::GetImage(struct HBITMAP__ * *,struct HICON__ * *) */

long __thiscall
UserInputStringInfo::GetImage(UserInputStringInfo *this,HBITMAP__ **param_1,HICON__ **param_2)

{
  HBITMAP__ *ho;
  long lVar1;
  HICON local_8;
  
  if (param_1 != (HBITMAP__ **)0x0) {
    *param_1 = (HBITMAP__ *)0x0;
  }
  lVar1 = -0x7fffbffb;
  if (param_2 == (HICON__ **)0x0) {
    lVar1 = 0;
LAB_10063a1e:
    local_8 = (HICON)0x0;
  }
  else {
    *param_2 = (HICON__ *)0x0;
    if (*(HANDLE *)&this->field_0x60 == (HANDLE)0x0) goto LAB_10063a1e;
    local_8 = CopyImage(*(HANDLE *)&this->field_0x60,1,0,0,0);
    if (local_8 != (HICON)0x0) {
      lVar1 = 0;
    }
  }
  ho = (HBITMAP__ *)0x0;
  if (param_1 != (HBITMAP__ **)0x0) {
    if (lVar1 < 0) goto LAB_10063a6a;
    if (*(int *)((int)&this->field_0x60 + 4) == 0) {
      lVar1 = -0x7fffbffb;
      goto LAB_10063a6a;
    }
    ho = CopyImage(*(HANDLE *)((int)&this->field_0x60 + 4),0,0,0,0x2000);
    if (ho != (HBITMAP__ *)0x0) goto LAB_10063a51;
    lVar1 = -0x7fffbffb;
  }
  if (-1 < lVar1) {
LAB_10063a51:
    if (param_2 != (HICON__ **)0x0) {
      *param_2 = local_8;
    }
    if (param_1 == (HBITMAP__ **)0x0) {
      return lVar1;
    }
    *param_1 = ho;
    return lVar1;
  }
LAB_10063a6a:
  if (local_8 != (HICON)0x0) {
    DestroyIcon(local_8);
  }
  if (ho != (HBITMAP__ *)0x0) {
    DeleteObject(ho);
  }
  return lVar1;
}

