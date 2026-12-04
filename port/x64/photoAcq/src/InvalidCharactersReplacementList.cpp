// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: InvalidCharactersReplacementList
#include "../types.h"

// ==========================================================================
// InvalidCharactersReplacementList__dtor_InvalidCharactersReplacementList
// Address: 1800296c4   Size: 45 bytes
// Mangled: ??1InvalidCharactersReplacementList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl InvalidCharactersReplacementList__dtor_InvalidCharactersReplacementList(void) __ptr64
    */

void __thiscall
InvalidCharactersReplacementList__dtor_InvalidCharactersReplacementList
          (InvalidCharactersReplacementList *self)

{
  self->vftable = (InvalidCharactersReplacementList_vtbl *)&_vftable_;
  _eh_vector_destructor_iterator_
            (&self->field_0x10,0x10,9,
             __unnamed_type_m_ReplacementList__dtor___unnamed_type_m_ReplacementList);
  return;
}

// ==========================================================================
// InvalidCharactersReplacementList__GetCharacterReplacement
// Address: 180029890   Size: 72 bytes
// Mangled: ?GetCharacterReplacement@InvalidCharactersReplacementList@@UEAAJGPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl InvalidCharactersReplacementList__GetCharacterReplacement(unsigned
   short,unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
InvalidCharactersReplacementList__GetCharacterReplacement
          (InvalidCharactersReplacementList *self,ushort param_1,ushort **param_2)

{
  int iVar1;
  long lVar2;
  InvalidCharactersReplacementList *pIVar3;
  
  iVar1 = 0;
  *param_2 = (ushort *)0x0;
  pIVar3 = self;
  while( true ) {
    pIVar3 = (InvalidCharactersReplacementList *)&pIVar3->field_0x10;
    if (8 < (ulonglong)(longlong)iVar1) {
      return -0x7ff8ffa9;
    }
    if (param_1 == *(ushort *)pIVar3) break;
    iVar1 = iVar1 + 1;
  }
  lVar2 = AcquisitionHelpers__SysAllocString
                    ((ushort *)(&self[1].vftable)[(longlong)iVar1 * 2],param_2);
  return lVar2;
}

// ==========================================================================
// InvalidCharactersReplacementList__Initialize
// Address: 1800298e0   Size: 126 bytes
// Mangled: ?Initialize@InvalidCharactersReplacementList@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl InvalidCharactersReplacementList__Initialize(void) __ptr64 */

long __thiscall InvalidCharactersReplacementList__Initialize(InvalidCharactersReplacementList *self)

{
  int iVar1;
  InvalidCharactersReplacementList *pIVar2;
  undefined **ppuVar3;
  uint uVar4;
  InvalidCharactersReplacementList *pIVar5;
  
  iVar1 = 0;
  ppuVar3 = &PTR_u___1800a66b0;
  uVar4 = 0;
  pIVar2 = self;
  pIVar5 = self;
  do {
    pIVar5 = (InvalidCharactersReplacementList *)&pIVar5->field_0x10;
    if (iVar1 < 0) {
      return iVar1;
    }
    *(undefined2 *)pIVar5 = *(undefined2 *)(ppuVar3 + -1);
    iVar1 = AcquisitionHelpers__AllocRegistryString
                      ((HKEY__ *)pIVar2,
                       (ushort *)
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition\\CharacterReplacements"
                       ,(ushort *)ppuVar3[-2],(ushort *)*ppuVar3,
                       (String *)(&self[1].vftable + (longlong)(int)uVar4 * 2));
    uVar4 = uVar4 + 1;
    ppuVar3 = ppuVar3 + 3;
  } while (uVar4 < 9);
  return iVar1;
}

// ==========================================================================
// InvalidCharactersReplacementList__IsCharacterInSet
// Address: 180029a00   Size: 35 bytes
// Mangled: ?IsCharacterInSet@InvalidCharactersReplacementList@@UEAAJGPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl InvalidCharactersReplacementList__IsCharacterInSet(unsigned
   short,int * __ptr64) __ptr64 */

long __thiscall
InvalidCharactersReplacementList__IsCharacterInSet
          (InvalidCharactersReplacementList *self,ushort param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  *param_2 = 0;
  do {
    self = (InvalidCharactersReplacementList *)&self->field_0x10;
    if (param_1 == *(ushort *)self) {
      *param_2 = 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 9);
  return 0;
}

// ==========================================================================
// InvalidCharactersReplacementList__ReplaceCharactersInString
// Address: 180029ad0   Size: 261 bytes
// Mangled: ?ReplaceCharactersInString@InvalidCharactersReplacementList@@UEAAJPEBGPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl InvalidCharactersReplacementList__ReplaceCharactersInString(unsigned
   short const * __ptr64,unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
InvalidCharactersReplacementList__ReplaceCharactersInString
          (InvalidCharactersReplacementList *self,ushort *param_1,ushort **param_2)

{
  long lVar1;
  CAtlStringMgr *pCVar2;
  int local_res10 [2];
  ushort *local_res18;
  BSTR local_res20;
  
  *param_2 = (ushort *)0x0;
  lVar1 = 0;
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res18,(IAtlStringMgr *)pCVar2);
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    if (lVar1 < 0) goto LAB_180029bbb;
    local_res10[0] = 0;
    lVar1 = (*(*(code **)((char *)(self->vftable) + 0)))(self,*param_1,local_res10);
    if (-1 < lVar1) {
      if (local_res10[0] == 0) {
        ATL__CSimpleStringT__unsigned_short_0__AppendChar
                  ((CSimpleStringT__unsigned_short_0 *)&local_res18,*param_1);
      }
      else {
        local_res20 = (BSTR)0x0;
        lVar1 = (*(*(code **)((char *)(self->vftable) + 0)))(self,*param_1,&local_res20);
        if (-1 < lVar1) {
          ATL__CSimpleStringT__unsigned_short_0__Append
                    ((CSimpleStringT__unsigned_short_0 *)&local_res18,(ushort *)local_res20);
        }
        SysFreeString(local_res20);
      }
    }
  }
  if (-1 < lVar1) {
    lVar1 = AcquisitionHelpers__SysAllocString(local_res18,param_2);
  }
LAB_180029bbb:
  ATL__CStringData__Release((CStringData *)(local_res18 + -0xc));
  return lVar1;
}

