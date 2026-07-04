// Caver::Proto::CharacterState::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:218849-218853 (impl)
// address: 0x0023ee39
void Caver::Proto::CharacterState::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::CharacterState::default_instance()
// source: libswordigo_v1.4.12.so.c:222990-222997 (impl)
// address: 0x002421b9
long Caver::Proto::CharacterState::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::CharacterState::Clear()
// source: libswordigo_v1.4.12.so.c:223389-223454 (impl)
// address: 0x00242509
void __thiscall Caver::Proto::CharacterState::Clear(CharacterState *this)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = *(uint *)(this + 0xcc);
  if ((uVar2 & 0xff) != 0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    if (((uVar2 >> 6 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x58), plVar1 != &_default_equipped_weapon_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0xcc);
    }
    if (((uVar2 >> 7 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x60), plVar1 != &_default_equipped_armor_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0xcc);
    }
  }
  if ((uVar2 & 0x1fe00) != 0) {
    if (((uVar2 >> 9 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0xa0), plVar1 != &_default_current_skill_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0xcc);
    }
    if (((uVar2 >> 10 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0xa8), plVar1 != &_default_weapon_trinket_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0xcc);
    }
    if (((uVar2 >> 0xb & 1) != 0) &&
       (plVar1 = *(long **)(this + 0xb0), plVar1 != &_default_armor_trinket_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0xcc);
    }
    if (((uVar2 >> 0xc & 1) != 0) &&
       (plVar1 = *(long **)(this + 0xb8), plVar1 != &_default_skill_trinket_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
    }
    *(undefined8 *)(this + 0xc0) = 0;
    *(undefined4 *)(this + 200) = 0;
  }
  if (0 < *(int *)(this + 0x28)) {
    lVar3 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x20) + lVar3 * 8) + 0x20))();
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x28));
  }
  *(undefined4 *)(this + 0x28) = 0;
  if (0 < *(int *)(this + 0x70)) {
    lVar3 = 0;
    do {
      plVar1 = *(long **)(*(long *)(this + 0x68) + lVar3 * 8);
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x70));
  }
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  return;
}


// Caver::Proto::CharacterState::MergeFrom(Caver::Proto::CharacterState const&)
// source: libswordigo_v1.4.12.so.c:224763-224920 (impl)
// address: 0x00243899
void __thiscall
Caver::Proto::CharacterState::MergeFrom(CharacterState *this,CharacterState *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  LogMessage *pLVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameState.pb.cc",0xdac);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x20),(RepeatedPtrField *)(param_1 + 0x20));
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x68),(RepeatedPtrField *)(param_1 + 0x68));
  uVar1 = *(uint *)(param_1 + 0xcc);
  if ((uVar1 & 0xff) != 0) {
    if ((uVar1 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 1;
      *(undefined4 *)(this + 0xc) = uVar2;
      uVar1 = *(uint *)(param_1 + 0xcc);
    }
    if ((uVar1 >> 1 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 2;
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar1 = *(uint *)(param_1 + 0xcc);
    }
    if ((uVar1 >> 2 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 4;
      *(undefined4 *)(this + 0x14) = uVar2;
      uVar1 = *(uint *)(param_1 + 0xcc);
    }
    if ((uVar1 >> 3 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 8;
      *(undefined4 *)(this + 0x18) = uVar2;
      uVar1 = *(uint *)(param_1 + 0xcc);
    }
    if ((uVar1 >> 4 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x10;
      *(undefined4 *)(this + 0x1c) = uVar2;
      uVar1 = *(uint *)(param_1 + 0xcc);
    }
    if ((uVar1 >> 6 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0x58);
      uVar6 = *(undefined8 *)(param_1 + 0x58);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x40;
      if (puVar5 == &_default_equipped_weapon_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x58) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar6);
      uVar1 = *(uint *)(param_1 + 0xcc);
    }
    if ((uVar1 >> 7 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0x60);
      uVar6 = *(undefined8 *)(param_1 + 0x60);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x80;
      if (puVar5 == &_default_equipped_armor_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x60) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar6);
      uVar1 = *(uint *)(param_1 + 0xcc);
    }
  }
  if ((uVar1 & 0x1fe00) != 0) {
    if ((uVar1 >> 9 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0xa0);
      uVar6 = *(undefined8 *)(param_1 + 0xa0);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x200;
      if (puVar5 == &_default_current_skill_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0xa0) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar6);
      uVar1 = *(uint *)(param_1 + 0xcc);
    }
    if ((uVar1 >> 10 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0xa8);
      uVar6 = *(undefined8 *)(param_1 + 0xa8);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x400;
      if (puVar5 == &_default_weapon_trinket_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0xa8) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar6);
      uVar1 = *(uint *)(param_1 + 0xcc);
    }
    if ((uVar1 >> 0xb & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0xb0);
      uVar6 = *(undefined8 *)(param_1 + 0xb0);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x800;
      if (puVar5 == &_default_armor_trinket_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0xb0) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar6);
      uVar1 = *(uint *)(param_1 + 0xcc);
    }
    if ((uVar1 >> 0xc & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0xb8);
      uVar6 = *(undefined8 *)(param_1 + 0xb8);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x1000;
      if (puVar5 == &_default_skill_trinket_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0xb8) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar6);
      uVar1 = *(uint *)(param_1 + 0xcc);
    }
    if ((uVar1 >> 0xd & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xc0);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x2000;
      *(undefined4 *)(this + 0xc0) = uVar2;
      uVar1 = *(uint *)(param_1 + 0xcc);
    }
    if ((uVar1 >> 0xe & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xc4);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x4000;
      *(undefined4 *)(this + 0xc4) = uVar2;
      uVar1 = *(uint *)(param_1 + 0xcc);
    }
    if ((uVar1 >> 0xf & 1) != 0) {
      *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x8000;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::CharacterState::CharacterState()
// source: libswordigo_v1.4.12.so.c:226435-226457 (impl)
// address: 0x00244af5
void __thiscall Caver::Proto::CharacterState::CharacterState(CharacterState *this)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(CharacterState **)(this + 0x20) = this + 0x38;
  *(undefined8 *)(this + 0x10) = 0;
  *(CharacterState **)(this + 0x68) = this + 0x80;
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined4 *)(this + 0x78) = 4;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 **)(this + 0x60) = &_default_equipped_armor_;
  *(undefined8 **)(this + 0x58) = &_default_equipped_weapon_;
  *(undefined ***)this = &PTR__CharacterState_007c70f0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 **)(this + 0xa8) = &_default_weapon_trinket_;
  *(undefined8 **)(this + 0xa0) = &_default_current_skill_;
  *(undefined8 **)(this + 0xb8) = &_default_skill_trinket_;
  *(undefined8 **)(this + 0xb0) = &_default_armor_trinket_;
  return;
}


// Caver::Proto::CharacterState::SharedCtor()
// source: libswordigo_v1.4.12.so.c:226463-226478 (impl)
// address: 0x00244b89
void __thiscall Caver::Proto::CharacterState::SharedCtor(CharacterState *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x60) = &_default_equipped_armor_;
  *(undefined8 **)(this + 0x58) = &_default_equipped_weapon_;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 **)(this + 0xa8) = &_default_weapon_trinket_;
  *(undefined8 **)(this + 0xa0) = &_default_current_skill_;
  *(undefined8 **)(this + 0xb8) = &_default_skill_trinket_;
  *(undefined8 **)(this + 0xb0) = &_default_armor_trinket_;
  return;
}


// Caver::Proto::CharacterState::CharacterState(Caver::Proto::CharacterState const&)
// source: libswordigo_v1.4.12.so.c:226484-226508 (impl)
// address: 0x00244c01
void __thiscall
Caver::Proto::CharacterState::CharacterState(CharacterState *this,CharacterState *param_1)

{
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined4 *)(this + 0x78) = 4;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 **)(this + 0x60) = &_default_equipped_armor_;
  *(undefined8 **)(this + 0x58) = &_default_equipped_weapon_;
  *(CharacterState **)(this + 0x20) = this + 0x38;
  *(CharacterState **)(this + 0x68) = this + 0x80;
  *(undefined ***)this = &PTR__CharacterState_007c70f0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 **)(this + 0xa8) = &_default_weapon_trinket_;
  *(undefined8 **)(this + 0xa0) = &_default_current_skill_;
  *(undefined8 **)(this + 0xb8) = &_default_skill_trinket_;
  *(undefined8 **)(this + 0xb0) = &_default_armor_trinket_;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::CharacterState::SharedDtor()
