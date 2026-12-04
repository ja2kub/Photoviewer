// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<unsigned_long,POSITION*,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<POSITION*>_>
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__dtor_CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
// Address: 10019d2d   Size: 161 bytes
// Mangled: ??1?$CAtlMap@KPAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PAU__POSITION@@@3@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<unsigned long,struct __POSITION *,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct __POSITION *>
   >dtor_CAtlMap<unsigned long,struct __POSITION *,class ATL__CElementTraits<unsigned long>,class
   ATL__CElementTraits<struct __POSITION *> >(void) */

void __thiscall__ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__dtor_CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION(CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
           *self)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  bool bVar2;
  CNode *pCVar3;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d6c6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + 1;
  if ((*(int *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)self->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 8);
        CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__FreeNode((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                    *)self,pCVar3);
        pCVar3 = pCVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&self->field_0x8);
  }
  bVar2 = false;
  BasePrivate__Delete(*(void **)self->pad_0x0);
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  if (*(int *)&self->field_0x20 == 0) {
    uVar4 = CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__PickSize((CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
                        *)self,0);
    InitHashTable(self,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&self->field_0x28;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    CAtlPlex__FreeDataChain(this_00);
    *(undefined4 *)&self->field_0x28 = 0;
  }
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + -1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// InitHashTable
// Address: 1001a565   Size: 86 bytes
// Mangled: ?InitHashTable@?$CAtlMap@KPAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PAU__POSITION@@@3@@ATL@@QAE_NI_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: bool __thiscall ATL__CAtlMap<unsigned long,struct __POSITION *,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct __POSITION *>
   >InitHashTable(unsigned int,bool) */

bool __thiscall__ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__InitHashTable(CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
                *self,uint param_1,bool param_2)

{
  bool bVar1;
  void *pvVar2;
  
  if (*(int *)self->pad_0x0 != 0) {
    BasePrivate__Delete(*(void **)self->pad_0x0);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  if (param_2) {
    if (param_1 < 0x40000000) {
      pvVar2 = BasePrivate__New(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 4),true);
      *(void **)self->pad_0x0 = pvVar2;
      bVar1 = FUN_1001a5c7();
      return bVar1;
    }
    bVar1 = false;
  }
  else {
    *(uint *)&self->field_0x8 = param_1;
    CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__UpdateRehashThresholds((CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
                *)self);
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__SetAt
// Address: 1001df57   Size: 101 bytes
// Mangled: ?SetAt@?$CAtlMap@KPAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PAU__POSITION@@@3@@ATL@@QAEPAU__POSITION@@KABQAU3@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlMap<unsigned long,struct __POSITION *,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct __POSITION *>
   >SetAt(unsigned long,struct __POSITION * const &) */

__POSITION * __thiscall__ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__SetAt(CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
        *self,ulong param_1,__POSITION **param_2)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar2 = CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__GetNode((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
                      *)self,param_1,&local_c,&local_8,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)self->pad_0x0 == 0) {
      bVar1 = InitHashTable(self,*(uint *)&self->field_0x8,true);
      if (!bVar1) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = (CNode *)CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__NewNode((CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long
                               *)self,param_1,local_c,local_8);
  }
  *(__POSITION **)(pCVar2 + 4) = *param_2;
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__RemoveKey
// Address: 1001dfc2   Size: 61 bytes
// Mangled: ?RemoveKey@?$CAtlMap@KPAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PAU__POSITION@@@3@@ATL@@QAE_NK@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlMap<unsigned long,struct __POSITION *,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct __POSITION *>
   >RemoveKey(unsigned long) */

bool __thiscall__ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__RemoveKey(CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
            *self,ulong param_1)

{
  CNode *pCVar1;
  uint local_10;
  uint local_c;
  CNode *local_8;
  
  local_8 = (CNode *)0x0;
  pCVar1 = CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__GetNode((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
                      *)self,param_1,&local_10,&local_c,&local_8);
  if (pCVar1 != (CNode *)0x0) {
    RemoveNode(self,(CNode *)pCVar1,(CNode *)local_8);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// RemoveNode
// Address: 1001e354   Size: 114 bytes
// Mangled: ?RemoveNode@?$CAtlMap@KPAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PAU__POSITION@@@3@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<unsigned long,struct __POSITION *,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct __POSITION *>
   >RemoveNode(class ATL__CAtlMap<unsigned long,struct __POSITION *,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct __POSITION *> >CNode
   *,class ATL__CAtlMap<unsigned long,struct __POSITION *,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<struct __POSITION *> >CNode *) */

void __thiscall__ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__RemoveNode(CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
             *self,CNode *param_1,CNode *param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined4 *)
     (*(int *)self->pad_0x0 + (*(uint *)(param_1 + 0xc) % *(uint *)&self->field_0x8) * 4) =
         *(undefined4 *)(param_1 + 8);
  }
  else {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  }
  CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__FreeNode((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
              *)self,(CNode *)param_1);
  ExceptionList = local_10;
  return;
}

