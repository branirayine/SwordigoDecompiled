// Caver::Proto::PlayerProfile::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:218759-218771 (impl)
// address: 0x0023ed91
void __thiscall Caver::Proto::PlayerProfile::InitAsDefaultInstance(PlayerProfile *this)

{
  undefined8 uVar1;
  
  uVar1 = DateTime::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  if (GameState::default_instance_ == 0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  *(long *)(this + 0x38) = GameState::default_instance_;
  return;
}


// Caver::Proto::PlayerProfile::PlayerProfile()
// source: libswordigo_v1.4.12.so.c:219457-219479 (impl)
// address: 0x0023f309
void __thiscall Caver::Proto::PlayerProfile::PlayerProfile(PlayerProfile *this)

{
  *(PlayerProfile **)(this + 0x60) = this + 0x78;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x70) = 4;
  *(undefined8 **)(this + 0xa0) = &_default_identifier_;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined ***)this = &PTR__PlayerProfile_007c6da8;
  this[0x98] = (PlayerProfile)0x0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x20) = &_default_current_level_title_;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 **)(this + 0x48) = &_default_equipped_armor_name_;
  *(undefined8 **)(this + 0x40) = &_default_equipped_weapon_name_;
  *(undefined8 **)(this + 0x58) = &_default_armor_trinket_name_;
  *(undefined8 **)(this + 0x50) = &_default_weapon_trinket_name_;
  *(undefined4 *)(this + 0xa8) = 0;
  return;
}


// Caver::Proto::PlayerProfile::SharedCtor()
// source: libswordigo_v1.4.12.so.c:219485-219503 (impl)
// address: 0x0023f3b5
void __thiscall Caver::Proto::PlayerProfile::SharedCtor(PlayerProfile *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 **)(this + 0xa0) = &_default_identifier_;
  this[0x98] = (PlayerProfile)0x0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x20) = &_default_current_level_title_;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 **)(this + 0x48) = &_default_equipped_armor_name_;
  *(undefined8 **)(this + 0x40) = &_default_equipped_weapon_name_;
  *(undefined8 **)(this + 0x58) = &_default_armor_trinket_name_;
  *(undefined8 **)(this + 0x50) = &_default_weapon_trinket_name_;
  *(undefined4 *)(this + 0xa8) = 0;
  return;
}


// Caver::Proto::PlayerProfile::PlayerProfile(Caver::Proto::PlayerProfile const&)
// source: libswordigo_v1.4.12.so.c:219522-219546 (impl)
// address: 0x0023f469
void __thiscall
Caver::Proto::PlayerProfile::PlayerProfile(PlayerProfile *this,PlayerProfile *param_1)

{
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x70) = 4;
  *(undefined8 **)(this + 0xa0) = &_default_identifier_;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined ***)this = &PTR__PlayerProfile_007c6da8;
  this[0x98] = (PlayerProfile)0x0;
  *(PlayerProfile **)(this + 0x60) = this + 0x78;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x20) = &_default_current_level_title_;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 **)(this + 0x48) = &_default_equipped_armor_name_;
  *(undefined8 **)(this + 0x40) = &_default_equipped_weapon_name_;
  *(undefined8 **)(this + 0x58) = &_default_armor_trinket_name_;
  *(undefined8 **)(this + 0x50) = &_default_weapon_trinket_name_;
  *(undefined4 *)(this + 0xa8) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::PlayerProfile::MergeFrom(Caver::Proto::PlayerProfile const&)
// source: libswordigo_v1.4.12.so.c:219553-219753 (impl)
// address: 0x0023f53d
void __thiscall Caver::Proto::PlayerProfile::MergeFrom(PlayerProfile *this,PlayerProfile *param_1)