// source: libswordigo_v1.4.12.so.c:226567-226706 (impl)
// address: 0x00244d29
void __thiscall Caver::Proto::CharacterState::SharedDtor(CharacterState *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x58);
  if ((plVar5 != &_default_equipped_weapon_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  plVar5 = *(long **)(this + 0x60);
  if ((plVar5 != &_default_equipped_armor_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  plVar5 = *(long **)(this + 0xa0);
  if ((plVar5 != &_default_current_skill_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  plVar5 = *(long **)(this + 0xa8);
  if ((plVar5 != &_default_weapon_trinket_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  plVar5 = *(long **)(this + 0xb0);
  if ((plVar5 != &_default_armor_trinket_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  plVar5 = *(long **)(this + 0xb8);
  if ((plVar5 != &_default_skill_trinket_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::CharacterState::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:226766-227258 (impl)
// address: 0x00244ecd
void __thiscall
Caver::Proto::CharacterState::MergePartialFromCodedStream
          (CharacterState *this,CodedInputStream *param_1)

{
  CodedInputStream *pCVar1;
  CodedInputStream *pCVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  string *psVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  byte *pbVar14;
  CharacterState_ItemState *this_00;
  uint local_7c;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  pCVar1 = param_1 + 8;
  pCVar2 = param_1 + 0x10;
LAB_003f3874:
  do {
    pbVar11 = *(byte **)pCVar1;
    if ((*(byte **)pCVar2 <= pbVar11) || (bVar3 = *pbVar11, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar8 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_003f38b8;
LAB_003f4254:
      uVar7 = 1;
      goto LAB_003f4260;
    }
    uVar8 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar11 + 1;
    if (bVar3 == 0) goto LAB_003f4254;
LAB_003f38b8:
    uVar5 = (uint)uVar8;
    switch((int)(uVar8 >> 3)) {
    case 2:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        pbVar12 = *(byte **)pCVar2;
        if ((pbVar11 < pbVar12) && (-1 < (char)*pbVar11)) {
          pbVar14 = pbVar11 + 1;
          local_7c = (uint)*pbVar11;
          *(byte **)pCVar1 = pbVar14;
        }
        else {
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar8 & 1) == 0) goto LAB_003f425c;
          pbVar14 = *(byte **)pCVar1;
          pbVar12 = *(byte **)pCVar2;
        }
        *(uint *)(this + 0xc) = local_7c;
        *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 1;
        if ((pbVar14 < pbVar12) && (*pbVar14 == 0x20)) {
          pbVar14 = pbVar14 + 1;
          *(byte **)pCVar1 = pbVar14;
          if (pbVar14 < pbVar12) {
LAB_003f39c8:
            if ((char)*pbVar14 < '\0') goto LAB_003f3b60;
            pbVar11 = pbVar14 + 1;
            local_7c = (uint)*pbVar14;
            *(byte **)pCVar1 = pbVar11;
          }
          else {
LAB_003f3b60:
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
            if ((uVar8 & 1) == 0) goto LAB_003f425c;
            pbVar11 = *(byte **)pCVar1;
            pbVar12 = *(byte **)pCVar2;
          }
          *(uint *)(this + 0x10) = local_7c;
          *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 2;
          if ((pbVar11 < pbVar12) && (*pbVar11 == 0x28)) {
            pbVar11 = pbVar11 + 1;
            *(byte **)pCVar1 = pbVar11;
            if (pbVar11 < pbVar12) {
LAB_003f3974:
              if ((char)*pbVar11 < '\0') goto LAB_003f3bb0;
              pbVar14 = pbVar11 + 1;
              local_7c = (uint)*pbVar11;
              *(byte **)pCVar1 = pbVar14;
            }
            else {
LAB_003f3bb0:
              uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_7c);
              if ((uVar8 & 1) == 0) goto LAB_003f425c;
              pbVar14 = *(byte **)pCVar1;
              pbVar12 = *(byte **)pCVar2;
            }
            *(uint *)(this + 0x14) = local_7c;
            *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 4;
            if ((pbVar14 < pbVar12) && (*pbVar14 == 0x30)) {
              pbVar14 = pbVar14 + 1;
              *(byte **)pCVar1 = pbVar14;
              if (pbVar14 < pbVar12) {
LAB_003f3a84:
                if ((char)*pbVar14 < '\0') goto LAB_003f3c00;
                pbVar11 = pbVar14 + 1;
                local_7c = (uint)*pbVar14;
                *(byte **)pCVar1 = pbVar11;
              }
              else {
LAB_003f3c00:
                uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_7c);
                if ((uVar8 & 1) == 0) goto LAB_003f425c;
                pbVar11 = *(byte **)pCVar1;
                pbVar12 = *(byte **)pCVar2;
              }
              *(uint *)(this + 0x18) = local_7c;
              *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 8;
              if ((pbVar11 < pbVar12) && (*pbVar11 == 0x38)) {
                pbVar11 = pbVar11 + 1;
                *(byte **)pCVar1 = pbVar11;
                if (pbVar11 < pbVar12) {
LAB_003f3ab8:
                  if ((char)*pbVar11 < '\0') goto LAB_003f3c50;
                  pbVar14 = pbVar11 + 1;
                  local_7c = (uint)*pbVar11;
                  *(byte **)pCVar1 = pbVar14;
                }
                else {
LAB_003f3c50:
                  uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                    (param_1,&local_7c);
                  if ((uVar8 & 1) == 0) goto LAB_003f425c;
                  pbVar14 = *(byte **)pCVar1;
                  pbVar12 = *(byte **)pCVar2;
                }
                *(uint *)(this + 0x1c) = local_7c;
                *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x10;
                if ((pbVar14 < pbVar12) && (*pbVar14 == 0x5a)) {
                  do {
                    *(byte **)pCVar1 = pbVar14 + 1;
LAB_003f3c98:
                    iVar6 = *(int *)(this + 0x28);
                    iVar10 = *(int *)(this + 0x2c);
                    if (iVar6 < iVar10) {
                      *(int *)(this + 0x28) = iVar6 + 1;
                      this_00 = *(CharacterState_ItemState **)
                                 (*(long *)(this + 0x20) + (long)iVar6 * 8);
                    }
                    else {
                      if (iVar10 == *(int *)(this + 0x30)) {
                        google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                                  ((RepeatedPtrFieldBase *)(this + 0x20),iVar10 + 1);
                        iVar6 = *(int *)(this + 0x28);
                        iVar10 = *(int *)(this + 0x2c);
                      }
                      *(int *)(this + 0x2c) = iVar10 + 1;
                      this_00 = operator_new(0x20);
                      *(undefined ***)this_00 = &PTR__CharacterState_ItemState_007c7078;
                      *(undefined4 *)(this_00 + 8) = 0;
                      *(undefined8 *)(this_00 + 0x18) = 1;
                      *(undefined8 **)(this_00 + 0x10) = &CharacterState_ItemState::_default_name_;
                      *(int *)(this + 0x28) = iVar6 + 1;
                      *(CharacterState_ItemState **)(*(long *)(this + 0x20) + (long)iVar6 * 8) =
                           this_00;
                    }
                    pbVar11 = *(byte **)pCVar1;
                    if ((pbVar11 < *(byte **)pCVar2) && (-1 < (char)*pbVar11)) {
                      local_7c = (uint)*pbVar11;
                      *(byte **)pCVar1 = pbVar11 + 1;
                    }
                    else {
                      uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                        (param_1,&local_7c);
                      if ((uVar8 & 1) == 0) goto LAB_003f425c;
                    }
                    iVar6 = *(int *)(param_1 + 0x38);
                    *(int *)(param_1 + 0x38) = iVar6 + 1;
                    if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_003f425c;
                    iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
                    uVar8 = CharacterState_ItemState::MergePartialFromCodedStream(this_00,param_1);
                    if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                    goto LAB_003f425c;
                    google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                    if (0 < *(int *)(param_1 + 0x38)) {
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                    }
                    pbVar14 = *(byte **)pCVar1;
                    if (*(byte **)pCVar2 <= pbVar14) goto LAB_003f3874;
                  } while (*pbVar14 == 0x5a);
                  if (*pbVar14 == 0x62) {
                    *(byte **)pCVar1 = pbVar14 + 1;
LAB_003f3dd8:
                    psVar9 = *(string **)(this + 0x58);
                    *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x40;
                    if (psVar9 == (string *)&_default_equipped_weapon_) {
                      psVar9 = operator_new(8);
                      *(undefined1 **)psVar9 = &DAT_007fd2f8;
                      *(string **)(this + 0x58) = psVar9;
                    }
                    uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar9);
                    if ((uVar8 & 1) == 0) goto LAB_003f425c;
                    pcVar13 = *(char **)pCVar1;
                    if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == 'j')) {
                      *(char **)pCVar1 = pcVar13 + 1;
LAB_003f3e40:
                      psVar9 = *(string **)(this + 0x60);
                      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x80;
                      if (psVar9 == (string *)&_default_equipped_armor_) {
                        psVar9 = operator_new(8);
                        *(undefined1 **)psVar9 = &DAT_007fd2f8;
                        *(string **)(this + 0x60) = psVar9;
                      }
                      uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar9)
                      ;
                      if ((uVar8 & 1) == 0) goto LAB_003f425c;
                      pcVar13 = *(char **)pCVar1;
                      if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == 'z')) {
                        do {
                          *(char **)pCVar1 = pcVar13 + 1;
LAB_003f3ea8:
                          iVar6 = *(int *)(this + 0x70);
                          iVar10 = *(int *)(this + 0x74);
                          if (iVar6 < iVar10) {
                            *(int *)(this + 0x70) = iVar6 + 1;
                            psVar9 = *(string **)(*(long *)(this + 0x68) + (long)iVar6 * 8);
                          }
                          else {
                            if (iVar10 == *(int *)(this + 0x78)) {
                              google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                                        ((RepeatedPtrFieldBase *)(this + 0x68),iVar10 + 1);
                              iVar10 = *(int *)(this + 0x74);
                            }
                            *(int *)(this + 0x74) = iVar10 + 1;
                            psVar9 = (string *)
                                     google::protobuf::internal::StringTypeHandlerBase::New();
                            iVar6 = *(int *)(this + 0x70);
                            *(int *)(this + 0x70) = iVar6 + 1;
                            *(string **)(*(long *)(this + 0x68) + (long)iVar6 * 8) = psVar9;
                          }
                          uVar8 = google::protobuf::internal::WireFormatLite::ReadString
                                            (param_1,psVar9);
                          if ((uVar8 & 1) == 0) goto LAB_003f425c;
                          pcVar13 = *(char **)pCVar1;
                        } while ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == 'z'));
                        if ((1 < (int)*(char **)pCVar2 - (int)pcVar13) &&
                           ((*pcVar13 == -0x7e && (pcVar13[1] == '\x01')))) {
                          *(char **)pCVar1 = pcVar13 + 2;
LAB_003f3f60:
                          psVar9 = *(string **)(this + 0xa0);
                          *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x200;
                          if (psVar9 == (string *)&_default_current_skill_) {
                            psVar9 = operator_new(8);
                            *(undefined1 **)psVar9 = &DAT_007fd2f8;
                            *(string **)(this + 0xa0) = psVar9;
                          }
                          uVar8 = google::protobuf::internal::WireFormatLite::ReadString
                                            (param_1,psVar9);
                          if ((uVar8 & 1) == 0) goto LAB_003f425c;
                          pcVar13 = *(char **)pCVar1;
                          if (((1 < *(int *)pCVar2 - (int)pcVar13) && (*pcVar13 == -0x76)) &&
                             (pcVar13[1] == '\x01')) {
                            *(char **)pCVar1 = pcVar13 + 2;
LAB_003f3fd8:
                            psVar9 = *(string **)(this + 0xa8);
                            *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x400;
                            if (psVar9 == (string *)&_default_weapon_trinket_) {
                              psVar9 = operator_new(8);
                              *(undefined1 **)psVar9 = &DAT_007fd2f8;
                              *(string **)(this + 0xa8) = psVar9;
                            }
                            uVar8 = google::protobuf::internal::WireFormatLite::ReadString
                                              (param_1,psVar9);
                            if ((uVar8 & 1) == 0) goto LAB_003f425c;
                            pcVar13 = *(char **)pCVar1;
                            if (((1 < *(int *)pCVar2 - (int)pcVar13) && (*pcVar13 == -0x6e)) &&
                               (pcVar13[1] == '\x01')) {
                              *(char **)pCVar1 = pcVar13 + 2;
LAB_003f4050:
                              psVar9 = *(string **)(this + 0xb0);
                              *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x800;
                              if (psVar9 == (string *)&_default_armor_trinket_) {
                                psVar9 = operator_new(8);
                                *(undefined1 **)psVar9 = &DAT_007fd2f8;
                                *(string **)(this + 0xb0) = psVar9;
                              }
                              uVar8 = google::protobuf::internal::WireFormatLite::ReadString
                                                (param_1,psVar9);
                              if ((uVar8 & 1) == 0) goto LAB_003f425c;
                              pcVar13 = *(char **)pCVar1;
                              if (((1 < *(int *)pCVar2 - (int)pcVar13) && (*pcVar13 == -0x66)) &&
                                 (pcVar13[1] == '\x01')) {
                                *(char **)pCVar1 = pcVar13 + 2;
LAB_003f40c8:
                                psVar9 = *(string **)(this + 0xb8);
                                *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x1000;
                                if (psVar9 == (string *)&_default_skill_trinket_) {
                                  psVar9 = operator_new(8);
                                  *(undefined1 **)psVar9 = &DAT_007fd2f8;
                                  *(string **)(this + 0xb8) = psVar9;
                                }
                                uVar8 = google::protobuf::internal::WireFormatLite::ReadString
                                                  (param_1,psVar9);
                                if ((uVar8 & 1) == 0) goto LAB_003f425c;
                                pbVar12 = *(byte **)pCVar2;
                                pcVar13 = *(char **)pCVar1;
                                if (((1 < (int)pbVar12 - (int)pcVar13) && (*pcVar13 == -0x60)) &&
                                   (pcVar13[1] == '\x01')) {
                                  pbVar11 = (byte *)(pcVar13 + 2);
                                  *(byte **)pCVar1 = pbVar11;
                                  if (pbVar11 < pbVar12) {
LAB_003f3920:
                                    if ((char)*pbVar11 < '\0') goto LAB_003f4148;
                                    pbVar14 = pbVar11 + 1;
                                    local_7c = (uint)*pbVar11;
                                    *(byte **)pCVar1 = pbVar14;
                                  }
                                  else {
LAB_003f4148:
                                    uVar8 = google::protobuf::io::CodedInputStream::
                                            ReadVarint32Fallback(param_1,&local_7c);
                                    if ((uVar8 & 1) == 0) goto LAB_003f425c;
                                    pbVar12 = *(byte **)pCVar2;
                                    pbVar14 = *(byte **)pCVar1;
                                  }
                                  *(uint *)(this + 0xc0) = local_7c;
                                  *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x2000;
                                  if (((1 < (int)pbVar12 - (int)pbVar14) && (*pbVar14 == 0xa8)) &&
                                     (pbVar14[1] == 1)) {
                                    pbVar14 = pbVar14 + 2;
                                    *(byte **)pCVar1 = pbVar14;
                                    if (pbVar14 < pbVar12) {
LAB_003f3a1c:
                                      if ((char)*pbVar14 < '\0') goto LAB_003f41a8;
                                      pbVar11 = pbVar14 + 1;
                                      local_7c = (uint)*pbVar14;
                                      *(byte **)pCVar1 = pbVar11;
                                    }
                                    else {
LAB_003f41a8:
                                      uVar8 = google::protobuf::io::CodedInputStream::
                                              ReadVarint32Fallback(param_1,&local_7c);
                                      if ((uVar8 & 1) == 0) goto LAB_003f425c;
                                      pbVar12 = *(byte **)pCVar2;
                                      pbVar11 = *(byte **)pCVar1;
                                    }
                                    *(uint *)(this + 0xc4) = local_7c;
                                    *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x4000;
                                    if (((1 < (int)pbVar12 - (int)pbVar11) && (*pbVar11 == 0xb0)) &&
                                       (pbVar11[1] == 1)) {
                                      pbVar11 = pbVar11 + 2;
                                      *(byte **)pCVar1 = pbVar11;
                                      if (pbVar11 < pbVar12) {
LAB_003f3a50:
                                        if ((char)*pbVar11 < '\0') goto LAB_003f4208;
                                        pbVar14 = pbVar11 + 1;
                                        local_7c = (uint)*pbVar11;
                                        *(byte **)pCVar1 = pbVar14;
                                      }
                                      else {
LAB_003f4208:
                                        uVar8 = google::protobuf::io::CodedInputStream::
                                                ReadVarint32Fallback(param_1,&local_7c);
                                        if ((uVar8 & 1) == 0) goto LAB_003f425c;
                                        pbVar14 = *(byte **)pCVar1;
                                        pbVar12 = *(byte **)pCVar2;
                                      }
                                      *(uint *)(this + 200) = local_7c;
                                      *(uint *)(this + 0xcc) = *(uint *)(this + 0xcc) | 0x8000;
                                      if ((pbVar14 == pbVar12) && (*(int *)(param_1 + 0x2c) != 0)) {
                                        uVar7 = 1;
                                        *(undefined4 *)(param_1 + 0x20) = 0;
                                        param_1[0x24] = (CodedInputStream)0x1;
                                        goto LAB_003f4260;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_003f3874;
      }
      break;
    default:
      break;
    case 4:
      if ((uVar8 & 7) == 0) {
        pbVar14 = *(byte **)pCVar1;
        pbVar12 = *(byte **)pCVar2;
        if (pbVar14 < pbVar12) goto LAB_003f39c8;
        goto LAB_003f3b60;
      }
      break;
    case 5:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        pbVar12 = *(byte **)pCVar2;
        if (pbVar11 < pbVar12) goto LAB_003f3974;
        goto LAB_003f3bb0;
      }
      break;
    case 6:
      if ((uVar8 & 7) == 0) {
        pbVar14 = *(byte **)pCVar1;
        pbVar12 = *(byte **)pCVar2;
        if (pbVar14 < pbVar12) goto LAB_003f3a84;
        goto LAB_003f3c00;
      }
      break;
    case 7:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        pbVar12 = *(byte **)pCVar2;
        if (pbVar11 < pbVar12) goto LAB_003f3ab8;
        goto LAB_003f3c50;
      }
      break;
    case 0xb:
      if ((uVar5 & 7) == 2) goto LAB_003f3c98;
      break;
    case 0xc:
      if ((uVar5 & 7) == 2) goto LAB_003f3dd8;
      break;
    case 0xd:
      if ((uVar5 & 7) == 2) goto LAB_003f3e40;
      break;
    case 0xf:
      if ((uVar5 & 7) == 2) goto LAB_003f3ea8;
      break;
    case 0x10:
      if ((uVar5 & 7) == 2) goto LAB_003f3f60;
      break;
    case 0x11:
      if ((uVar5 & 7) == 2) goto LAB_003f3fd8;
      break;
    case 0x12:
      if ((uVar5 & 7) == 2) goto LAB_003f4050;
      break;
    case 0x13:
      if ((uVar5 & 7) == 2) goto LAB_003f40c8;
      break;
    case 0x14:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        pbVar12 = *(byte **)pCVar2;
        if (pbVar11 < pbVar12) goto LAB_003f3920;
        goto LAB_003f4148;
      }
      break;
    case 0x15:
      if ((uVar8 & 7) == 0) {
        pbVar14 = *(byte **)pCVar1;
        pbVar12 = *(byte **)pCVar2;
        if (pbVar14 < pbVar12) goto LAB_003f3a1c;
        goto LAB_003f41a8;
      }
      break;
    case 0x16:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        pbVar12 = *(byte **)pCVar2;
        if (pbVar11 < pbVar12) goto LAB_003f3a50;
        goto LAB_003f4208;
      }
    }
    if ((uVar5 & 7) == 4) goto LAB_003f4254;
    uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar8 & 1) == 0) {
LAB_003f425c:
      uVar7 = 0;
LAB_003f4260:
      if (*(long *)(lVar4 + 0x28) == local_78) {
        return;
      }
                    // WARNING: Subroutine does not return
      __stack_chk_fail(uVar7);
    }
  } while( true );
}


// Caver::Proto::CharacterState::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:227653-227660 (impl)
// address: 0x00245b85
void Caver::Proto::CharacterState::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  CharacterState *in_x1;
  
  MergeFrom((CharacterState *)param_1,in_x1);
  return;
}


// Caver::Proto::CharacterState::CopyFrom(Caver::Proto::CharacterState const&)
// source: libswordigo_v1.4.12.so.c:227715-227724 (impl)
// address: 0x00245b89
void __thiscall Caver::Proto::CharacterState::CopyFrom(CharacterState *this,CharacterState *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::CharacterState::Swap(Caver::Proto::CharacterState*)
// source: libswordigo_v1.4.12.so.c:227740-227801 (impl)
// address: 0x00245baf
void __thiscall Caver::Proto::CharacterState::Swap(CharacterState *this,CharacterState *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x20),(RepeatedPtrFieldBase *)(param_1 + 0x20));
    uVar2 = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x60);
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x60) = uVar2;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x68),(RepeatedPtrFieldBase *)(param_1 + 0x68));
    uVar2 = *(undefined8 *)(this + 0xa0);
    *(undefined8 *)(this + 0xa0) = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(param_1 + 0xa0) = uVar2;
    uVar2 = *(undefined8 *)(this + 0xa8);
    *(undefined8 *)(this + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(param_1 + 0xa8) = uVar2;
    uVar2 = *(undefined8 *)(this + 0xb0);
    *(undefined8 *)(this + 0xb0) = *(undefined8 *)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0xb0) = uVar2;
    uVar2 = *(undefined8 *)(this + 0xb8);
    *(undefined8 *)(this + 0xb8) = *(undefined8 *)(param_1 + 0xb8);
    *(undefined8 *)(param_1 + 0xb8) = uVar2;
    uVar1 = *(undefined4 *)(this + 0xc0);
    *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0xc0) = uVar1;
    uVar1 = *(undefined4 *)(this + 0xc4);
    *(undefined4 *)(this + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
    *(undefined4 *)(param_1 + 0xc4) = uVar1;
    uVar1 = *(undefined4 *)(this + 200);
    *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
    *(undefined4 *)(param_1 + 200) = uVar1;
    uVar1 = *(undefined4 *)(this + 0xcc);
    *(undefined4 *)(this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
    *(undefined4 *)(param_1 + 0xcc) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::CharacterState::CharacterState()
// source: libswordigo_v1.4.12.so.c:364193-364222 (impl)
// address: 0x0029c645
void __thiscall Caver::CharacterState::CharacterState(CharacterState *this)

{
  CharacterState *pCVar1;
  
                    // try { // try from 004ab11c to 005ab127 has its CatchHandler @ 004aafa0
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ab0f4 with catch @ 004ab124
                    // try { // try from 004ab128 to 005ab187 has its CatchHandler @ 004ab128
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ab128 with catch @ 004ab128
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ab194 with catch @ 004ab128
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ab234 with catch @ 004ab128
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  pCVar1 = this + 0x18;
  *(undefined8 *)pCVar1 = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(CharacterState **)(this + 0x28) = pCVar1;
  *(CharacterState **)(this + 0x30) = pCVar1;
  *(undefined8 *)(this + 0x38) = 0;
  memset(this + 0x40,0,0x58);
  *(undefined8 *)(this + 0xb0) = 0x100000001;
  *(undefined8 *)(this + 0xa8) = 0x100000000;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0x1e00000006;
  return;
}



// WARNING: Removing unreachable block (ram,0x004ab35c)


// Caver::CharacterState::ExperiencePointsRequiredForLevel(int)
// source: libswordigo_v1.4.12.so.c:364552-364575 (impl)
// address: 0x0029c975
int __thiscall
Caver::CharacterState::ExperiencePointsRequiredForLevel(CharacterState *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  iVar3 = 0;
  if (1 < param_1) {
    do {
      iVar2 = param_1 + -1;
      fVar4 = (float)GameData::EntityHealthMultiplierAtLevel(*(GameData **)this,iVar2);
      fVar5 = (float)GameData::EntityHealthMultiplierAtLevel(*(GameData **)this,iVar2);
      iVar3 = iVar3 + (int)(((float)param_1 * 8.0 + 24.0) *
                           (float)(int)((float)((param_1 + 2) * (int)fVar4) / fVar5));
      bVar1 = 2 < param_1;
      param_1 = iVar2;
    } while (bVar1);
  }
  return iVar3;
}


// Caver::CharacterState::BaseExperienceForKillingMonster(int, int, int)
// source: libswordigo_v1.4.12.so.c:365057-365066 (impl)
// address: 0x0029ce75
int __thiscall
Caver::CharacterState::BaseExperienceForKillingMonster
          (CharacterState *this,int param_1,int param_2,int param_3)

{
  float fVar1;
  
  fVar1 = (float)GameData::EntityHealthMultiplierAtLevel(*(GameData **)this,param_2);
  return (int)((float)((param_2 + 3) * param_3) / fVar1);
}


// Caver::CharacterState::ExperiencePointsForKillingMonster(int, int)
// source: libswordigo_v1.4.12.so.c:365072-365115 (impl)
// address: 0x0029ceb5
int __thiscall
Caver::CharacterState::ExperiencePointsForKillingMonster
          (CharacterState *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  fVar4 = (float)GameData::EntityHealthMultiplierAtLevel(*(GameData **)this,param_1);
  iVar1 = *(int *)(this + 0xa8);
  iVar3 = (int)((float)((param_1 + 3) * param_2) / fVar4);
  iVar2 = iVar1 - param_1;
  if (iVar1 < param_1) {
    if (param_1 - iVar1 < 5) {
                    // catch() { ... } // from try @ 004ac8e0 with catch @ 004ac8b0
      fVar4 = (float)(param_1 - iVar1) * 0.05 + 1.0;
    }
    else {
      fVar4 = 1.2;
    }
  }
  else {
    if (iVar2 == 0 || iVar1 < param_1) {
      return iVar3;
    }
    if ((param_1 < 1) || (4 < iVar2)) {
      return 0;
    }
                    // try { // try from 004ac8cc to 005ac8df has its CatchHandler @ 004ac904
    fVar4 = (float)iVar2 / 6.0;
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
                    // try { // try from 004ac8e0 to 005ac907 has its CatchHandler @ 004ac8b0
    fVar4 = 1.0 - fVar4;
  }
  return (int)(fVar4 * (float)iVar3);
}



// WARNING: Removing unreachable block (ram,0x004acba4)


// Caver::CharacterState::AddItem(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:365119-365267 (impl)
// address: 0x0029cf7d
void __thiscall Caver::CharacterState::AddItem(CharacterState *this,shared_ptr *param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  CharacterState *pCVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  long local_70;
  long *local_68;
  long local_58;
  
                    // catch() { ... } // from try @ 004ac8cc with catch @ 004ac904
                    // catch() { ... } // from try @ 004ac9f0 with catch @ 004ac914
                    // catch() { ... } // from try @ 004acb24 with catch @ 004ac914
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  FUN_0066a528(&local_70,*(long *)param_1 + 8);
  pCVar7 = (CharacterState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0x10),(string *)&local_70);
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_70 + -8);
    do {
      iVar2 = *piVar11;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if (this + 0x18 == pCVar7) {
    if (**(int **)param_1 - 1U < 2) {
      HighestLevelItemOfType(&local_70,this);
      if (local_70 == 0) {
        if ((local_68 != (long *)0x0) &&
           (lVar10 = local_68[1], local_68[1] = lVar10 + -1, lVar10 + -1 == 0)) {
          (**(code **)(*local_68 + 0x10))(local_68);
          lVar10 = local_68[2];
          local_68[2] = lVar10 + -1;
          if (lVar10 + -1 == 0) {
            (**(code **)(*local_68 + 0x18))(local_68);
          }
        }
      }
      else {
                    // try { // try from 004ac9b0 to 005ac9b7 has its CatchHandler @ 004acaec
        iVar2 = *(int *)(local_70 + 0x2c);
        iVar3 = *(int *)(*(long *)param_1 + 0x2c);
                    // try { // try from 004ac9c4 to 005ac9d7 has its CatchHandler @ 004acad8
        if ((local_68 != (long *)0x0) &&
           (lVar10 = local_68[1], local_68[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 004ac9d8 to 005ac9ef has its CatchHandler @ 004aca70
          (**(code **)(*local_68 + 0x10))(local_68);
          lVar10 = local_68[2];
          local_68[2] = lVar10 + -1;
                    // try { // try from 004ac9f0 to 005acadf has its CatchHandler @ 004ac914
          if (lVar10 + -1 == 0) {
            (**(code **)(*local_68 + 0x18))(local_68);
          }
        }
        if (iVar3 <= iVar2) goto LAB_004ac984;
      }
    }
    lVar10 = *(long *)param_1;
    plVar1 = *(long **)(param_1 + 8);
    if (plVar1 != (long *)0x0) {
                    // catch() { ... } // from try @ 004ac9d8 with catch @ 004aca70
      plVar1[1] = plVar1[1] + 1;
    }
    FUN_0066a528(&local_70,lVar10 + 8);
    plVar9 = (long *)std::map<>::operator[]((map<> *)(this + 0x10),(string *)&local_70);
    if (plVar1 != (long *)0x0) {
      plVar1[1] = plVar1[1] + 1;
    }
    plVar12 = (long *)plVar9[1];
    *plVar9 = lVar10;
    plVar9[1] = (long)plVar1;
    if ((plVar12 != (long *)0x0) &&
       (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar10 = plVar12[2];
                    // catch() { ... } // from try @ 004ac9c4 with catch @ 004acad8
      plVar12[2] = lVar10 + -1;
                    // try { // try from 004acae0 to 005acb23 has its CatchHandler @ 004acb2c
      if (lVar10 + -1 == 0) {
                    // catch() { ... } // from try @ 004ac9b0 with catch @ 004acaec
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
    *(undefined4 *)(plVar9 + 2) = 1;
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar11 = (int *)(local_70 + -8);
      do {
        iVar2 = *piVar11;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar5) {
          *piVar11 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    if ((plVar1 != (long *)0x0) && (lVar10 = plVar1[1], plVar1[1] = lVar10 + -1, lVar10 + -1 == 0))
    {
                    // try { // try from 004acb24 to 005acb2f has its CatchHandler @ 004ac914
                    // catch() { ... } // from try @ 004acae0 with catch @ 004acb2c
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar10 = plVar1[2];
      plVar1[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
  }
  else {
    if ((char)(*(int **)param_1)[10] != '\0') {
LAB_004ac984:
      uVar8 = 0;
      goto LAB_004acb54;
    }
    *(int *)(pCVar7 + 0x38) = *(int *)(pCVar7 + 0x38) + 1;
  }
  uVar8 = 1;
LAB_004acb54:
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar8);
}



// Caver::CharacterState::HighestLevelItemOfType(Caver::ItemType)



// Caver::CharacterState::HighestLevelItemOfType(Caver::ItemType)
// source: libswordigo_v1.4.12.so.c:365268-365328 (impl)
// address: 0x0029d091
void Caver::CharacterState::HighestLevelItemOfType(undefined8 *param_1,long param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  int iVar8;
  
  *param_1 = 0;
  param_1[1] = 0;
  lVar5 = *(long *)(param_2 + 0x28);
  if (param_2 + 0x18 != lVar5) {
    plVar6 = (long *)0x0;
    iVar8 = -1;
    do {
      piVar3 = *(int **)(lVar5 + 0x28);
      if (*piVar3 == param_3) {
        plVar7 = *(long **)(lVar5 + 0x30);
        if (plVar7 != (long *)0x0) {
          plVar7[1] = plVar7[1] + 1;
        }
        iVar1 = piVar3[0xb];
        plVar2 = plVar6;
        if (iVar8 < iVar1) {
          if (plVar7 != (long *)0x0) {
            plVar7[1] = plVar7[1] + 1;
          }
          *param_1 = piVar3;
          param_1[1] = plVar7;
          plVar2 = plVar7;
          iVar8 = iVar1;
          if ((plVar6 != (long *)0x0) &&
             (lVar4 = plVar6[1], plVar6[1] = lVar4 + -1, lVar4 + -1 == 0)) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            lVar4 = plVar6[2];
            plVar6[2] = lVar4 + -1;
            if (lVar4 + -1 == 0) {
              (**(code **)(*plVar6 + 0x18))(plVar6);
            }
          }
        }
        plVar6 = plVar2;
        if ((plVar7 != (long *)0x0) && (lVar4 = plVar7[1], plVar7[1] = lVar4 + -1, lVar4 + -1 == 0))
        {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          lVar4 = plVar7[2];
          plVar7[2] = lVar4 + -1;
          if (lVar4 + -1 == 0) {
            (**(code **)(*plVar7 + 0x18))(plVar7);
          }
        }
      }
      lVar5 = FUN_0064c6a0(lVar5);
    } while (param_2 + 0x18 != lVar5);
  }
  return;
}


// Caver::CharacterState::RemoveItem(Caver::Item*)
// source: libswordigo_v1.4.12.so.c:365335-365391 (impl)
// address: 0x0029d139
void __thiscall Caver::CharacterState::RemoveItem(CharacterState *this,Item *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  CharacterState *pCVar6;
  void *pvVar7;
  int *piVar8;
  long local_48 [2];
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  FUN_0066a528(local_48,param_1 + 8);
  pCVar6 = (CharacterState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0x10),(string *)local_48);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 004ad014 to 005ad017 has its CatchHandler @ 004ad064
    piVar8 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // try { // try from 004ad048 to 005ad04b has its CatchHandler @ 004ad05c
    if (iVar1 < 1) {
                    // try { // try from 004ad04c to 005ad097 has its CatchHandler @ 004acfdc
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if ((this + 0x18 != pCVar6) &&
     (iVar1 = *(int *)(pCVar6 + 0x38), iVar4 = iVar1 + -1, *(int *)(pCVar6 + 0x38) = iVar4,
     iVar4 == 0 || iVar1 < 1)) {
    pvVar7 = (void *)FUN_0064ca60(pCVar6);
    __gnu_cxx::new_allocator<>::destroy((new_allocator<> *)local_48,(pair *)((long)pvVar7 + 0x20));
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ad04c with catch @ 004acfdc
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ad0a4 with catch @ 004acfdc
    operator_delete(pvVar7);
    *(long *)(this + 0x38) = *(long *)(this + 0x38) + -1;
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::CharacterState::HasItemWithName(std::string const&)



// Caver::CharacterState::HasItemWithName(std::string const&)
// source: libswordigo_v1.4.12.so.c:365392-365404 (impl)
bool __thiscall Caver::CharacterState::HasItemWithName(CharacterState *this,string *param_1)

{
  CharacterState *pCVar1;
  
  pCVar1 = (CharacterState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0x10),param_1);
                    // try { // try from 004ad0e8 to 005ad0eb has its CatchHandler @ 004ad148
  return this + 0x18 != pCVar1;
}



// WARNING: Removing unreachable block (ram,0x004ad1b8)


// Caver::CharacterState::ItemCount(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:365407-365472 (impl)
// address: 0x0029d1d9
void __thiscall Caver::CharacterState::ItemCount(CharacterState *this,shared_ptr *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined4 uVar5;
  CharacterState *pCVar6;
  int *piVar7;
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
                    // try { // try from 004ad11c to 005ad11f has its CatchHandler @ 004ad138
                    // try { // try from 004ad120 to 005ad127 has its CatchHandler @ 004ad140
  if (*(long *)param_1 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_0066a528(local_38,*(long *)param_1 + 8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ad11c with catch @ 004ad138
    pCVar6 = (CharacterState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0x10),(string *)local_38)
    ;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ad120 with catch @ 004ad140
    if (this + 0x18 == pCVar6) {
      uVar5 = 0;
    }
    else {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ad0e8 with catch @ 004ad148
      uVar5 = *(undefined4 *)(pCVar6 + 0x38);
    }
    if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ad17c with catch @ 004ad198
                    // try { // try from 004ad19c to 005ad1b7 has its CatchHandler @ 004ad19c
                    // catch() { ... } // from try @ 004ad19c with catch @ 004ad19c
                    // catch() { ... } // from try @ 004ad1bc with catch @ 004ad19c
      piVar7 = (int *)(local_38[0] + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_38[0] + -0x18));
      }
    }
  }
                    // try { // try from 004ad17c to 005ad187 has its CatchHandler @ 004ad198
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar5);
  }
                    // try { // try from 004ad188 to 005ad19b has its CatchHandler @ 004ad0b0
  return;
}



// Caver::CharacterState::ItemCount(std::string const&)



// Caver::CharacterState::ItemCount(std::string const&)
// source: libswordigo_v1.4.12.so.c:365473-365533 (impl)
undefined4 __thiscall Caver::CharacterState::ItemCount(CharacterState *this,string *param_1)

{
  undefined4 uVar1;
  CharacterState *pCVar2;
  
  pCVar2 = (CharacterState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0x10),param_1);
                    // try { // try from 004ad270 to 005ad283 has its CatchHandler @ 004ad2a8
  if (this + 0x18 == pCVar2) {
                    // try { // try from 004ad284 to 005ad2ab has its CatchHandler @ 004ad254
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(pCVar2 + 0x38);
  }
  return uVar1;
}



// Caver::CharacterState::GetItemsOfType(Caver::ItemType,
// std::vector<boost::shared_ptr<Caver::Item>, std::allocator<boost::shared_ptr<Caver::Item> > >*)

void __thiscall
Caver::CharacterState::GetItemsOfType(CharacterState *this,int param_2,vector<> *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  CharacterState *pCVar3;
  
                    // catch() { ... } // from try @ 004ad270 with catch @ 004ad2a8
                    // try { // try from 004ad2b8 to 005ad35b has its CatchHandler @ 004ad2b8
                    // catch() { ... } // from try @ 004ad2b8 with catch @ 004ad2b8
                    // catch() { ... } // from try @ 004ad3cc with catch @ 004ad2b8
                    // catch() { ... } // from try @ 004ad5c8 with catch @ 004ad2b8
  for (pCVar3 = *(CharacterState **)(this + 0x28); this + 0x18 != pCVar3;
      pCVar3 = (CharacterState *)FUN_0064c6a0(pCVar3)) {
    if (**(int **)(pCVar3 + 0x28) == param_2) {
      puVar1 = *(undefined8 **)(param_3 + 8);
      if (puVar1 == *(undefined8 **)(param_3 + 0x10)) {
        std::vector<>::_M_insert_aux(param_3);
      }
      else {
        *puVar1 = *(int **)(pCVar3 + 0x28);
        lVar2 = *(long *)(pCVar3 + 0x30);
        puVar1[1] = lVar2;
        if (lVar2 != 0) {
          *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
        }
        *(undefined8 **)(param_3 + 8) = puVar1 + 2;
      }
    }
  }
  return;
}



// Caver::CharacterState::AnyItemOfType(Caver::ItemType)



// Caver::CharacterState::AnyItemOfType(Caver::ItemType)
// source: libswordigo_v1.4.12.so.c:365534-365564 (impl)
// address: 0x0029d2c9
void Caver::CharacterState::AnyItemOfType(undefined8 *param_1,long param_2,int param_3)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 0x28);
  while( true ) {
    if (param_2 + 0x18 == lVar1) {
      *param_1 = 0;
      param_1[1] = 0;
                    // try { // try from 004ad3a0 to 005ad3b3 has its CatchHandler @ 004ad4c8
      return;
    }
                    // try { // try from 004ad35c to 005ad36f has its CatchHandler @ 004ad54c
    if (**(int **)(lVar1 + 0x28) == param_3) break;
    lVar1 = FUN_0064c6a0();
                    // try { // try from 004ad370 to 005ad387 has its CatchHandler @ 004ad4d8
  }
  *param_1 = *(int **)(lVar1 + 0x28);
  lVar1 = *(long *)(lVar1 + 0x30);
  param_1[1] = lVar1;
  if (lVar1 == 0) {
    return;
  }
  *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + 1;
  return;
}



// WARNING: Removing unreachable block (ram,0x004ad478)


// Caver::CharacterState::TrinketDamageMultiplier(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:365758-365842 (impl)
// address: 0x0029d401
void __thiscall
Caver::CharacterState::TrinketDamageMultiplier(CharacterState *this,shared_ptr *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  iVar5 = ItemCount(this,param_1);
  FUN_0066a528(local_48,*(long *)param_1 + 8);
  iVar6 = FUN_006689e0(local_48,"firetrinket");
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // try { // try from 004ad7d8 to 005ad85b has its CatchHandler @ 004ad7d8
                    // catch() { ... } // from try @ 004ad7d8 with catch @ 004ad7d8
                    // catch() { ... } // from try @ 004ad860 with catch @ 004ad7d8
                    // catch() { ... } // from try @ 004ad894 with catch @ 004ad7d8
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (iVar6 == 0) {
    fVar8 = (float)iVar5 * 0.4 + 1.0;
  }
  else {
    fVar8 = 1.0;
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(fVar8);
}



// Caver::CharacterState::WeaponDamageRangeWithItem(boost::shared_ptr<Caver::Item> const&,
// boost::shared_ptr<Caver::Item> const&)

undefined8 __thiscall
Caver::CharacterState::WeaponDamageRangeWithItem
          (CharacterState *this,shared_ptr *param_1,shared_ptr *param_2)

{
  float fVar1;
  float fVar2;
  
                    // try { // try from 004ad890 to 005ad893 has its CatchHandler @ 004ad8c0
                    // try { // try from 004ad894 to 005ad8d7 has its CatchHandler @ 004ad7d8
                    // catch() { ... } // from try @ 004ad890 with catch @ 004ad8c0
  fVar2 = (float)(*(int *)(this + 0xb0) + -1) * 0.5 + 1.0;
                    // catch() { ... } // from try @ 004ad85c with catch @ 004ad8c4
  if (*(long *)param_2 != 0) {
    fVar1 = (float)TrinketDamageMultiplier(this,param_2);
    fVar2 = fVar2 * fVar1;
  }
                    // try { // try from 004ad8e8 to 005ad913 has its CatchHandler @ 004ad8e8
                    // catch() { ... } // from try @ 004ad8e8 with catch @ 004ad8e8
                    // catch() { ... } // from try @ 004ada64 with catch @ 004ad8e8
  return CONCAT44((int)(fVar2 * (float)*(int *)(*(long *)param_1 + 0x34)),
                  (int)(fVar2 * (float)*(int *)(*(long *)param_1 + 0x30)));
}



// Caver::CharacterState::WeaponDamageRange()



// Caver::CharacterState::WeaponDamageRange()
// source: libswordigo_v1.4.12.so.c:365843-365889 (impl)
// address: 0x0029d511
undefined8 __thiscall Caver::CharacterState::WeaponDamageRange(CharacterState *this)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  long local_58;
  long *plStack_50;
  long local_48;
  
                    // try { // try from 004ad914 to 005ad927 has its CatchHandler @ 004add28
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 004ad938 to 005ad943 has its CatchHandler @ 004adcbc
  HighestLevelItemOfType(&local_58,this,1);
  fVar4 = (float)(*(int *)(this + 0xb0) + -1) * 0.5 + 1.0;
  if (*(long *)(this + 0x68) != 0) {
    fVar3 = (float)TrinketDamageMultiplier(this,(shared_ptr *)(this + 0x68));
                    // try { // try from 004ad96c to 005ad9a7 has its CatchHandler @ 004adc58
    fVar4 = fVar4 * fVar3;
  }
  iVar6 = *(int *)(local_58 + 0x30);
  iVar5 = *(int *)(local_58 + 0x34);
  if ((plStack_50 != (long *)0x0) &&
     (lVar2 = plStack_50[1], plStack_50[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plStack_50 + 0x10))(plStack_50);
    lVar2 = plStack_50[2];
    plStack_50[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plStack_50 + 0x18))(plStack_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // try { // try from 004ad9d0 to 005ad9e3 has its CatchHandler @ 004adc54
                    // try { // try from 004ad9f4 to 005ad9ff has its CatchHandler @ 004adc1c
    return CONCAT44((int)(fVar4 * (float)iVar5),(int)(fVar4 * (float)iVar6));
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004adb48)


// Caver::CharacterState::ArmorDamageMultiplier()
// source: libswordigo_v1.4.12.so.c:365968-366001 (impl)
// address: 0x0029d625
undefined1  [16] __thiscall Caver::CharacterState::ArmorDamageMultiplier(CharacterState *this)

{
  long lVar1;
  shared_ptr *psVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  shared_ptr asStack_48 [8];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  psVar2 = (shared_ptr *)HighestLevelItemOfType(asStack_48,this,2);
  auVar4 = ArmorDamageMultiplierWithItem(psVar2,asStack_48);
  uVar5 = auVar4._8_8_;
                    // catch() { ... } // from try @ 004ad938 with catch @ 004adcbc
  if ((local_40 != (long *)0x0) && (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar3 = local_40[2];
    local_40[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    auVar4._8_8_ = uVar5;
    return auVar4;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CharacterState::SkillDamageRange()
// source: libswordigo_v1.4.12.so.c:366029-366049 (impl)
// address: 0x0029d70d
undefined8 __thiscall Caver::CharacterState::SkillDamageRange(CharacterState *this)

{
  float fVar1;
  float fVar2;
  
                    // try { // try from 004ade28 to 005adeff has its CatchHandler @ 004ade28
                    // catch() { ... } // from try @ 004ade28 with catch @ 004ade28
                    // catch() { ... } // from try @ 004ae21c with catch @ 004ade28
  fVar2 = (float)(*(int *)(this + 0xb4) + -1) * 0.8 + 1.0;
  if (*(long *)(this + 0x88) != 0) {
    fVar1 = (float)TrinketDamageMultiplier(this,(shared_ptr *)(this + 0x88));
    fVar2 = fVar2 * fVar1;
  }
  return CONCAT44((int)(fVar2 * (float)*(int *)(*(long *)(this + 0x58) + 0x20)),
                  (int)(fVar2 * (float)*(int *)(*(long *)(this + 0x58) + 0x1c)));
}



// WARNING: Removing unreachable block (ram,0x004ae024)


// Caver::CharacterState::TrinketBonusForWeapons(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:366054-366157 (impl)
// address: 0x0029d721
void Caver::CharacterState::TrinketBonusForWeapons(shared_ptr *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long *in_x1;
  int *piVar6;
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*in_x1 == 0) {
                    // try { // try from 004adf5c to 005adf67 has its CatchHandler @ 004ae460
    FUN_00666bb8();
                    // try { // try from 004adf70 to 005adf77 has its CatchHandler @ 004ae464
  }
  else {
    FUN_0066a528(local_48,*in_x1 + 8);
    iVar5 = FUN_006689e0(local_48,"firetrinket");
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
                    // try { // try from 004adfe0 to 005adfeb has its CatchHandler @ 004ae47c
      }
    }
    if (iVar5 == 0) {
      FUN_00666bb8();
    }
    else {
      FUN_0066a528(local_48,*in_x1 + 8);
      iVar5 = FUN_006689e0(local_48,0x68eb35);
                    // try { // try from 004adf00 to 005adf53 has its CatchHandler @ 004ae468
      if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
        piVar6 = (int *)(local_48[0] + -8);
        do {
          iVar1 = *piVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          operator_delete((undefined8 *)(local_48[0] + -0x18));
        }
      }
      if (iVar5 == 0) {
                    // try { // try from 004ae054 to 005ae05b has its CatchHandler @ 004ae474
        FUN_00666bb8();
      }
      else {
        FUN_0066a528(local_48,*in_x1 + 8);
        iVar5 = FUN_006689e0(local_48,"shadowtrinket");
        if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
          piVar6 = (int *)(local_48[0] + -8);
          do {
            iVar1 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            operator_delete((undefined8 *)(local_48[0] + -0x18));
          }
        }
        if (iVar5 == 0) {
                    // try { // try from 004ae088 to 005ae08f has its CatchHandler @ 004ae470
          FUN_00666bb8();
        }
        else {
          FUN_00666bb8();
        }
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
                    // try { // try from 004ae0bc to 005ae0c3 has its CatchHandler @ 004ae46c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004ae378)


// Caver::CharacterState::TrinketBonusForArmors(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:366162-366261 (impl)
// address: 0x0029d849
void Caver::CharacterState::TrinketBonusForArmors(shared_ptr *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long *in_x1;
  int *piVar6;
  long local_48 [2];
  long local_38;
  
                    // try { // try from 004ae1d0 to 005ae1d3 has its CatchHandler @ 004ae478
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*in_x1 == 0) {
    FUN_00666bb8();
  }
  else {
    FUN_0066a528(local_48,*in_x1 + 8);
    iVar5 = FUN_006689e0(local_48,"firetrinket");
                    // try { // try from 004ae214 to 005ae21b has its CatchHandler @ 004ae464
                    // try { // try from 004ae21c to 005ae493 has its CatchHandler @ 004ade28
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
    if (iVar5 == 0) {
      FUN_00666bb8();
    }
    else {
      FUN_0066a528(local_48,*in_x1 + 8);
      iVar5 = FUN_006689e0(local_48,0x68eb35);
      if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
        piVar6 = (int *)(local_48[0] + -8);
        do {
          iVar1 = *piVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          operator_delete((undefined8 *)(local_48[0] + -0x18));
        }
      }
      if (iVar5 == 0) {
        FUN_00666bb8();
      }
      else {
        FUN_0066a528(local_48,*in_x1 + 8);
        iVar5 = FUN_006689e0(local_48,"shadowtrinket");
        if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
          piVar6 = (int *)(local_48[0] + -8);
          do {
            iVar1 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            operator_delete((undefined8 *)(local_48[0] + -0x18));
          }
        }
        if (iVar5 == 0) {
          FUN_00666bb8();
        }
        else {
          FUN_00666bb8();
        }
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004ae6cc)


// Caver::CharacterState::TrinketBonusForSkills(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:366266-366358 (impl)
// address: 0x0029d971
void Caver::CharacterState::TrinketBonusForSkills(shared_ptr *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long *in_x1;
  int *piVar6;
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*in_x1 == 0) {
    FUN_00666bb8();
  }
  else {
    FUN_0066a528(local_48,*in_x1 + 8);
    iVar5 = FUN_006689e0(local_48,"firetrinket");
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
    if (iVar5 == 0) {
      FUN_00666bb8();
    }
    else {
      FUN_0066a528(local_48,*in_x1 + 8);
      iVar5 = FUN_006689e0(local_48,0x68eb35);
      if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
        piVar6 = (int *)(local_48[0] + -8);
        do {
          iVar1 = *piVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          operator_delete((undefined8 *)(local_48[0] + -0x18));
        }
      }
      if (iVar5 == 0) {
        FUN_00666bb8();
      }
      else {
        FUN_0066a528(local_48,*in_x1 + 8);
        iVar5 = FUN_006689e0(local_48,"shadowtrinket");
        if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
          piVar6 = (int *)(local_48[0] + -8);
          do {
            iVar1 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            operator_delete((undefined8 *)(local_48[0] + -0x18));
          }
        }
        if (iVar5 == 0) {
          FUN_00666bb8();
        }
        else {
          FUN_00666bb8();
        }
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CharacterState::ItemState> > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:366596-366905 (impl)
undefined1  [16] __thiscall
std::_Rb_tree<>::_M_get_insert_unique_pos(_Rb_tree<> *this,string *param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  _Rb_tree<> *p_Var4;
  size_t sVar5;
  _Rb_tree<> *p_Var6;
  void *__s1;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
                    // catch() { ... } // from try @ 004aec40 with catch @ 004aec10
                    // try { // try from 004aec2c to 005aec3f has its CatchHandler @ 004aec64
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    p_Var6 = this + 8;
LAB_004aecb0:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_004aed20;
    }
    p_Var4 = (_Rb_tree<> *)FUN_0064c700(p_Var6);
  }
  else {
    __s1 = *(void **)param_1;
                    // try { // try from 004aec40 to 005aec67 has its CatchHandler @ 004aec10
    uVar8 = *(ulong *)((long)__s1 + -0x18);
    p_Var4 = *(_Rb_tree<> **)(this + 0x10);
    do {
      while( true ) {
        p_Var6 = p_Var4;
        sVar5 = *(ulong *)((long)*(void **)(p_Var6 + 0x20) + -0x18);
        lVar1 = uVar8 - sVar5;
        if (uVar8 < sVar5 || lVar1 == 0) {
          sVar5 = uVar8;
        }
        iVar3 = memcmp(__s1,*(void **)(p_Var6 + 0x20),sVar5);
        if (iVar3 != 0) break;
        if (lVar1 < 0x80000000) {
          iVar3 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar3 = -0x80000000;
          }
          if (iVar3 < 0) goto LAB_004aec68;
        }
LAB_004aec90:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_004aeca0;
      }
                    // catch() { ... } // from try @ 004aec2c with catch @ 004aec64
      if (-1 < iVar3) goto LAB_004aec90;
LAB_004aec68:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_004aeca0:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_004aecb0;
  }
  uVar8 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
  sVar5 = *(ulong *)((long)*(void **)param_1 + -0x18);
  lVar1 = uVar8 - sVar5;
  if (uVar8 < sVar5 || lVar1 == 0) {
    sVar5 = uVar8;
  }
  iVar3 = memcmp(*(void **)(p_Var4 + 0x20),*(void **)param_1,sVar5);
  if (iVar3 == 0) {
    if (0x7fffffff < lVar1) {
      p_Var6 = (_Rb_tree<> *)0x0;
      p_Var7 = p_Var4;
      goto LAB_004aed20;
    }
    iVar3 = (int)lVar1;
    if (lVar1 < -0x7fffffff) {
      iVar3 = -0x80000000;
    }
  }
  p_Var7 = (_Rb_tree<> *)0x0;
  if (-1 < iVar3) {
    p_Var6 = (_Rb_tree<> *)0x0;
    p_Var7 = p_Var4;
  }
LAB_004aed20:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
  return auVar9;
}



// std::_Rb_tree<std::string, std::pair<std::string const, Caver::CharacterState::ItemState>,
// std::_Select1st<std::pair<std::string const, Caver::CharacterState::ItemState> >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// Caver::CharacterState::ItemState> > >::_M_create_node(std::pair<std::string const,
// Caver::CharacterState::ItemState> const&)

void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,pair *param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = operator_new(0x40);
  FUN_0066a528((long)pvVar1 + 0x20,param_1);
  *(undefined8 *)((long)pvVar1 + 0x28) = *(undefined8 *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  *(long *)((long)pvVar1 + 0x30) = lVar2;
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  *(undefined4 *)((long)pvVar1 + 0x38) = *(undefined4 *)(param_1 + 0x18);
  return pvVar1;
}



// std::vector<boost::shared_ptr<Caver::Skill>, std::allocator<boost::shared_ptr<Caver::Skill> >
// >::_M_insert_aux(__gnu_cxx::__normal_iterator<boost::shared_ptr<Caver::Skill>*,
// std::vector<boost::shared_ptr<Caver::Skill>, std::allocator<boost::shared_ptr<Caver::Skill> > >
// >, boost::shared_ptr<Caver::Skill> const&)

void __thiscall std::vector<>::_M_insert_aux(vector<> *this,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  void *pvVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  
  puVar14 = *(undefined8 **)(this + 8);
  if (puVar14 == *(undefined8 **)(this + 0x10)) {
    lVar10 = *(long *)this;
    lVar9 = (long)puVar14 - lVar10;
    uVar5 = lVar9 >> 4;
    uVar2 = uVar5;
    if (lVar9 == 0) {
      uVar2 = 1;
    }
    uVar1 = 0xfffffffffffffff;
    if (!CARRY8(uVar2,uVar5) && uVar2 + uVar5 >> 0x3c == 0) {
      uVar1 = uVar2 + uVar5;
    }
    if (uVar1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3c != 0) {
                    // WARNING: Subroutine does not return
        FUN_00665294();
      }
      pvVar4 = operator_new(uVar1 << 4);
    }
    puVar14 = (undefined8 *)((long)pvVar4 + ((long)param_2 - lVar10 >> 4) * 0x10);
    *puVar14 = *param_3;
    lVar9 = param_3[1];
    puVar14[1] = lVar9;
    if (lVar9 != 0) {
      *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
    }
    puVar14 = *(undefined8 **)this;
    pvVar6 = pvVar4;
    if (puVar14 != param_2) {
      lVar9 = 0;
      do {
        puVar15 = (undefined8 *)((long)puVar14 + lVar9);
        *(undefined8 *)((long)pvVar4 + lVar9) = *puVar15;
        lVar10 = puVar15[1];
        ((undefined8 *)((long)pvVar4 + lVar9))[1] = lVar10;
        if (lVar10 != 0) {
          *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
        }
        lVar9 = lVar9 + 0x10;
      } while (puVar15 + 2 != param_2);
      pvVar6 = (void *)((long)pvVar4 +
                       ((long)param_2 + (-0x10 - (long)puVar14) & 0xfffffffffffffff0U) + 0x10);
    }
    puVar16 = *(undefined8 **)(this + 8);
    puVar15 = (undefined8 *)((long)pvVar6 + 0x10);
    puVar8 = puVar15;
    puVar11 = param_2;
    if (puVar16 != param_2) {
      do {
        *puVar8 = *puVar11;
        lVar9 = puVar11[1];
        puVar8[1] = lVar9;
        if (lVar9 != 0) {
          *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
        }
        puVar11 = puVar11 + 2;
        puVar8 = puVar8 + 2;
      } while (puVar11 != puVar16);
      puVar15 = (undefined8 *)
                ((long)puVar15 +
                ((long)puVar16 + (-0x10 - (long)param_2) & 0xfffffffffffffff0U) + 0x10);
    }
    if (puVar14 != puVar16) {
      do {
        plVar12 = (long *)puVar14[1];
        if ((plVar12 != (long *)0x0) &&
           (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0)) {
          (**(code **)(*plVar12 + 0x10))(plVar12);
          lVar9 = plVar12[2];
          plVar12[2] = lVar9 + -1;
          if (lVar9 + -1 == 0) {
            (**(code **)(*plVar12 + 0x18))(plVar12);
          }
        }
        puVar14 = puVar14 + 2;
      } while (puVar16 != puVar14);
      puVar14 = *(undefined8 **)this;
    }
    if (puVar14 != (undefined8 *)0x0) {
      operator_delete(puVar14);
    }
    *(void **)this = pvVar4;
    *(undefined8 **)(this + 8) = puVar15;
    *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar1 * 0x10);
  }
  else {
    puVar15 = puVar14 + -2;
    lVar9 = puVar14[-1];
    *puVar14 = *puVar15;
    puVar14[1] = lVar9;
    if (lVar9 != 0) {
      *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
    }
    *(undefined8 **)(this + 8) = puVar14 + 2;
    uVar3 = *param_3;
    plVar12 = (long *)param_3[1];
    if (plVar12 != (long *)0x0) {
      plVar12[1] = plVar12[1] + 1;
    }
    if (0 < (long)puVar15 - (long)param_2) {
      lVar9 = ((ulong)((long)puVar15 - (long)param_2) >> 4) + 1;
      do {
        uVar7 = puVar15[-2];
        lVar10 = puVar15[-1];
        if (lVar10 != 0) {
          *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
        }
        plVar13 = (long *)puVar15[1];
        *puVar15 = uVar7;
        puVar15[1] = lVar10;
        if ((plVar13 != (long *)0x0) &&
           (lVar10 = plVar13[1], plVar13[1] = lVar10 + -1, lVar10 + -1 == 0)) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          lVar10 = plVar13[2];
          plVar13[2] = lVar10 + -1;
          if (lVar10 + -1 == 0) {
            (**(code **)(*plVar13 + 0x18))(plVar13);
          }
        }
        lVar9 = lVar9 + -1;
        puVar15 = puVar15 + -2;
      } while (1 < lVar9);
    }
    if (plVar12 != (long *)0x0) {
      plVar12[1] = plVar12[1] + 1;
    }
    plVar13 = (long *)param_2[1];
    *param_2 = uVar3;
    param_2[1] = plVar12;
    if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar9 = plVar12[2];
      plVar12[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x004aef70. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar12 + 0x18))(plVar12);
        return;
      }
    }
  }
  return;
}



// std::_Rb_tree<std::string, std::pair<std::string const, Caver::CharacterState::ItemState>,
// std::_Select1st<std::pair<std::string const, Caver::CharacterState::ItemState> >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// Caver::CharacterState::ItemState> > >::find(std::string const&)



// Caver::CharacterState::ItemState> > >::find(std::string const&)
// source: libswordigo_v1.4.12.so.c:366906-366980 (impl)
_Rb_tree<> * __thiscall std::_Rb_tree<>::find(_Rb_tree<> *this,string *param_1)

{
  _Rb_tree<> *p_Var1;
  _Rb_tree<> *p_Var2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  void *__s2;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  _Rb_tree<> *p_Var9;
  
  p_Var1 = this + 8;
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    return p_Var1;
  }
  __s2 = *(void **)param_1;
  uVar8 = *(ulong *)((long)__s2 + -0x18);
  p_Var7 = p_Var1;
  p_Var9 = *(_Rb_tree<> **)(this + 0x10);
  do {
    while( true ) {
      uVar5 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar3 = uVar5 - uVar8;
      sVar6 = uVar8;
      if (uVar5 < uVar8 || lVar3 == 0) {
        sVar6 = uVar5;
      }
      iVar4 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar6);
      if (iVar4 != 0) break;
      if (lVar3 < 0x80000000) {
        iVar4 = (int)lVar3;
        if (lVar3 < -0x7fffffff) {
          iVar4 = -0x80000000;
        }
        if (iVar4 < 0) goto LAB_004af208;
      }
LAB_004af22c:
      p_Var2 = p_Var9 + 0x10;
      p_Var7 = p_Var9;
      p_Var9 = *(_Rb_tree<> **)p_Var2;
      if (*(_Rb_tree<> **)p_Var2 == (_Rb_tree<> *)0x0) goto LAB_004af23c;
    }
    if (-1 < iVar4) goto LAB_004af22c;
LAB_004af208:
    p_Var2 = p_Var9 + 0x18;
    p_Var9 = *(_Rb_tree<> **)p_Var2;
  } while (*(_Rb_tree<> **)p_Var2 != (_Rb_tree<> *)0x0);
LAB_004af23c:
  if (p_Var7 == p_Var1) {
    return p_Var1;
  }
  uVar8 = *(ulong *)((long)*(void **)param_1 + -0x18);
  sVar6 = *(ulong *)((long)*(void **)(p_Var7 + 0x20) + -0x18);
  lVar3 = uVar8 - sVar6;
  if (uVar8 < sVar6 || lVar3 == 0) {
    sVar6 = uVar8;
  }
  iVar4 = memcmp(*(void **)param_1,*(void **)(p_Var7 + 0x20),sVar6);
  if (iVar4 == 0) {
    if (0x7fffffff < lVar3) {
      return p_Var7;
    }
    iVar4 = (int)lVar3;
    if (lVar3 < -0x7fffffff) {
      iVar4 = -0x80000000;
    }
  }
  if (-1 < iVar4) {
    return p_Var7;
  }
  return p_Var1;
}


