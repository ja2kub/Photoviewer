// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: InvalidCharactersReplacementList
#include "../types.h"

// ==========================================================================
// InvalidCharactersReplacementList::~InvalidCharactersReplacementList
// Address: 1800296c4   Size: 45 bytes
// Mangled: ??1InvalidCharactersReplacementList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl InvalidCharactersReplacementList::~InvalidCharactersReplacementList(void) __ptr64
    */

void __thiscall
InvalidCharactersReplacementList::~InvalidCharactersReplacementList
          (InvalidCharactersReplacementList *this)

{
  this->vftable = (InvalidCharactersReplacementList_vtbl *)&_vftable_;
  _eh_vector_destructor_iterator_
            (&this->field_0x10,0x10,9,
             <unnamed-type-m_ReplacementList>::~<unnamed_type_m_ReplacementList>);
  return;
}

// ==========================================================================
// InvalidCharactersReplacementList::GetCharacterReplacement
// Address: 180029890   Size: 72 bytes
// Mangled: ?GetCharacterReplacement@InvalidCharactersReplacementList@@UEAAJGPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl InvalidCharactersReplacementList::GetCharacterReplacement(unsigned
   short,unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
InvalidCharactersReplacementList::GetCharacterReplacement
          (InvalidCharactersReplacementList *this,ushort param_1,ushort **param_2)

{
  int iVar1;
  long lVar2;
  InvalidCharactersReplacementList *pIVar3;
  
  iVar1 = 0;
  *param_2 = (ushort *)0x0;
  pIVar3 = this;
  while( true ) {
    pIVar3 = (InvalidCharactersReplacementList *)&pIVar3->field_0x10;
    if (8 < (ulonglong)(longlong)iVar1) {
      return -0x7ff8ffa9;
    }
    if (param_1 == *(ushort *)pIVar3) break;
    iVar1 = iVar1 + 1;
  }
  lVar2 = AcquisitionHelpers::SysAllocString
                    ((ushort *)(&this[1].vftable)[(longlong)iVar1 * 2],param_2);
  return lVar2;
}

// ==========================================================================
// InvalidCharactersReplacementList::Initialize
// Address: 1800298e0   Size: 126 bytes
// Mangled: ?Initialize@InvalidCharactersReplacementList@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl InvalidCharactersReplacementList::Initialize(void) __ptr64 */

long __thiscall InvalidCharactersReplacementList::Initialize(InvalidCharactersReplacementList *this)

{
  int iVar1;
  InvalidCharactersReplacementList *pIVar2;
  undefined **ppuVar3;
  uint uVar4;
  InvalidCharactersReplacementList *pIVar5;
  
  iVar1 = 0;
  ppuVar3 = &PTR_u___1800a66b0;
  uVar4 = 0;
  pIVar2 = this;
  pIVar5 = this;
  do {
    pIVar5 = (InvalidCharactersReplacementList *)&pIVar5->field_0x10;
    if (iVar1 < 0) {
      return iVar1;
    }
    *(undefined2 *)pIVar5 = *(undefined2 *)(ppuVar3 + -1);
    iVar1 = AcquisitionHelpers::AllocRegistryString
                      ((HKEY__ *)pIVar2,
                       (ushort *)
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition\\CharacterReplacements"
                       ,(ushort *)ppuVar3[-2],(ushort *)*ppuVar3,
                       (String *)(&this[1].vftable + (longlong)(int)uVar4 * 2));
    uVar4 = uVar4 + 1;
    ppuVar3 = ppuVar3 + 3;
  } while (uVar4 < 9);
  return iVar1;
}

// ==========================================================================
// InvalidCharactersReplacementList::IsCharacterInSet
// Address: 180029a00   Size: 35 bytes
// Mangled: ?IsCharacterInSet@InvalidCharactersReplacementList@@UEAAJGPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl InvalidCharactersReplacementList::IsCharacterInSet(unsigned
   short,int * __ptr64) __ptr64 */

long __thiscall
InvalidCharactersReplacementList::IsCharacterInSet
          (InvalidCharactersReplacementList *this,ushort param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  *param_2 = 0;
  do {
    this = (InvalidCharactersReplacementList *)&this->field_0x10;
    if (param_1 == *(ushort *)this) {
      *param_2 = 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 9);
  return 0;
}

// ==========================================================================
// InvalidCharactersReplacementList::ReplaceCharactersInString
// Address: 180029ad0   Size: 261 bytes
// Mangled: ?ReplaceCharactersInString@InvalidCharactersReplacementList@@UEAAJPEBGPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl InvalidCharactersReplacementList::ReplaceCharactersInString(unsigned
   short const * __ptr64,unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
InvalidCharactersReplacementList::ReplaceCharactersInString
          (InvalidCharactersReplacementList *this,ushort *param_1,ushort **param_2)

{
  long lVar1;
  CAtlStringMgr *pCVar2;
  int local_res10 [2];
  ushort *local_res18;
  BSTR local_res20;
  
  *param_2 = (ushort *)0x0;
  lVar1 = 0;
  pCVar2 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res18,(IAtlStringMgr *)pCVar2);
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    if (lVar1 < 0) goto LAB_180029bbb;
    local_res10[0] = 0;
    lVar1 = (*this->vftable->IsCharacterInSet)(this,*param_1,local_res10);
    if (-1 < lVar1) {
      if (local_res10[0] == 0) {
        ATL::CSimpleStringT<unsigned_short,0>::AppendChar
                  ((CSimpleStringT<unsigned_short,0> *)&local_res18,*param_1);
      }
      else {
        local_res20 = (BSTR)0x0;
        lVar1 = (*this->vftable->GetCharacterReplacement)(this,*param_1,&local_res20);
        if (-1 < lVar1) {
          ATL::CSimpleStringT<unsigned_short,0>::Append
                    ((CSimpleStringT<unsigned_short,0> *)&local_res18,(ushort *)local_res20);
        }
        SysFreeString(local_res20);
      }
    }
  }
  if (-1 < lVar1) {
    lVar1 = AcquisitionHelpers::SysAllocString(local_res18,param_2);
  }
LAB_180029bbb:
  ATL::CStringData::Release((CStringData *)(local_res18 + -0xc));
  return lVar1;
}