{
  PlayerProfile *pPVar1;
  undefined4 uVar2;
  PlayerProfile PVar3;
  long lVar4;
  LogMessage *pLVar5;
  undefined8 *puVar6;
  GameState *this_00;
  uint uVar7;
  undefined8 uVar8;
  DateTime *this_01;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameState.pb.cc",0x34b);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x60),(RepeatedPtrField *)(param_1 + 0x60));
  uVar7 = *(uint *)(param_1 + 0xa8);
  if ((uVar7 & 0xff) != 0) {
    if ((uVar7 & 1) != 0) {
      puVar6 = *(undefined8 **)(this + 0x10);
      uVar8 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 1;
      if (puVar6 == &_default_name_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x10) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
      uVar7 = *(uint *)(param_1 + 0xa8);
    }
    if ((uVar7 >> 1 & 1) != 0) {
      this_01 = *(DateTime **)(this + 0x18);
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 2;
      if (this_01 == (DateTime *)0x0) {
        this_01 = operator_new(0x20);
        DateTime::DateTime(this_01);
        *(DateTime **)(this + 0x18) = this_01;
      }
      pPVar1 = default_instance_;
      if (*(long *)(param_1 + 0x18) != 0) {
        pPVar1 = param_1;
      }
      DateTime::MergeFrom(this_01,*(DateTime **)(pPVar1 + 0x18));
      uVar7 = *(uint *)(param_1 + 0xa8);
    }
    if ((uVar7 >> 2 & 1) != 0) {
      puVar6 = *(undefined8 **)(this + 0x20);
      uVar8 = *(undefined8 *)(param_1 + 0x20);
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 4;
      if (puVar6 == &_default_current_level_title_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x20) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
      uVar7 = *(uint *)(param_1 + 0xa8);
    }
    if ((uVar7 >> 3 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 8;
      *(undefined4 *)(this + 0x28) = uVar2;
      uVar7 = *(uint *)(param_1 + 0xa8);
    }
    if ((uVar7 >> 4 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x10;
      *(undefined4 *)(this + 0x2c) = uVar2;
      uVar7 = *(uint *)(param_1 + 0xa8);
    }
    if ((uVar7 >> 5 & 1) != 0) {
      uVar8 = *(undefined8 *)(param_1 + 0x30);
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x20;
      *(undefined8 *)(this + 0x30) = uVar8;
      uVar7 = *(uint *)(param_1 + 0xa8);
    }
    if ((uVar7 >> 6 & 1) != 0) {
      this_00 = *(GameState **)(this + 0x38);
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x40;
      if (this_00 == (GameState *)0x0) {
        this_00 = operator_new(0x120);
        *(undefined8 *)(this_00 + 0x10) = 0;
        *(GameState **)(this_00 + 0x18) = this_00 + 0x30;
        *(undefined4 *)(this_00 + 8) = 0;
        *(undefined8 **)(this_00 + 0x78) = &GameState::_default_carried_object_identifier_;
        *(GameState **)(this_00 + 0x80) = this_00 + 0x98;
        *(GameState **)(this_00 + 0xe0) = this_00 + 0xf8;
        *(undefined4 *)(this_00 + 0x28) = 4;
        *(undefined4 *)(this_00 + 0x90) = 4;
        *(undefined4 *)(this_00 + 0xf0) = 4;
        *(undefined8 **)(this_00 + 0x50) = &GameState::_default_current_level_;
        *(undefined8 *)(this_00 + 0x20) = 0;
        *(undefined8 *)(this_00 + 0x88) = 0;
        *(undefined8 *)(this_00 + 0xe8) = 0;
        *(undefined8 **)(this_00 + 0x60) = &GameState::_default_previous_portal_level_;
        *(undefined8 **)(this_00 + 0x58) = &GameState::_default_current_spawn_point_;
        *(undefined8 *)(this_00 + 0xb8) = 0;
        *(undefined8 **)(this_00 + 0xc0) = &GameState::_default_selected_menu_tab_;
        *(undefined2 *)(this_00 + 200) = 0;
        *(undefined8 **)(this_00 + 0x70) = &GameState::_default_carried_object_template_;
        *(undefined8 **)(this_00 + 0x68) = &GameState::_default_current_map_node_name_;
        *(undefined8 *)(this_00 + 0x118) = 0;
        *(undefined ***)this_00 = &PTR__GameState_007c6f88;
        *(undefined8 **)(this_00 + 0xd8) = &GameState::_default_flashing_skill_name_;
        *(undefined8 **)(this_00 + 0xd0) = &GameState::_default_flashing_item_name_;
        *(GameState **)(this + 0x38) = this_00;
      }
      pPVar1 = default_instance_;
      if (*(long *)(param_1 + 0x38) != 0) {
        pPVar1 = param_1;
      }
      GameState::MergeFrom(this_00,*(GameState **)(pPVar1 + 0x38));
      uVar7 = *(uint *)(param_1 + 0xa8);
    }
    if ((uVar7 >> 7 & 1) != 0) {
      puVar6 = *(undefined8 **)(this + 0x40);
      uVar8 = *(undefined8 *)(param_1 + 0x40);
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x80;
      if (puVar6 == &_default_equipped_weapon_name_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x40) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
      uVar7 = *(uint *)(param_1 + 0xa8);
    }
  }
  if ((uVar7 & 0xff00) != 0) {
    if ((uVar7 >> 8 & 1) != 0) {
      puVar6 = *(undefined8 **)(this + 0x48);
      uVar8 = *(undefined8 *)(param_1 + 0x48);
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x100;
      if (puVar6 == &_default_equipped_armor_name_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x48) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
      uVar7 = *(uint *)(param_1 + 0xa8);
    }
    if ((uVar7 >> 9 & 1) != 0) {
      puVar6 = *(undefined8 **)(this + 0x50);
      uVar8 = *(undefined8 *)(param_1 + 0x50);
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x200;
      if (puVar6 == &_default_weapon_trinket_name_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x50) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
      uVar7 = *(uint *)(param_1 + 0xa8);
    }
    if ((uVar7 >> 10 & 1) != 0) {
      puVar6 = *(undefined8 **)(this + 0x58);
      uVar8 = *(undefined8 *)(param_1 + 0x58);
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x400;
      if (puVar6 == &_default_armor_trinket_name_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x58) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
      uVar7 = *(uint *)(param_1 + 0xa8);
    }
    if ((uVar7 >> 0xc & 1) != 0) {
      PVar3 = param_1[0x98];
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x1000;
      this[0x98] = PVar3;
      uVar7 = *(uint *)(param_1 + 0xa8);
    }
    if ((uVar7 >> 0xd & 1) != 0) {
      puVar6 = *(undefined8 **)(this + 0xa0);
      uVar8 = *(undefined8 *)(param_1 + 0xa0);
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x2000;
      if (puVar6 == &_default_identifier_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0xa0) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::PlayerProfile::SharedDtor()
// source: libswordigo_v1.4.12.so.c:219801-219968 (impl)
// address: 0x0023f925
void __thiscall Caver::Proto::PlayerProfile::SharedDtor(PlayerProfile *this)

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
  plVar5 = *(long **)(this + 0x10);
  if ((plVar5 != &_default_name_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x20);
  if ((plVar5 != &_default_current_level_title_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x40);
  if ((plVar5 != &_default_equipped_weapon_name_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x48);
  if ((plVar5 != &_default_equipped_armor_name_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x50);
  if ((plVar5 != &_default_weapon_trinket_name_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x58);
  if ((plVar5 != &_default_armor_trinket_name_) && (plVar5 != (long *)0x0)) {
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
  if ((plVar5 != &_default_identifier_) && (plVar5 != (long *)0x0)) {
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
  if (default_instance_ != this) {
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x38) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x38) + 8))();
    }
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::PlayerProfile::default_instance()
// source: libswordigo_v1.4.12.so.c:219997-220004 (impl)
// address: 0x0023fa79
long Caver::Proto::PlayerProfile::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::PlayerProfile::Clear()
// source: libswordigo_v1.4.12.so.c:220041-220107 (impl)
// address: 0x0023fb5d
void __thiscall Caver::Proto::PlayerProfile::Clear(PlayerProfile *this)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = *(uint *)(this + 0xa8);
  if ((uVar2 & 0xff) != 0) {
    if (((uVar2 & 1) != 0) && (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0xa8);
    }
    if (((uVar2 >> 1 & 1) != 0) && (*(DateTime **)(this + 0x18) != (DateTime *)0x0)) {
      DateTime::Clear(*(DateTime **)(this + 0x18));
      uVar2 = *(uint *)(this + 0xa8);
    }
    if (((uVar2 >> 2 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x20), plVar1 != &_default_current_level_title_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0xa8);
    }
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    if (((uVar2 >> 6 & 1) != 0) && (*(GameState **)(this + 0x38) != (GameState *)0x0)) {
      GameState::Clear(*(GameState **)(this + 0x38));
      uVar2 = *(uint *)(this + 0xa8);
    }
    if (((uVar2 >> 7 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x40), plVar1 != &_default_equipped_weapon_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0xa8);
    }
  }
  if ((uVar2 & 0xff00) != 0) {
    if (((uVar2 >> 8 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x48), plVar1 != &_default_equipped_armor_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0xa8);
    }
    if (((uVar2 >> 9 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x50), plVar1 != &_default_weapon_trinket_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0xa8);
    }
    if (((uVar2 >> 10 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x58), plVar1 != &_default_armor_trinket_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0xa8);
    }
    this[0x98] = (PlayerProfile)0x0;
    if (((uVar2 >> 0xd & 1) != 0) &&
       (plVar1 = *(long **)(this + 0xa0), plVar1 != &_default_identifier_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
    }
  }
  if (0 < *(int *)(this + 0x68)) {
    lVar3 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x60) + lVar3 * 8) + 0x20))();
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x68));
  }
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  return;
}


// Caver::Proto::PlayerProfile::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:220224-220668 (impl)
// address: 0x0023fed5
void __thiscall
Caver::Proto::PlayerProfile::MergePartialFromCodedStream
          (PlayerProfile *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  string *psVar7;
  ulong uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  GameState *this_00;
  DateTime *this_01;
  PlayerProfile_Counter *this_02;
  undefined8 local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
LAB_003eafc0:
  pbVar11 = *(byte **)(param_1 + 8);
  if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar11, -1 < (char)bVar2)) {
    uVar8 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar11 + 1;
    if (bVar2 == 0) goto LAB_003eafe8;
LAB_003ea728:
    uVar4 = (uint)uVar8;
    switch((int)(uVar8 >> 3)) {
    case 1:
      if ((uVar4 & 7) != 2) break;
      psVar7 = *(string **)(this + 0x10);
      *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 1;
      if (psVar7 == (string *)&_default_name_) {
        psVar7 = operator_new(8);
        *(undefined1 **)psVar7 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar7;
      }
      uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
      if ((uVar8 & 1) == 0) goto LAB_003eaff0;
      pbVar11 = *(byte **)(param_1 + 8);
      pbVar10 = *(byte **)(param_1 + 0x10);
      if ((pbVar11 < pbVar10) && (*pbVar11 == 0x10)) {
        pbVar11 = pbVar11 + 1;
        *(byte **)(param_1 + 8) = pbVar11;
        if (pbVar11 < pbVar10) goto LAB_003ea7bc;
        goto LAB_003ea880;
      }
      goto LAB_003eafc0;
    case 2:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar10 = *(byte **)(param_1 + 0x10);
        if (pbVar11 < pbVar10) {
LAB_003ea7bc:
          if ((char)*pbVar11 < '\0') goto LAB_003ea880;
          pbVar12 = pbVar11 + 1;
          local_80._0_4_ = (uint)*pbVar11;
          *(byte **)(param_1 + 8) = pbVar12;
        }
        else {
LAB_003ea880:
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                            (param_1,(uint *)&local_80);
          if ((uVar8 & 1) == 0) goto LAB_003eaff0;
          pbVar12 = *(byte **)(param_1 + 8);
          pbVar10 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x28) = (uint)local_80;
        *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 8;
        if ((pbVar12 < pbVar10) && (*pbVar12 == 0x19)) {
          *(byte **)(param_1 + 8) = pbVar12 + 1;
LAB_003ea8c4:
          uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian64Fallback
                            (param_1,&local_80);
          if ((uVar8 & 1) == 0) goto LAB_003eaff0;
          *(ulong *)(this + 0x30) = CONCAT44(local_80._4_4_,(uint)local_80);
          uVar4 = *(uint *)(this + 0xa8) | 0x20;
          *(uint *)(this + 0xa8) = uVar4;
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\"')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_003ea908;
          }
        }
        goto LAB_003eafc0;
      }
      break;
    case 3:
      if ((uVar4 & 7) == 1) goto LAB_003ea8c4;
      break;
    case 4:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0xa8);
