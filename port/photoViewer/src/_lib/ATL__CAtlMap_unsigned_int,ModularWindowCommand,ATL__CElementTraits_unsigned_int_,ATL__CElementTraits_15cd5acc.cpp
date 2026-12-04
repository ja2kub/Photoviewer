// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand::Rehash
// Address: 10028b6a   Size: 231 bytes
// Mangled: ?Rehash@?$CAtlMap@IW4ModularWindowCommand@@V?$CElementTraits@I@ATL@@V?$CElementTraits@W4ModularWindowCommand@@@3@@ATL@@QAEXI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ATL__CAtlMap<unsigned int,enum ModularWindowCommand,class
   ATL__CElementTraits<unsigned int>,class ATL__CElementTraits<enum ModularWindowCommand>
   >::Rehash(unsigned int) */

void __thiscall
ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Rehash(CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
         *self,uint param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    param_1 = CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__PickSize((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                          *)self,*(uint *)(self->pad_0x0 + 4));
  }
  if (param_1 != *(uint *)&self->field_0x8) {
    uVar6 = 0;
    if (*(int *)self->pad_0x0 == 0) {
      CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__InitHashTable((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                       *)self,param_1,false);
    }
    else {
      pvVar4 = BasePrivate__New(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 4),true);
      if (pvVar4 == (void *)0x0) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      memset(pvVar4,0,param_1 << 2);
      if (*(int *)&self->field_0x8 != 0) {
        do {
          iVar3 = *(int *)(*(int *)self->pad_0x0 + uVar6 * 4);
          while (iVar3 != 0) {
            iVar1 = *(int *)(iVar3 + 8);
            uVar5 = *(uint *)(iVar3 + 0xc) % param_1;
            *(undefined4 *)(iVar3 + 8) = *(undefined4 *)((int)pvVar4 + uVar5 * 4);
            *(int *)((int)pvVar4 + uVar5 * 4) = iVar3;
            iVar3 = iVar1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)&self->field_0x8);
      }
      BasePrivate__Delete(*(void **)self->pad_0x0);
      *(void **)self->pad_0x0 = pvVar4;
      *(uint *)&self->field_0x8 = param_1;
      CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__UpdateRehashThresholds((CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
                  *)self);
    }
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand::CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
// Address: 1006181c   Size: 119 bytes
// Mangled: ??0?$CAtlMap@IW4ModularWindowCommand@@V?$CElementTraits@I@ATL@@V?$CElementTraits@W4ModularWindowCommand@@@3@@ATL@@QAE@IMMMI@Z
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<unsigned int,enum ModularWindowCommand,class
   ATL__CElementTraits<unsigned int>,class ATL__CElementTraits<enum ModularWindowCommand>
   >::CAtlMap<unsigned int,enum ModularWindowCommand,class ATL__CElementTraits<unsigned int>,class
   GhidraTemplateCall(unsigned int,float,float,float,unsigned int) */

CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
* __thiscall
ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand(CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
           *self,uint param_1,float param_2,float param_3,float param_4,uint param_5)

{
  undefined4 in_XMM2_Da;
  undefined4 in_XMM3_Da;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)&self->field_0x8 = 0xffffffff;
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0x11;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 10;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = in_XMM2_Da;
  *(undefined4 *)&self->field_0x10 = in_XMM3_Da;
  *(float *)((int)&self->field_0x10 + 4) = param_2;
  CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__UpdateRehashThresholds((CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
              *)self);
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand::Lookup
// Address: 1006189e   Size: 50 bytes
// Mangled: ?Lookup@?$CAtlMap@IW4ModularWindowCommand@@V?$CElementTraits@I@ATL@@V?$CElementTraits@W4ModularWindowCommand@@@3@@ATL@@QBE_NIAAW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlMap<unsigned int,enum ModularWindowCommand,class
   ATL__CElementTraits<unsigned int>,class ATL__CElementTraits<enum ModularWindowCommand>
   >::Lookup(unsigned int,enum ModularWindowCommand &)const  */

bool __thiscall
ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Lookup(CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
         *self,uint param_1,ModularWindowCommand *param_2)

{
  CNode *pCVar1;
  uint local_10;
  uint local_c;
  CNode *local_8;
  
  pCVar1 = CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__GetNode((CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
                      *)self,param_1,&local_10,&local_c,&local_8);
  if (pCVar1 != (CNode *)0x0) {
    *param_2 = *(ModularWindowCommand *)(pCVar1 + 4);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand::SetAt
// Address: 100618d6   Size: 101 bytes
// Mangled: ?SetAt@?$CAtlMap@IW4ModularWindowCommand@@V?$CElementTraits@I@ATL@@V?$CElementTraits@W4ModularWindowCommand@@@3@@ATL@@QAEPAU__POSITION@@IABW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlMap<unsigned int,enum ModularWindowCommand,class
   ATL__CElementTraits<unsigned int>,class ATL__CElementTraits<enum ModularWindowCommand>
   >::SetAt(unsigned int,enum ModularWindowCommand const &) */

__POSITION * __thiscall
ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__SetAt(CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
        *self,uint param_1,ModularWindowCommand *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar2 = CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__GetNode((CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
                      *)self,param_1,&local_c,&local_8,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)self->pad_0x0 == 0) {
      bVar1 = CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__InitHashTable((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                               *)self,*(uint *)&self->field_0x8,true);
      if (!bVar1) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = (CNode *)CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__NewNode((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                                 *)self,param_1,local_c,local_8);
  }
  *(ModularWindowCommand *)(pCVar2 + 4) = *param_2;
  return (__POSITION *)pCVar2;
}


