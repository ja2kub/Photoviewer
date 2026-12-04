// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: InvalidCharactersReplacementList
#include "../types.h"

// ==========================================================================
// InvalidCharactersReplacementList::~InvalidCharactersReplacementList
// Address: 10035a61   Size: 73 bytes
// Mangled: ??1InvalidCharactersReplacementList@@QAE@XZ
// ==========================================================================
/* public: __thiscall InvalidCharactersReplacementList::~InvalidCharactersReplacementList(void) */

void __thiscall
InvalidCharactersReplacementList::~InvalidCharactersReplacementList
          (InvalidCharactersReplacementList *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cec1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this->vftable = (InvalidCharactersReplacementList_vtbl *)&_vftable_;
  _eh_vector_destructor_iterator_
            (&this->field_0x8,8,9,
             <unnamed-type-m_ReplacementList>::~<unnamed_type_m_ReplacementList>);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// InvalidCharactersReplacementList::GetCharacterReplacement
// Address: 10035ac0   Size: 68 bytes
// Mangled: ?GetCharacterReplacement@InvalidCharactersReplacementList@@UAGJGPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall InvalidCharactersReplacementList::GetCharacterReplacement(unsigned
   short,unsigned short * *) */

long InvalidCharactersReplacementList::GetCharacterReplacement(ushort param_1,ushort **param_2)

{
  long lVar1;
  uint uVar2;
  ushort **unaff_ESI;
  ushort *unaff_EDI;
  undefined2 in_stack_00000006;
  undefined4 *in_stack_0000000c;
  
  uVar2 = 0;
  *in_stack_0000000c = 0;
  do {
    _param_1 = _param_1 + 4;
    if ((short)param_2 == *_param_1) {
      lVar1 = AcquisitionHelpers::SysAllocString(unaff_EDI,unaff_ESI);
      return lVar1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 9);
  return -0x7ff8ffa9;
}

// ==========================================================================
// InvalidCharactersReplacementList::IsCharacterInSet
// Address: 10035b10   Size: 51 bytes
// Mangled: ?IsCharacterInSet@InvalidCharactersReplacementList@@UAGJGPAH@Z
// ==========================================================================
/* public: virtual long __stdcall InvalidCharactersReplacementList::IsCharacterInSet(unsigned
   short,int *) */

long InvalidCharactersReplacementList::IsCharacterInSet(ushort param_1,int *param_2)

{
  int iVar1;
  undefined2 in_stack_00000006;
  undefined4 *in_stack_0000000c;
  
  *in_stack_0000000c = 0;
  iVar1 = 9;
  do {
    _param_1 = _param_1 + 4;
    if ((short)param_2 == *_param_1) {
      *in_stack_0000000c = 1;
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0;
}

// ==========================================================================
// InvalidCharactersReplacementList::ReplaceCharactersInString
// Address: 10035b50   Size: 236 bytes
// Mangled: ?ReplaceCharactersInString@InvalidCharactersReplacementList@@UAGJPBGPAPAG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall
   InvalidCharactersReplacementList::ReplaceCharactersInString(unsigned short const *,unsigned short
   * *) */

long InvalidCharactersReplacementList::ReplaceCharactersInString
               (InvalidCharactersReplacementList *this,ushort *param_2,ushort **param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  InvalidCharactersReplacementList *pIVar5;
  int *piVar6;
  BSTR *ppOVar7;
  ushort *in_stack_ffffffc4;
  ushort **in_stack_ffffffc8;
  int local_20;
  int local_1c;
  BSTR local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  iVar4 = 0;
  *param_3 = (ushort *)0x0;
  local_8 = 0;
  Base::String::String((String *)&local_1c);
  local_8._0_1_ = 1;
  for (; uVar3 = (uint)*param_2, *param_2 != 0; param_2 = param_2 + 1) {
    if (iVar4 < 0) goto LAB_10035c44;
    local_20 = 0;
    pcVar1 = this->vftable->IsCharacterInSet;
    piVar6 = &local_20;
    pIVar5 = this;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)this,uVar3);
    iVar4 = (*pcVar1)(pIVar5,uVar3,piVar6);
    if (-1 < iVar4) {
      if (local_20 == 0) {
        ATL::CSimpleStringT<unsigned_short,0>::AppendChar
                  ((CSimpleStringT<unsigned_short,0> *)&local_1c,*param_2);
      }
      else {
        local_18[0] = (BSTR)0x0;
        ppOVar7 = local_18;
        local_8 = CONCAT31(local_8._1_3_,2);
        pcVar1 = this->vftable->GetCharacterReplacement;
        uVar3 = (uint)*param_2;
        pIVar5 = this;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)this,uVar3);
        iVar4 = (*pcVar1)(pIVar5,uVar3,ppOVar7);
        if (-1 < iVar4) {
          iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(in_stack_ffffffc4);
          ATL::CSimpleStringT<unsigned_short,0>::Append
                    ((CSimpleStringT<unsigned_short,0> *)&local_1c,(ushort *)local_18[0],iVar2);
        }
        local_8._0_1_ = 1;
        SysFreeString(local_18[0]);
      }
    }
  }
  if (-1 < iVar4) {
    iVar4 = AcquisitionHelpers::SysAllocString(in_stack_ffffffc4,in_stack_ffffffc8);
  }
LAB_10035c44:
  ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
  return iVar4;
}