LAB_003ea908:
        this_00 = *(GameState **)(this + 0x38);
        *(uint *)(this + 0xa8) = uVar4 | 0x40;
        if (this_00 == (GameState *)0x0) {
          this_00 = operator_new(0x120);
          *(undefined ***)this_00 = &PTR__GameState_007c6f88;
          *(undefined8 *)(this_00 + 0x20) = 0;
          *(undefined4 *)(this_00 + 0x28) = 4;
          *(undefined8 *)(this_00 + 0x10) = 0;
          *(GameState **)(this_00 + 0x18) = this_00 + 0x30;
          *(undefined8 *)(this_00 + 0x88) = 0;
          *(undefined4 *)(this_00 + 0x90) = 4;
          *(undefined8 *)(this_00 + 0xe8) = 0;
          *(undefined4 *)(this_00 + 0xf0) = 4;
          *(undefined8 **)(this_00 + 0x78) = &GameState::_default_carried_object_identifier_;
          *(GameState **)(this_00 + 0x80) = this_00 + 0x98;
          *(undefined4 *)(this_00 + 8) = 0;
          *(undefined8 *)(this_00 + 0xb8) = 0;
          *(undefined8 **)(this_00 + 0x50) = &GameState::_default_current_level_;
          *(undefined8 **)(this_00 + 0x60) = &GameState::_default_previous_portal_level_;
          *(undefined8 **)(this_00 + 0x58) = &GameState::_default_current_spawn_point_;
          *(undefined8 **)(this_00 + 0x70) = &GameState::_default_carried_object_template_;
          *(undefined8 **)(this_00 + 0x68) = &GameState::_default_current_map_node_name_;
          *(undefined2 *)(this_00 + 200) = 0;
          *(undefined8 *)(this_00 + 0x118) = 0;
          *(undefined8 **)(this_00 + 0xc0) = &GameState::_default_selected_menu_tab_;
          *(undefined8 **)(this_00 + 0xd8) = &GameState::_default_flashing_skill_name_;
          *(undefined8 **)(this_00 + 0xd0) = &GameState::_default_flashing_item_name_;
          *(GameState **)(this_00 + 0xe0) = this_00 + 0xf8;
          *(GameState **)(this + 0x38) = this_00;
        }
        pbVar11 = *(byte **)(param_1 + 8);
        if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
          local_80._0_4_ = (uint)*pbVar11;
          *(byte **)(param_1 + 8) = pbVar11 + 1;
        }
        else {
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                            (param_1,(uint *)&local_80);
          if ((uVar8 & 1) == 0) goto LAB_003eaff0;
        }
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (iVar5 < *(int *)(param_1 + 0x3c)) {
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,(uint)local_80);
          uVar8 = GameState::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003eaff0;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '*')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_003eaac8;
          }
          goto LAB_003eafc0;
        }
        goto LAB_003eaff0;
      }
      break;
    case 5:
      if ((uVar4 & 7) == 2) {
LAB_003eaac8:
        psVar7 = *(string **)(this + 0x40);
        *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x80;
        if (psVar7 == (string *)&_default_equipped_weapon_name_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x40) = psVar7;
        }
        uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar8 & 1) == 0) goto LAB_003eaff0;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '2')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_003eab2c;
        }
        goto LAB_003eafc0;
      }
      break;
    case 6:
      if ((uVar4 & 7) == 2) {
LAB_003eab2c:
        psVar7 = *(string **)(this + 0x48);
        *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x100;
        if (psVar7 == (string *)&_default_equipped_armor_name_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x48) = psVar7;
        }
        uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar8 & 1) == 0) goto LAB_003eaff0;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == ':')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_003eab90;
        }
        goto LAB_003eafc0;
      }
      break;
    case 7:
      if ((uVar4 & 7) == 2) {
LAB_003eab90:
        psVar7 = *(string **)(this + 0x50);
        *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x200;
        if (psVar7 == (string *)&_default_weapon_trinket_name_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x50) = psVar7;
        }
        uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar8 & 1) == 0) goto LAB_003eaff0;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'B')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_003eabf4;
        }
        goto LAB_003eafc0;
      }
      break;
    case 8:
      if ((uVar4 & 7) == 2) {
LAB_003eabf4:
        psVar7 = *(string **)(this + 0x58);
        *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x400;
        if (psVar7 == (string *)&_default_armor_trinket_name_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x58) = psVar7;
        }
        uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar8 & 1) == 0) goto LAB_003eaff0;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'J')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_003eac58;
        }
        goto LAB_003eafc0;
      }
      break;
    case 9:
      if ((uVar4 & 7) == 2) {
LAB_003eac58:
        psVar7 = *(string **)(this + 0x20);
        *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 4;
        if (psVar7 == (string *)&_default_current_level_title_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x20) = psVar7;
        }
        uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar8 & 1) == 0) goto LAB_003eaff0;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'R')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_003eacbc;
        }
        goto LAB_003eafc0;
      }
      break;
    case 10:
      if ((uVar4 & 7) == 2) {
LAB_003eacbc:
        this_01 = *(DateTime **)(this + 0x18);
        *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 2;
        if (this_01 == (DateTime *)0x0) {
          this_01 = operator_new(0x20);
          DateTime::DateTime(this_01);
          *(DateTime **)(this + 0x18) = this_01;
        }
        pbVar11 = *(byte **)(param_1 + 8);
        if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
          local_80._0_4_ = (uint)*pbVar11;
          *(byte **)(param_1 + 8) = pbVar11 + 1;
        }
        else {
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                            (param_1,(uint *)&local_80);
          if ((uVar8 & 1) == 0) goto LAB_003eaff0;
        }
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (iVar5 < *(int *)(param_1 + 0x3c)) {
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,(uint)local_80);
          uVar8 = DateTime::MergePartialFromCodedStream(this_01,param_1);
          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003eaff0;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == ']')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_003ead94;
          }
          goto LAB_003eafc0;
        }
        goto LAB_003eaff0;
      }
      break;
    case 0xb:
      if ((uVar4 & 7) == 5) {
LAB_003ead94:
        uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,(uint *)&local_80);
        if ((uVar8 & 1) == 0) goto LAB_003eaff0;
        *(uint *)(this + 0x2c) = (uint)local_80;
        *(uint *)(this + 0xa8) = *(uint *)(this + 0xa8) | 0x10;
        pbVar11 = *(byte **)(param_1 + 8);
        if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (*pbVar11 == 0x62)) {
          do {
            *(byte **)(param_1 + 8) = pbVar11 + 1;
LAB_003eae80:
            iVar5 = *(int *)(this + 0x68);
            iVar9 = *(int *)(this + 0x6c);
            if (iVar5 < iVar9) {
              *(int *)(this + 0x68) = iVar5 + 1;
              this_02 = *(PlayerProfile_Counter **)(*(long *)(this + 0x60) + (long)iVar5 * 8);
            }
            else {
              if (iVar9 == *(int *)(this + 0x70)) {
                google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                          ((RepeatedPtrFieldBase *)(this + 0x60),iVar9 + 1);
                iVar5 = *(int *)(this + 0x68);
                iVar9 = *(int *)(this + 0x6c);
              }
              *(int *)(this + 0x6c) = iVar9 + 1;
              this_02 = operator_new(0x20);
              *(undefined ***)this_02 = &PTR__PlayerProfile_Counter_007c6d30;
              *(undefined4 *)(this_02 + 8) = 0;
              *(undefined8 **)(this_02 + 0x10) = &PlayerProfile_Counter::_default_name_;
              *(undefined8 *)(this_02 + 0x18) = 0;
              *(int *)(this + 0x68) = iVar5 + 1;
              *(PlayerProfile_Counter **)(*(long *)(this + 0x60) + (long)iVar5 * 8) = this_02;
            }
            pbVar11 = *(byte **)(param_1 + 8);
            if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
              local_80._0_4_ = (uint)*pbVar11;
              *(byte **)(param_1 + 8) = pbVar11 + 1;
            }
            else {
              uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,(uint *)&local_80);
              if ((uVar8 & 1) == 0) goto LAB_003eaff0;
            }
            iVar5 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar5 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003eaff0;
            iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,(uint)local_80);
            uVar8 = PlayerProfile_Counter::MergePartialFromCodedStream(this_02,param_1);
            if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003eaff0;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pbVar11 = *(byte **)(param_1 + 8);
            pbVar10 = *(byte **)(param_1 + 0x10);
            if (pbVar10 <= pbVar11) goto LAB_003eafc0;
          } while (*pbVar11 == 0x62);
          if (*pbVar11 == 0x68) {
            pbVar11 = pbVar11 + 1;
            *(byte **)(param_1 + 8) = pbVar11;
            if (pbVar11 < pbVar10) goto LAB_003ea80c;
            goto LAB_003eadd4;
          }
        }
        goto LAB_003eafc0;
      }
      break;
    case 0xc:
      if ((uVar4 & 7) == 2) goto LAB_003eae80;
      break;
    case 0xd:
      if ((uVar8 & 7) != 0) break;
      pbVar11 = *(byte **)(param_1 + 8);
      pbVar10 = *(byte **)(param_1 + 0x10);
      if (pbVar11 < pbVar10) {
LAB_003ea80c:
        if ((char)*pbVar11 < '\0') goto LAB_003eadd4;
        pbVar12 = pbVar11 + 1;
        local_80._0_4_ = (uint)*pbVar11;
        *(byte **)(param_1 + 8) = pbVar12;
      }
      else {
LAB_003eadd4:
        uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                          (param_1,(uint *)&local_80);
        if ((uVar8 & 1) == 0) goto LAB_003eaff0;
        pbVar12 = *(byte **)(param_1 + 8);
        pbVar10 = *(byte **)(param_1 + 0x10);
      }
      this[0x98] = (PlayerProfile)((uint)local_80 != 0);
      uVar4 = *(uint *)(this + 0xa8) | 0x1000;
      *(uint *)(this + 0xa8) = uVar4;
      if ((pbVar12 < pbVar10) && (*pbVar12 == 0x72)) {
        *(byte **)(param_1 + 8) = pbVar12 + 1;
LAB_003eae20:
        psVar7 = *(string **)(this + 0xa0);
        *(uint *)(this + 0xa8) = uVar4 | 0x2000;
        if (psVar7 == (string *)&_default_identifier_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0xa0) = psVar7;
        }
        uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar8 & 1) == 0) goto LAB_003eaff0;
        if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)
           ) {
          uVar6 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_003eaff4:
          if (*(long *)(lVar3 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar6);
          }
          return;
        }
      }
      goto LAB_003eafc0;
    case 0xe:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0xa8);
        goto LAB_003eae20;
      }
    }
    if ((uVar4 & 7) != 4) {
      uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar8 & 1) != 0) goto LAB_003eafc0;
LAB_003eaff0:
      uVar6 = 0;
      goto LAB_003eaff4;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar8 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_003ea728;
  }
LAB_003eafe8:
  uVar6 = 1;
  goto LAB_003eaff4;
}


// Caver::Proto::PlayerProfile::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:220674-220757 (impl)
// const

void __thiscall
Caver::Proto::PlayerProfile::SerializeWithCachedSizes
          (PlayerProfile *this,CodedOutputStream *param_1)

{
  PlayerProfile *pPVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = *(uint *)(this + 0xa8);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0xa8);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x28),param_1);
    uVar2 = *(uint *)(this + 0xa8);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteDouble(3,*(double *)(this + 0x30),param_1);
    uVar2 = *(uint *)(this + 0xa8);
  }
  if ((uVar2 >> 6 & 1) != 0) {
    pPVar1 = default_instance_;
    if (*(long *)(this + 0x38) != 0) {
      pPVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (4,*(MessageLite **)(pPVar1 + 0x38),param_1);
    uVar2 = *(uint *)(this + 0xa8);
  }
  if ((uVar2 >> 7 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(5,*(string **)(this + 0x40),param_1);
    uVar2 = *(uint *)(this + 0xa8);
  }
  if ((uVar2 >> 8 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(6,*(string **)(this + 0x48),param_1);
    uVar2 = *(uint *)(this + 0xa8);
  }
  if ((uVar2 >> 9 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(7,*(string **)(this + 0x50),param_1);
    uVar2 = *(uint *)(this + 0xa8);
  }
  if ((uVar2 >> 10 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(8,*(string **)(this + 0x58),param_1);
    uVar2 = *(uint *)(this + 0xa8);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(9,*(string **)(this + 0x20),param_1);
    uVar2 = *(uint *)(this + 0xa8);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    pPVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pPVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (10,*(MessageLite **)(pPVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0xa8);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(0xb,*(float *)(this + 0x2c),param_1);
  }
  if (0 < *(int *)(this + 0x68)) {
    lVar3 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (0xc,*(MessageLite **)(*(long *)(this + 0x60) + lVar3 * 8),param_1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x68));
  }
  uVar2 = *(uint *)(this + 0xa8);
  if ((uVar2 >> 0xc & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(0xd,(bool)this[0x98],param_1);
    uVar2 = *(uint *)(this + 0xa8);
  }
  if ((uVar2 >> 0xd & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteString(0xe,*(string **)(this + 0xa0),param_1);
  return;
}


// Caver::Proto::PlayerProfile::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:220996-221003 (impl)
// address: 0x002409b5
void Caver::Proto::PlayerProfile::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  PlayerProfile *in_x1;
  
  MergeFrom((PlayerProfile *)param_1,in_x1);
  return;
}


// Caver::Proto::PlayerProfile::CopyFrom(Caver::Proto::PlayerProfile const&)
// source: libswordigo_v1.4.12.so.c:221305-221314 (impl)
// address: 0x00241099
void __thiscall Caver::Proto::PlayerProfile::CopyFrom(PlayerProfile *this,PlayerProfile *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::PlayerProfile::Swap(Caver::Proto::PlayerProfile*)
// source: libswordigo_v1.4.12.so.c:221330-221387 (impl)
// address: 0x002410bf
void __thiscall Caver::Proto::PlayerProfile::Swap(PlayerProfile *this,PlayerProfile *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  PlayerProfile PVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_1 != this) {
    uVar4 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    uVar4 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar4;
    uVar4 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar4;
    uVar4 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar4;
    uVar5 = *(undefined8 *)(param_1 + 0x30);
    uVar4 = *(undefined8 *)(this + 0x30);
    uVar1 = *(undefined8 *)(this + 0x38);
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(this + 0x30) = uVar5;
    *(undefined8 *)(param_1 + 0x30) = uVar4;
    *(undefined8 *)(param_1 + 0x38) = uVar1;
    uVar4 = *(undefined8 *)(this + 0x40);
    *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x40) = uVar4;
    uVar4 = *(undefined8 *)(this + 0x48);
    *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x48) = uVar4;
    uVar4 = *(undefined8 *)(this + 0x50);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = uVar4;
    uVar4 = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = uVar4;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x60),(RepeatedPtrFieldBase *)(param_1 + 0x60));
    PVar3 = this[0x98];
    this[0x98] = param_1[0x98];
    param_1[0x98] = PVar3;
    uVar4 = *(undefined8 *)(this + 0xa0);
    *(undefined8 *)(this + 0xa0) = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(param_1 + 0xa0) = uVar4;
    uVar2 = *(undefined4 *)(this + 0xa8);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0xa8) = uVar2;
    uVar2 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  return;
}


// Caver::PlayerProfile::currentLevelTitle()
// source: libswordigo_v1.4.12.so.c:354708-354792 (impl)
void Caver::PlayerProfile::currentLevelTitle(void)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long in_x0;
  int *piVar7;
  long lVar8;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  lVar8 = *(long *)(in_x0 + 0x80);
  if (lVar8 == 0) goto LAB_0049ca30;
  lVar2 = *(long *)(lVar8 + 0x170);
  plVar3 = *(long **)(lVar8 + 0x178);
  if ((plVar3 == (long *)0x0) || (plVar3[1] != 0)) {
LAB_0049c9bc:
    if (lVar2 != 0) goto LAB_0049c9c0;
LAB_0049c9f0:
                    // try { // try from 0049c9fc to 0059ca2f has its CatchHandler @ 0049c6ec
                    // catch() { ... } // from try @ 0049c884 with catch @ 0049ca00
    FUN_00666bb8(local_58,&DAT_0068fbeb,auStack_60);
                    // catch() { ... } // from try @ 0049c764 with catch @ 0049ca04
  }
  else {
                    // catch() { ... } // from try @ 0049c874 with catch @ 0049c99c
                    // catch() { ... } // from try @ 0049c908 with catch @ 0049c9a0
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar8 = plVar3[2];
    plVar3[2] = lVar8 + -1;
    if (lVar8 + -1 != 0) goto LAB_0049c9bc;
    (**(code **)(*plVar3 + 0x18))(plVar3);
    if (lVar2 == 0) goto LAB_0049c9f0;
LAB_0049c9c0:
                    // try { // try from 0049c9c4 to 0059c9fb has its CatchHandler @ 0049ca48
    MapNode::Title();
                    // catch() { ... } // from try @ 0049c7d8 with catch @ 0049c9d0
  }
                    // catch() { ... } // from try @ 0049c7a4 with catch @ 0049ca0c
                    // catch() { ... } // from try @ 0049c84c with catch @ 0049ca0c
  FUN_0066a6a8(in_x0 + 0x30,local_58);
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_58[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar5) {
        *piVar7 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
LAB_0049ca30:
                    // try { // try from 0049ca30 to 0059ca33 has its CatchHandler @ 0049ca48
                    // try { // try from 0049ca34 to 0059cab7 has its CatchHandler @ 0049c6ec
  if (*(long *)(*(long *)(in_x0 + 0x30) + -0x18) == 0) {
                    // catch() { ... } // from try @ 0049c898 with catch @ 0049ca4c
    FUN_00666bb8();
  }
  else {
    FUN_0066a528();
                    // catch() { ... } // from try @ 0049c9c4 with catch @ 0049ca48
                    // catch() { ... } // from try @ 0049ca30 with catch @ 0049ca48
  }
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0049cd08)


// Caver::PlayerProfile::equippedArmorName()
// source: libswordigo_v1.4.12.so.c:354795-354883 (impl)
void Caver::PlayerProfile::equippedArmorName(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long in_x0;
  long lVar6;
  int *piVar7;
  undefined1 auStack_80 [8];
  long local_78;
  long *local_70;
  long local_68;
  long *local_60;
  long local_58 [2];
  long local_48;
  
                    // try { // try from 0049cb68 to 0059cc3f has its CatchHandler @ 0049cb68
                    // catch() { ... } // from try @ 0049cb68 with catch @ 0049cb68
                    // catch() { ... } // from try @ 0049cc44 with catch @ 0049cb68
                    // catch() { ... } // from try @ 0049cd14 with catch @ 0049cb68
                    // catch() { ... } // from try @ 0049cfac with catch @ 0049cb68
                    // catch() { ... } // from try @ 0049d078 with catch @ 0049cb68
                    // catch() { ... } // from try @ 0049d280 with catch @ 0049cb68
                    // catch() { ... } // from try @ 0049d2bc with catch @ 0049cb68
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if (*(long *)(in_x0 + 0x80) != 0) {
    CharacterState::HighestLevelItemOfType(&local_68,*(long *)(in_x0 + 0x80) + 0x10,2);
    if (local_68 == 0) {
      FUN_00666bb8(local_58,&DAT_0068fbeb,auStack_80);
    }
    else {
      CharacterState::HighestLevelItemOfType(&local_78,*(long *)(in_x0 + 0x80) + 0x10,2);
      FUN_0066a528(local_58,local_78 + 8);
    }
    FUN_0066a6a8(in_x0 + 0x50,local_58);
    plVar5 = local_70;
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_58[0] + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
                    // try { // try from 0049cd14 to 0059cdb7 has its CatchHandler @ 0049cb68
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_58[0] + -0x18));
        plVar5 = local_70;
      }
    }
    if (((local_68 != 0) && (plVar5 != (long *)0x0)) &&
       (lVar6 = plVar5[1], plVar5[1] = lVar6 + -1, lVar6 + -1 == 0)) {
                    // try { // try from 0049cc40 to 0059cc43 has its CatchHandler @ 0049d228
                    // try { // try from 0049cc44 to 0059cd0f has its CatchHandler @ 0049cb68
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar6 = plVar5[2];
      plVar5[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    if ((local_60 != (long *)0x0) &&
       (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      lVar6 = local_60[2];
      local_60[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*local_60 + 0x18))(local_60);
      }
    }
  }
  FUN_0066a528();
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0049d01c)


// Caver::PlayerProfile::equippedWeaponName()
// source: libswordigo_v1.4.12.so.c:354886-354965 (impl)
void Caver::PlayerProfile::equippedWeaponName(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long in_x0;
  long lVar6;
  int *piVar7;
  undefined1 auStack_80 [8];
  long local_78;
  long *local_70;
  long local_68;
  long *local_60;
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if (*(long *)(in_x0 + 0x80) != 0) {
    CharacterState::HighestLevelItemOfType(&local_68,*(long *)(in_x0 + 0x80) + 0x10,1);
    if (local_68 == 0) {
      FUN_00666bb8(local_58,&DAT_0068fbeb,auStack_80);
    }
    else {
      CharacterState::HighestLevelItemOfType(&local_78,*(long *)(in_x0 + 0x80) + 0x10,1);
      FUN_0066a528(local_58,local_78 + 8);
    }
    FUN_0066a6a8(in_x0 + 0x48,local_58);
    plVar5 = local_70;
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_58[0] + -8);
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
        operator_delete((undefined8 *)(local_58[0] + -0x18));
        plVar5 = local_70;
      }
    }
    if (((local_68 != 0) && (plVar5 != (long *)0x0)) &&
       (lVar6 = plVar5[1], plVar5[1] = lVar6 + -1, lVar6 + -1 == 0)) {
                    // try { // try from 0049cf50 to 0059cfab has its CatchHandler @ 0049d218
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar6 = plVar5[2];
      plVar5[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    if ((local_60 != (long *)0x0) &&
       (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      lVar6 = local_60[2];
                    // try { // try from 0049cfac to 0059d06f has its CatchHandler @ 0049cb68
      local_60[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*local_60 + 0x18))(local_60);
      }
    }
  }
  FUN_0066a528();
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0049d324)


// Caver::PlayerProfile::weaponTrinketName()
// source: libswordigo_v1.4.12.so.c:354968-355060 (impl)
void Caver::PlayerProfile::weaponTrinketName(void)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  byte bVar7;
  long in_x0;
  int *piVar8;
  long lVar9;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  lVar9 = *(long *)(in_x0 + 0x80);
  if (lVar9 != 0) {
    lVar2 = *(long *)(lVar9 + 0x78);
    plVar3 = *(long **)(lVar9 + 0x80);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
    if (lVar2 == 0) {
      FUN_00666bb8(local_58,&DAT_0068fbeb,auStack_60);
      bVar7 = 0;
    }
    else {
      if (plVar3 != (long *)0x0) {
        plVar3[1] = plVar3[1] + 1;
      }
      FUN_0066a528(local_58,lVar2 + 8);
      bVar7 = 1;
    }
                    // catch() { ... } // from try @ 0049cf50 with catch @ 0049d218
    FUN_0066a6a8(in_x0 + 0x58,local_58);
                    // catch() { ... } // from try @ 0049cc40 with catch @ 0049d228
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_58[0] + -8);
      do {
        iVar1 = *piVar8;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar5) {
          *piVar8 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
                    // try { // try from 0049d248 to 0059d27f has its CatchHandler @ 0049d2c4
                    // catch() { ... } // from try @ 0049d070 with catch @ 0049d254
    if (((plVar3 != (long *)0x0) && (!(bool)(bVar7 ^ 1))) &&
       (lVar9 = plVar3[1], plVar3[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar9 = plVar3[2];
      plVar3[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
                    // try { // try from 0049d280 to 0059d2b3 has its CatchHandler @ 0049cb68
                    // catch() { ... } // from try @ 0049cd10 with catch @ 0049d284
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
                    // catch() { ... } // from try @ 0049cdb8 with catch @ 0049d298
    if ((plVar3 != (long *)0x0) && (lVar9 = plVar3[1], plVar3[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar9 = plVar3[2];
                    // try { // try from 0049d2b4 to 0059d2bb has its CatchHandler @ 0049d2c4
      plVar3[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
                    // try { // try from 0049d2bc to 0059d2c7 has its CatchHandler @ 0049cb68
                    // catch() { ... } // from try @ 0049d248 with catch @ 0049d2c4
                    // catch() { ... } // from try @ 0049d2b4 with catch @ 0049d2c4
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
  }
  FUN_0066a528();
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0049d61c)


// Caver::PlayerProfile::armorTrinketName()
// source: libswordigo_v1.4.12.so.c:355063-355159 (impl)
void Caver::PlayerProfile::armorTrinketName(void)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  byte bVar7;
  long in_x0;
  int *piVar8;
  long lVar9;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
                    // try { // try from 0049d474 to 0059d4eb has its CatchHandler @ 0049d4f4
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  lVar9 = *(long *)(in_x0 + 0x80);
  if (lVar9 != 0) {
    lVar2 = *(long *)(lVar9 + 0x88);
    plVar3 = *(long **)(lVar9 + 0x90);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
    if (lVar2 == 0) {
                    // catch() { ... } // from try @ 0049d474 with catch @ 0049d4f4
                    // catch() { ... } // from try @ 0049d50c with catch @ 0049d4f8
      FUN_00666bb8(local_58,&DAT_0068fbeb,auStack_60);
      bVar7 = 0;
                    // try { // try from 0049d508 to 0059d50b has its CatchHandler @ 0049d51c
    }
    else {
      if (plVar3 != (long *)0x0) {
        plVar3[1] = plVar3[1] + 1;
      }
      FUN_0066a528(local_58,lVar2 + 8);
      bVar7 = 1;
    }
                    // try { // try from 0049d50c to 0059d52f has its CatchHandler @ 0049d4f8
    FUN_0066a6a8(in_x0 + 0x60,local_58);
                    // catch() { ... } // from try @ 0049d508 with catch @ 0049d51c
                    // try { // try from 0049d530 to 0059d54b has its CatchHandler @ 0049d530
                    // catch() { ... } // from try @ 0049d530 with catch @ 0049d530
                    // catch() { ... } // from try @ 0049d550 with catch @ 0049d530
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_58[0] + -8);
      do {
                    // catch() { ... } // from try @ 0049d638 with catch @ 0049d608
        iVar1 = *piVar8;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar5) {
          *piVar8 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
                    // try { // try from 0049d638 to 0059d65f has its CatchHandler @ 0049d608
                    // try { // try from 0049d54c to 0059d54f has its CatchHandler @ 0049d57c
    if (((plVar3 != (long *)0x0) && (!(bool)(bVar7 ^ 1))) &&
       (lVar9 = plVar3[1], plVar3[1] = lVar9 + -1, lVar9 + -1 == 0)) {
                    // try { // try from 0049d550 to 0059d58f has its CatchHandler @ 0049d530
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar9 = plVar3[2];
      plVar3[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
                    // catch() { ... } // from try @ 0049d54c with catch @ 0049d57c
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    if ((plVar3 != (long *)0x0) && (lVar9 = plVar3[1], plVar3[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar9 = plVar3[2];
      plVar3[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
  }
  FUN_0066a528();
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProfilePanelView::LayoutSubviews()



// Caver::PlayerProfile::PlayerProfile()
// source: libswordigo_v1.4.12.so.c:379309-379347 (impl)
// address: 0x002a5949
void __thiscall Caver::PlayerProfile::PlayerProfile(PlayerProfile *this)

{
  PlayerProfile *pPVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  this[0x68] = (PlayerProfile)0x0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
                    // try { // try from 004bfa4c to 005bfa9b has its CatchHandler @ 004bf910
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined1 **)(this + 0x30) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0x38) = 1;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined1 **)(this + 0x20) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x18) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x50) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x48) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x60) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x58) = &DAT_007fd2f8;
  pPVar1 = this + 0x98;
  *(undefined8 *)pPVar1 = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(PlayerProfile **)(this + 0xa8) = pPVar1;
  *(PlayerProfile **)(this + 0xb0) = pPVar1;
  this[0xc0] = (PlayerProfile)0x0;
  return;
}



// Caver::PlayerProfile::InitWithIdentifier(std::string const&)



// Caver::PlayerProfile::InitWithIdentifier(std::string const&)
// source: libswordigo_v1.4.12.so.c:379348-379353 (impl)
void Caver::PlayerProfile::InitWithIdentifier(string *param_1)

{
  FUN_0066a6a8(param_1 + 0x18);
  return;
}


// Caver::PlayerProfile::ProfileExists()
// source: libswordigo_v1.4.12.so.c:379360-379406 (impl)
// address: 0x002a59b1
uint __thiscall Caver::PlayerProfile::ProfileExists(PlayerProfile *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  int *piVar6;
  long local_38 [2];
  long local_28;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 004bf984 with catch @ 004bfa98
                    // try { // try from 004bfa9c to 005bfaa3 has its CatchHandler @ 004bfaac
  lVar4 = tpidr_el0;
                    // try { // try from 004bfaa4 to 005bfaaf has its CatchHandler @ 004bf910
  local_28 = *(long *)(lVar4 + 0x28);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004bfa9c with catch @ 004bfaac
  LocalFilePath(this);
                    // catch() { ... } // from try @ 004bfe60 with catch @ 004bfab8
                    // catch() { ... } // from try @ 004bff1c with catch @ 004bfab8
  uVar5 = FileExistsAtPath((string *)local_38);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_38[0] + -8);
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
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return uVar5 & 1;
}



// WARNING: Removing unreachable block (ram,0x004bfca8)


// Caver::PlayerProfile::LocalFilePath()
// source: libswordigo_v1.4.12.so.c:379410-379474 (impl)
// address: 0x002a5a0d
void __thiscall Caver::PlayerProfile::LocalFilePath(PlayerProfile *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  string *psVar5;
  int *piVar6;
  long local_50;
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 004bfbdc to 005bfbe7 has its CatchHandler @ 004bfe94
  DocumentsDirectoryPath((Caver *)this);
                    // try { // try from 004bfbe8 to 005bfbf3 has its CatchHandler @ 004bfe90
  FUN_0066a528(&local_50,this + 0x18);
  psVar5 = (string *)0x8;
  FUN_006677d4(&local_50,".gplayer");
  StringByAppendingPathComponent((Caver *)local_48,(string *)&local_50,psVar5);
                    // try { // try from 004bfc18 to 005bfc83 has its CatchHandler @ 004bfe98
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_50 + -8);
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
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_48[0] + -8);
    do {
                    // try { // try from 004bfc94 to 005bfc9f has its CatchHandler @ 004bfe8c
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 004bfca0 to 005bfcab has its CatchHandler @ 004bfe88
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004bff18)


// Caver::PlayerProfile::CreateProfile(std::string const&)
// source: libswordigo_v1.4.12.so.c:379478-379559 (impl)
void __thiscall Caver::PlayerProfile::CreateProfile(PlayerProfile *this,string *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_178 [8];
  long local_170;
  long local_168 [2];
  GameState aGStack_158 [288];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  Proto::GameState::GameState(aGStack_158);
                    // try { // try from 004bfe30 to 005bfe3b has its CatchHandler @ 004bfea0
  FUN_00666bb8(&local_170,"gstate",auStack_178);
  PathForResourceOfType(param_1,(string *)&local_170);
  LoadProtobufMessageFromFile((MessageLite *)aGStack_158,(string *)local_168);
                    // try { // try from 004bfe5c to 005bfe5f has its CatchHandler @ 004bfe9c
                    // try { // try from 004bfe60 to 005bfec3 has its CatchHandler @ 004bfab8
  if ((undefined8 *)(local_168[0] + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004bfd80 with catch @ 004bfed0
    piVar5 = (int *)(local_168[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // catch() { ... } // from try @ 004bfd5c with catch @ 004bff24
    if (iVar1 < 1) {
                    // catch() { ... } // from try @ 004bfd78 with catch @ 004bff30
                    // catch() { ... } // from try @ 004bfdac with catch @ 004bff30
      operator_delete((undefined8 *)(local_168[0] + -0x18));
                    // catch() { ... } // from try @ 004bfd50 with catch @ 004bff34
                    // catch() { ... } // from try @ 004bfdec with catch @ 004bff34
    }
  }
  if ((undefined8 *)(local_170 + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_170 + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_170 + -0x18));
    }
  }
                    // catch() { ... } // from try @ 004bfca0 with catch @ 004bfe88
                    // catch() { ... } // from try @ 004bfc94 with catch @ 004bfe8c
  LoadGameStateFromProtobufMessage(this,aGStack_158);
                    // catch() { ... } // from try @ 004bfbe8 with catch @ 004bfe90
                    // catch() { ... } // from try @ 004bfbdc with catch @ 004bfe94
                    // catch() { ... } // from try @ 004bfc18 with catch @ 004bfe98
                    // catch() { ... } // from try @ 004bfe5c with catch @ 004bfe9c
  Save(this,true);
                    // catch() { ... } // from try @ 004bfe30 with catch @ 004bfea0
  this[0x68] = (PlayerProfile)0x1;
  Proto::GameState::~GameState(aGStack_158);
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 004bfb84 with catch @ 004bff58
    __stack_chk_fail();
  }
                    // try { // try from 004bfec4 to 005bff1b has its CatchHandler @ 004bff20
  return;
}



// WARNING: Removing unreachable block (ram,0x004c0590)


// Caver::PlayerProfile::Save(bool)
// source: libswordigo_v1.4.12.so.c:379834-379892 (impl)
// address: 0x002a5d61
void __thiscall Caver::PlayerProfile::Save(PlayerProfile *this,bool param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  undefined8 *puVar8;
  int *piVar9;
  long local_f0;
  PlayerProfile aPStack_e8 [176];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  LocalFilePath(this);
  Proto::PlayerProfile::PlayerProfile(aPStack_e8);
  SaveToProtobufMessage(this,aPStack_e8);
  uVar5 = Proto::PlayerProfile::ByteSize(aPStack_e8);
  *(uint *)(this + 0x10) = uVar5;
  pvVar6 = operator_new__((ulong)uVar5);
  pvVar7 = *(void **)(this + 8);
  *(void **)(this + 8) = pvVar6;
  if (pvVar7 != (void *)0x0) {
    operator_delete__(pvVar7);
    pvVar6 = *(void **)(this + 8);
    uVar5 = *(uint *)(this + 0x10);
  }
  google::protobuf::MessageLite::SerializeToArray((MessageLite *)aPStack_e8,pvVar6,uVar5);
  SaveByteBufferToFile(*(uchar **)(this + 8),*(uint *)(this + 0x10),(string *)&local_f0);
  puVar8 = *(undefined8 **)this;
  if (puVar8 != (undefined8 *)0x0) {
    (**(code **)*puVar8)(puVar8,this,param_1);
  }
  Proto::PlayerProfile::~PlayerProfile(aPStack_e8);
  if ((undefined8 *)(local_f0 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_f0 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_f0 + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::PlayerProfile::DeleteProfile()
// source: libswordigo_v1.4.12.so.c:379899-379935 (impl)
// address: 0x002a5e19
void __thiscall Caver::PlayerProfile::DeleteProfile(PlayerProfile *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  LocalFilePath(this);
  DeleteFileAtPath((string *)local_38);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  this[0x68] = (PlayerProfile)0x0;
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::PlayerProfile::Load()
// source: libswordigo_v1.4.12.so.c:379942-379978 (impl)
// address: 0x002a5e79
uint __thiscall Caver::PlayerProfile::Load(PlayerProfile *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  int *piVar6;
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  LocalFilePath(this);
  uVar5 = LoadFromPath(this,(string *)local_38,false);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_38[0] + -8);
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
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return uVar5 & 1;
}


// Caver::PlayerProfile::LoadFromPath(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:379984-380028 (impl)
undefined4 __thiscall
Caver::PlayerProfile::LoadFromPath(PlayerProfile *this,string *param_1,bool param_2)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 uVar5;
  PlayerProfile aPStack_f8 [176];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = FileExistsAtPath(param_1);
  if ((uVar2 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    Proto::PlayerProfile::PlayerProfile(aPStack_f8);
    pvVar3 = (void *)NewByteBufferFromFile(param_1,(uint *)(this + 0x10));
    pvVar4 = *(void **)(this + 8);
    *(void **)(this + 8) = pvVar3;
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
      pvVar3 = *(void **)(this + 8);
    }
    if ((pvVar3 == (void *)0x0) ||
       (uVar2 = google::protobuf::MessageLite::ParseFromArray
                          ((MessageLite *)aPStack_f8,pvVar3,*(uint *)(this + 0x10)),
       (uVar2 & 1) == 0)) {
      uVar5 = 0;
    }
    else {
      LoadFromProtobufMessage(this,aPStack_f8,param_2);
      uVar5 = 1;
    }
    Proto::PlayerProfile::~PlayerProfile(aPStack_f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar5;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PlayerProfile::LoadGameState()
// source: libswordigo_v1.4.12.so.c:380035-380071 (impl)
// address: 0x002a5f79
uint __thiscall Caver::PlayerProfile::LoadGameState(PlayerProfile *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  int *piVar6;
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  LocalFilePath(this);
  uVar5 = LoadFromPath(this,(string *)local_38,true);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_38[0] + -8);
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
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return uVar5 & 1;
}


// Caver::PlayerProfile::Filename()
// source: libswordigo_v1.4.12.so.c:380351-380366 (impl)
// address: 0x002a63d5
void Caver::PlayerProfile::Filename(void)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_0066a528();
  FUN_006677d4();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PlayerProfile::UpdateLastPlayedTime()
// source: libswordigo_v1.4.12.so.c:380425-380433 (impl)
// address: 0x002a6501
void __thiscall Caver::PlayerProfile::UpdateLastPlayedTime(PlayerProfile *this)

{
  undefined8 uVar1;
  
  uVar1 = DateTime::Now();
  *(undefined8 *)(this + 0x28) = uVar1;
  return;
}


// Caver::PlayerProfile::FormattedTimePlayed(double, bool)
// source: libswordigo_v1.4.12.so.c:380440-380568 (impl)
// address: 0x002a6611
void __thiscall
Caver::PlayerProfile::FormattedTimePlayed(PlayerProfile *this,double param_1,bool param_2)

{
  bool bVar1;
  long lVar2;
  char cVar3;
  undefined *puVar4;
  int *piVar5;
  long *plVar6;
  int iVar7;
  char *pcVar8;
  undefined **local_1c8;
  undefined **local_1c0;
  undefined8 auStack_1b8 [6];
  undefined1 auStack_188 [16];
  long local_178;
  undefined **appuStack_170 [17];
  char acStack_e8 [16];
  undefined8 auStack_d8 [14];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_00646a98(&local_1c8,0x10);
  puVar4 = local_1c8[-3];
  if (acStack_e8[(long)(puVar4 + 1)] == '\0') {
    plVar6 = *(long **)((long)auStack_d8 + (long)puVar4);
    if (plVar6 == (long *)0x0) {
                    // WARNING: Subroutine does not return
      FUN_006652c8();
    }
    if ((char)plVar6[7] == '\0') {
      FUN_0061fea0(plVar6);
      cVar3 = (**(code **)(*plVar6 + 0x30))(plVar6,0x20);
    }
    else {
      cVar3 = *(char *)((long)plVar6 + 0x59);
    }
    pcVar8 = acStack_e8 + (long)puVar4;
    *pcVar8 = cVar3;
    acStack_e8[(long)(puVar4 + 1)] = '\x01';
  }
  else {
    pcVar8 = acStack_e8 + (long)puVar4;
  }
  *pcVar8 = '0';
  iVar7 = (int)param_1;
  FUN_00640d00(&local_1c8,iVar7 / 0xe10);
  FUN_00640490(&local_1c8,":",1);
  *(undefined8 *)((long)auStack_1b8 + (long)local_1c8[-3]) = 2;
  puVar4 = local_1c8[-3];
  if (acStack_e8[(long)(puVar4 + 1)] == '\0') {
    plVar6 = *(long **)((long)auStack_d8 + (long)puVar4);
    if (plVar6 == (long *)0x0) {
                    // WARNING: Subroutine does not return
      FUN_006652c8();
    }
    if ((char)plVar6[7] == '\0') {
      FUN_0061fea0(plVar6);
      cVar3 = (**(code **)(*plVar6 + 0x30))(plVar6,0x20);
    }
    else {
      cVar3 = *(char *)((long)plVar6 + 0x59);
    }
    pcVar8 = acStack_e8 + (long)puVar4;
    *pcVar8 = cVar3;
    acStack_e8[(long)(puVar4 + 1)] = '\x01';
  }
  else {
    pcVar8 = acStack_e8 + (long)puVar4;
  }
  *pcVar8 = '0';
  FUN_00640d00(&local_1c8,(iVar7 / 0x3c) % 0x3c);
  if (((ulong)this & 1) != 0) {
    FUN_00640490(&local_1c8,":",1);
    *(undefined8 *)((long)auStack_1b8 + (long)local_1c8[-3]) = 2;
    puVar4 = local_1c8[-3];
    if (acStack_e8[(long)(puVar4 + 1)] == '\0') {
      plVar6 = *(long **)((long)auStack_d8 + (long)puVar4);
      if (plVar6 == (long *)0x0) {
                    // WARNING: Subroutine does not return
        FUN_006652c8();
      }
      if ((char)plVar6[7] == '\0') {
        FUN_0061fea0(plVar6);
        cVar3 = (**(code **)(*plVar6 + 0x30))(plVar6,0x20);
      }
      else {
        cVar3 = *(char *)((long)plVar6 + 0x59);
      }
      pcVar8 = acStack_e8 + (long)puVar4;
      *pcVar8 = cVar3;
      acStack_e8[(long)(puVar4 + 1)] = '\x01';
    }
    else {
      pcVar8 = acStack_e8 + (long)puVar4;
    }
    *pcVar8 = '0';
    FUN_00640d00(&local_1c8,iVar7 % 0x3c);
  }
  FUN_006459d8(&local_1c0);
  local_1c8 = &PTR_FUN_007b7298;
  appuStack_170[0] = &PTR_FUN_007b72c0;
  local_1c0 = &PTR_FUN_007da7b0;
  if ((undefined8 *)(local_178 + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_178 + -8);
    do {
      iVar7 = *piVar5;
      cVar3 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar1) {
        *piVar5 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)(local_178 + -0x18));
    }
  }
  local_1c0 = &PTR_FUN_007b7710;
  FUN_0063c0c8(auStack_188);
  FUN_006221dc(appuStack_170);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::PlayerProfile::ValueForCounter(std::string const&)
// source: libswordigo_v1.4.12.so.c:380588-380602 (impl)
undefined4 __thiscall Caver::PlayerProfile::ValueForCounter(PlayerProfile *this,string *param_1)

{
  undefined4 uVar1;
  PlayerProfile *pPVar2;
  
  pPVar2 = (PlayerProfile *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0x90),param_1);
  if (this + 0x98 == pPVar2) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(pPVar2 + 0x28);
  }
  return uVar1;
}


// Caver::PlayerProfile::SetValueForCounter(std::string const&, int)
// source: libswordigo_v1.4.12.so.c:380608-380631 (impl)
void __thiscall
Caver::PlayerProfile::SetValueForCounter(PlayerProfile *this,string *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  long *plVar4;
  
  puVar2 = (undefined4 *)std::map<>::operator[]((map<> *)(this + 0x90),param_1);
  uVar1 = *puVar2;
                    // catch() { ... } // from try @ 004c1e74 with catch @ 004c1d0c
                    // catch() { ... } // from try @ 004c2060 with catch @ 004c1d0c
  piVar3 = (int *)std::map<>::operator[]((map<> *)(this + 0x90),param_1);
  *piVar3 = param_2;
  plVar4 = *(long **)this;
  if (plVar4 != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x004c1d48. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar4 + 8))(plVar4,this,param_1,uVar1,param_2);
    return;
  }
  return;
}


// Caver::PlayerProfile::IncreaseCounterValue(std::string const&, int)
// source: libswordigo_v1.4.12.so.c:380637-380710 (impl)
int __thiscall
Caver::PlayerProfile::IncreaseCounterValue(PlayerProfile *this,string *param_1,int param_2)

{
  PlayerProfile *pPVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  
  pPVar1 = (PlayerProfile *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0x90),param_1);
  if (this + 0x98 == pPVar1) {
    piVar3 = (int *)std::map<>::operator[]((map<> *)(this + 0x90),param_1);
    iVar4 = 0;
    *piVar3 = param_2;
                    // try { // try from 004c1de4 to 005c1deb has its CatchHandler @ 004c1ffc
    if (param_2 == 0) {
      return 0;
    }
  }
  else {
    iVar4 = *(int *)(pPVar1 + 0x28);
    param_2 = iVar4 + param_2;
    *(int *)(pPVar1 + 0x28) = param_2;
    if (param_2 == iVar4) {
      return param_2;
    }
  }
  plVar2 = *(long **)this;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))(plVar2,this,param_1,iVar4,param_2);
  }
  return param_2;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::shared_ptr<Caver::EntityClass> >,
// std::_Select1st<std::pair<std::string const, boost::shared_ptr<Caver::EntityClass> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::shared_ptr<Caver::EntityClass> > > >::_M_erase(std::_Rb_tree_node<std::pair<std::string
// const, boost::shared_ptr<Caver::EntityClass> > >*)

void __thiscall std::_Rb_tree<>::_M_erase(_Rb_tree<> *this,_Rb_tree_node *param_1)

{
  long lVar1;
  _Rb_tree_node *p_Var2;
  new_allocator<> anStack_40 [8];
  long local_38;
  
                    // try { // try from 004c1e0c to 005c1e1f has its CatchHandler @ 004c1fec
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 004c1e20 to 005c1e37 has its CatchHandler @ 004c1f88
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0x18));
    p_Var2 = *(_Rb_tree_node **)(param_1 + 0x10);
    __gnu_cxx::new_allocator<>::destroy(anStack_40,(pair *)(param_1 + 0x20));
                    // try { // try from 004c1e48 to 005c1e5b has its CatchHandler @ 004c1f84
    operator_delete(param_1);
    param_1 = p_Var2;
  }
                    // try { // try from 004c1e5c to 005c1e73 has its CatchHandler @ 004c1f4c
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 004c1e74 to 005c1fef has its CatchHandler @ 004c1d0c
  return;
}



// WARNING: Removing unreachable block (ram,0x004c1f48)


