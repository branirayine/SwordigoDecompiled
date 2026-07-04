// Caver::Proto::GameState::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:218817-218829 (impl)
// address: 0x0023edc9
void __thiscall Caver::Proto::GameState::InitAsDefaultInstance(GameState *this)

{
  if (CharacterState::default_instance_ == 0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  *(long *)(this + 0x10) = CharacterState::default_instance_;
  if (StateProperties::default_instance_ == 0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  *(long *)(this + 0xb8) = StateProperties::default_instance_;
  return;
}


// Caver::Proto::GameState::default_instance()
// source: libswordigo_v1.4.12.so.c:219509-219516 (impl)
// address: 0x0023f43d
long Caver::Proto::GameState::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::GameState::Clear()
// source: libswordigo_v1.4.12.so.c:220113-220218 (impl)
// address: 0x0023fcbd
void __thiscall Caver::Proto::GameState::Clear(GameState *this)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  
  uVar2 = *(uint *)(this + 0x11c);
  if ((uVar2 & 0xff) != 0) {
    if (((uVar2 & 1) != 0) && (*(CharacterState **)(this + 0x10) != (CharacterState *)0x0)) {
      CharacterState::Clear(*(CharacterState **)(this + 0x10));
      uVar2 = *(uint *)(this + 0x11c);
    }
    if (((uVar2 >> 2 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x50), plVar1 != &_default_current_level_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x11c);
    }
    if (((uVar2 >> 3 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x58), plVar1 != &_default_current_spawn_point_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x11c);
    }
    if (((uVar2 >> 4 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x60), plVar1 != &_default_previous_portal_level_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x11c);
    }
    if (((uVar2 >> 5 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x68), plVar1 != &_default_current_map_node_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x11c);
    }
    if (((uVar2 >> 6 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x70), plVar1 != &_default_carried_object_template_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x11c);
    }
    if (((uVar2 >> 7 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x78), plVar1 != &_default_carried_object_identifier_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x11c);
    }
  }
  if ((uVar2 & 0x1fe00) != 0) {
    if (((uVar2 >> 9 & 1) != 0) && (lVar3 = *(long *)(this + 0xb8), lVar3 != 0)) {
      if (0 < *(int *)(lVar3 + 0x18)) {
        lVar4 = 0;
        do {
          plVar1 = *(long **)(*(long *)(lVar3 + 0x10) + lVar4 * 8);
          FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
          lVar4 = lVar4 + 1;
        } while (lVar4 < *(int *)(lVar3 + 0x18));
      }
      *(undefined4 *)(lVar3 + 0x18) = 0;
      *(undefined4 *)(lVar3 + 0x48) = 0;
      uVar2 = *(uint *)(this + 0x11c);
    }
    if (((uVar2 >> 10 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0xc0), plVar1 != &_default_selected_menu_tab_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x11c);
    }
    *(undefined2 *)(this + 200) = 0;
    if (((uVar2 >> 0xd & 1) != 0) &&
       (plVar1 = *(long **)(this + 0xd0), plVar1 != &_default_flashing_item_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x11c);
    }
    if (((uVar2 >> 0xe & 1) != 0) &&
       (plVar1 = *(long **)(this + 0xd8), plVar1 != &_default_flashing_skill_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x11c);
    }
  }
  if ((uVar2 & 0xff0000) != 0) {
    *(undefined4 *)(this + 0x118) = 0;
  }
  if (0 < *(int *)(this + 0x20)) {
    lVar3 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x18) + lVar3 * 8) + 0x20))();
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x20));
  }
  *(undefined4 *)(this + 0x20) = 0;
  if (0 < *(int *)(this + 0x88)) {
    lVar3 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x80) + lVar3 * 8) + 0x20))();
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x88));
  }
  *(undefined4 *)(this + 0x88) = 0;
  if (0 < *(int *)(this + 0xe8)) {
    lVar3 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0xe0) + lVar3 * 8) + 0x20))();
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0xe8));
  }
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  return;
}


// Caver::Proto::GameState::MergeFrom(Caver::Proto::GameState const&)
// source: libswordigo_v1.4.12.so.c:221059-221299 (impl)
// address: 0x002409b9
void __thiscall Caver::Proto::GameState::MergeFrom(GameState *this,GameState *param_1)

{
  GameState *pGVar1;
  GameState GVar2;
  long lVar3;
  LogMessage *pLVar4;
  CharacterState *this_00;
  StateProperties *this_01;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameState.pb.cc",0x8cc);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x18),(RepeatedPtrField *)(param_1 + 0x18));
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x80),(RepeatedPtrField *)(param_1 + 0x80));
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0xe0),(RepeatedPtrField *)(param_1 + 0xe0));
  uVar6 = *(uint *)(param_1 + 0x11c);
  if ((uVar6 & 0xff) != 0) {
    if ((uVar6 & 1) != 0) {
      this_00 = *(CharacterState **)(this + 0x10);
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 1;
      if (this_00 == (CharacterState *)0x0) {
        this_00 = operator_new(0xd0);
        *(undefined8 *)(this_00 + 0x18) = 0;
        *(CharacterState **)(this_00 + 0x20) = this_00 + 0x38;
        *(undefined8 *)(this_00 + 0x10) = 0;
        *(CharacterState **)(this_00 + 0x68) = this_00 + 0x80;
        *(undefined4 *)(this_00 + 0x30) = 4;
        *(undefined4 *)(this_00 + 0x78) = 4;
        *(undefined8 *)(this_00 + 0x28) = 0;
        *(undefined8 *)(this_00 + 0x70) = 0;
        *(undefined8 **)(this_00 + 0x60) = &CharacterState::_default_equipped_armor_;
        *(undefined8 **)(this_00 + 0x58) = &CharacterState::_default_equipped_weapon_;
        *(undefined8 *)(this_00 + 0xc0) = 0;
        *(undefined8 *)(this_00 + 200) = 0;
        *(undefined ***)this_00 = &PTR__CharacterState_007c70f0;
        *(undefined8 *)(this_00 + 8) = 0;
        *(undefined8 **)(this_00 + 0xa8) = &CharacterState::_default_weapon_trinket_;
        *(undefined8 **)(this_00 + 0xa0) = &CharacterState::_default_current_skill_;
        *(undefined8 **)(this_00 + 0xb8) = &CharacterState::_default_skill_trinket_;
        *(undefined8 **)(this_00 + 0xb0) = &CharacterState::_default_armor_trinket_;
        *(CharacterState **)(this + 0x10) = this_00;
      }
      pGVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pGVar1 = param_1;
      }
      CharacterState::MergeFrom(this_00,*(CharacterState **)(pGVar1 + 0x10));
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 2 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0x50);
      uVar7 = *(undefined8 *)(param_1 + 0x50);
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 4;
      if (puVar5 == &_default_current_level_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x50) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 3 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0x58);
      uVar7 = *(undefined8 *)(param_1 + 0x58);
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 8;
      if (puVar5 == &_default_current_spawn_point_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x58) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 4 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0x60);
      uVar7 = *(undefined8 *)(param_1 + 0x60);
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x10;
      if (puVar5 == &_default_previous_portal_level_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x60) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 5 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0x68);
      uVar7 = *(undefined8 *)(param_1 + 0x68);
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x20;
      if (puVar5 == &_default_current_map_node_name_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x68) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 6 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0x70);
      uVar7 = *(undefined8 *)(param_1 + 0x70);
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x40;
      if (puVar5 == &_default_carried_object_template_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x70) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 7 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0x78);
      uVar7 = *(undefined8 *)(param_1 + 0x78);
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x80;
      if (puVar5 == &_default_carried_object_identifier_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x78) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
  }
  if ((uVar6 & 0x1fe00) != 0) {
    if ((uVar6 >> 9 & 1) != 0) {
      this_01 = *(StateProperties **)(this + 0xb8);
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x200;
      if (this_01 == (StateProperties *)0x0) {
        this_01 = operator_new(0x50);
        *(StateProperties **)(this_01 + 0x10) = this_01 + 0x28;
        *(undefined8 *)(this_01 + 0x18) = 0;
        *(undefined4 *)(this_01 + 8) = 0;
        *(undefined4 *)(this_01 + 0x48) = 0;
        *(undefined4 *)(this_01 + 0x20) = 4;
        *(undefined ***)this_01 = &PTR__StateProperties_007c6e20;
        *(StateProperties **)(this + 0xb8) = this_01;
      }
      pGVar1 = default_instance_;
      if (*(long *)(param_1 + 0xb8) != 0) {
        pGVar1 = param_1;
      }
      StateProperties::MergeFrom(this_01,*(StateProperties **)(pGVar1 + 0xb8));
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 10 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0xc0);
      uVar7 = *(undefined8 *)(param_1 + 0xc0);
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x400;
      if (puVar5 == &_default_selected_menu_tab_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0xc0) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 0xb & 1) != 0) {
      GVar2 = param_1[200];
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x800;
      this[200] = GVar2;
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 0xc & 1) != 0) {
      GVar2 = param_1[0xc9];
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x1000;
      this[0xc9] = GVar2;
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 0xd & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0xd0);
      uVar7 = *(undefined8 *)(param_1 + 0xd0);
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x2000;
      if (puVar5 == &_default_flashing_item_name_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0xd0) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 0xe & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0xd8);
      uVar7 = *(undefined8 *)(param_1 + 0xd8);
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x4000;
      if (puVar5 == &_default_flashing_skill_name_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0xd8) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
  }
  if ((uVar6 & 0xff0000) != 0) {
    if ((uVar6 >> 0x10 & 1) != 0) {
      GVar2 = param_1[0x118];
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x10000;
      this[0x118] = GVar2;
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 0x11 & 1) != 0) {
      GVar2 = param_1[0x119];
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x20000;
      this[0x119] = GVar2;
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 0x12 & 1) != 0) {
      GVar2 = param_1[0x11a];
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x40000;
      this[0x11a] = GVar2;
      uVar6 = *(uint *)(param_1 + 0x11c);
    }
    if ((uVar6 >> 0x13 & 1) != 0) {
      GVar2 = param_1[0x11b];
      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x80000;
      this[0x11b] = GVar2;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::GameState::GameState()
// source: libswordigo_v1.4.12.so.c:222932-222960 (impl)
// address: 0x00242051
void __thiscall Caver::Proto::GameState::GameState(GameState *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(GameState **)(this + 0x18) = this + 0x30;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x78) = &_default_carried_object_identifier_;
  *(GameState **)(this + 0x80) = this + 0x98;
  *(GameState **)(this + 0xe0) = this + 0xf8;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined4 *)(this + 0x90) = 4;
  *(undefined4 *)(this + 0xf0) = 4;
  *(undefined8 **)(this + 0x50) = &_default_current_level_;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 **)(this + 0x60) = &_default_previous_portal_level_;
  *(undefined8 **)(this + 0x58) = &_default_current_spawn_point_;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 **)(this + 0xc0) = &_default_selected_menu_tab_;
  *(undefined2 *)(this + 200) = 0;
  *(undefined8 **)(this + 0x70) = &_default_carried_object_template_;
  *(undefined8 **)(this + 0x68) = &_default_current_map_node_name_;
  *(undefined ***)this = &PTR__GameState_007c6f88;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 **)(this + 0xd8) = &_default_flashing_skill_name_;
  *(undefined8 **)(this + 0xd0) = &_default_flashing_item_name_;
  return;
}


// Caver::Proto::GameState::SharedCtor()
// source: libswordigo_v1.4.12.so.c:222966-222984 (impl)
// address: 0x00242119
void __thiscall Caver::Proto::GameState::SharedCtor(GameState *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 **)(this + 0x58) = &_default_current_spawn_point_;
  *(undefined8 **)(this + 0x50) = &_default_current_level_;
  *(undefined8 **)(this + 0x68) = &_default_current_map_node_name_;
  *(undefined8 **)(this + 0x60) = &_default_previous_portal_level_;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 **)(this + 0xc0) = &_default_selected_menu_tab_;
  *(undefined2 *)(this + 200) = 0;
  *(undefined8 **)(this + 0x78) = &_default_carried_object_identifier_;
  *(undefined8 **)(this + 0x70) = &_default_carried_object_template_;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 **)(this + 0xd8) = &_default_flashing_skill_name_;
  *(undefined8 **)(this + 0xd0) = &_default_flashing_item_name_;
  return;
}


// Caver::Proto::GameState::GameState(Caver::Proto::GameState const&)
// source: libswordigo_v1.4.12.so.c:223003-223032 (impl)
// address: 0x002421e5
void __thiscall Caver::Proto::GameState::GameState(GameState *this,GameState *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined4 *)(this + 0x90) = 4;
  *(undefined4 *)(this + 0xf0) = 4;
  *(undefined8 **)(this + 0x50) = &_default_current_level_;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 **)(this + 0x60) = &_default_previous_portal_level_;
  *(undefined8 **)(this + 0x58) = &_default_current_spawn_point_;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 **)(this + 0xc0) = &_default_selected_menu_tab_;
  *(undefined8 **)(this + 0x70) = &_default_carried_object_template_;
  *(undefined8 **)(this + 0x68) = &_default_current_map_node_name_;
  *(undefined2 *)(this + 200) = 0;
  *(undefined ***)this = &PTR__GameState_007c6f88;
  *(undefined8 *)(this + 0x10) = 0;
  *(GameState **)(this + 0x18) = this + 0x30;
  *(undefined8 **)(this + 0x78) = &_default_carried_object_identifier_;
  *(GameState **)(this + 0x80) = this + 0x98;
  *(GameState **)(this + 0xe0) = this + 0xf8;
  *(undefined8 **)(this + 0xd8) = &_default_flashing_skill_name_;
  *(undefined8 **)(this + 0xd0) = &_default_flashing_item_name_;
  *(undefined8 *)(this + 0x118) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::GameState::SharedDtor()
// source: libswordigo_v1.4.12.so.c:223116-223323 (impl)
// address: 0x00242361
void __thiscall Caver::Proto::GameState::SharedDtor(GameState *this)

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
  plVar5 = *(long **)(this + 0x50);
  if ((plVar5 != &_default_current_level_) && (plVar5 != (long *)0x0)) {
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
  if ((plVar5 != &_default_current_spawn_point_) && (plVar5 != (long *)0x0)) {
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
  if ((plVar5 != &_default_previous_portal_level_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x68);
  if ((plVar5 != &_default_current_map_node_name_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x70);
  if ((plVar5 != &_default_carried_object_template_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x78);
  if ((plVar5 != &_default_carried_object_identifier_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0xc0);
  if ((plVar5 != &_default_selected_menu_tab_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0xd0);
  if ((plVar5 != &_default_flashing_item_name_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0xd8);
  if ((plVar5 != &_default_flashing_skill_name_) && (plVar5 != (long *)0x0)) {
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
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0xb8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0xb8) + 8))();
    }
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::GameState::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:223460-224139 (impl)
// address: 0x00242641
void __thiscall
Caver::Proto::GameState::MergePartialFromCodedStream(GameState *this,CodedInputStream *param_1)

{
  CodedInputStream *pCVar1;
  CodedInputStream *pCVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  string *psVar8;
  ulong uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  byte *pbVar14;
  CharacterState *this_00;
  LevelState *this_01;
  QuestState *this_02;
  StateProperties *this_03;
  QuestText *this_04;
  uint local_7c;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  pCVar1 = param_1 + 8;
  pCVar2 = param_1 + 0x10;
LAB_003f060c:
  do {
    pbVar12 = *(byte **)pCVar1;
    if ((*(byte **)pCVar2 <= pbVar12) || (bVar3 = *pbVar12, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar9 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_003ef78c;
LAB_003f0638:
      uVar7 = 1;
      goto LAB_003f0644;
    }
    uVar9 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar12 + 1;
    if (bVar3 == 0) goto LAB_003f0638;
LAB_003ef78c:
    uVar5 = (uint)uVar9;
    switch((int)(uVar9 >> 3)) {
    case 1:
      if ((uVar5 & 7) == 2) {
        this_00 = *(CharacterState **)(this + 0x10);
        *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 1;
        if (this_00 == (CharacterState *)0x0) {
          this_00 = operator_new(0xd0);
          *(undefined4 *)(this_00 + 0x30) = 4;
          *(undefined8 **)(this_00 + 0x60) = &CharacterState::_default_equipped_armor_;
          *(undefined8 **)(this_00 + 0x58) = &CharacterState::_default_equipped_weapon_;
          *(undefined4 *)(this_00 + 0x78) = 4;
          *(undefined8 **)(this_00 + 0xa8) = &CharacterState::_default_weapon_trinket_;
          *(undefined8 **)(this_00 + 0xa0) = &CharacterState::_default_current_skill_;
          *(undefined8 *)(this_00 + 0x18) = 0;
          *(CharacterState **)(this_00 + 0x20) = this_00 + 0x38;
          *(undefined8 *)(this_00 + 0x28) = 0;
          *(undefined8 *)(this_00 + 0x70) = 0;
          *(undefined ***)this_00 = &PTR__CharacterState_007c70f0;
          *(undefined8 *)(this_00 + 8) = 0;
          *(undefined8 *)(this_00 + 0x10) = 0;
          *(undefined8 **)(this_00 + 0xb8) = &CharacterState::_default_skill_trinket_;
          *(undefined8 **)(this_00 + 0xb0) = &CharacterState::_default_armor_trinket_;
          *(undefined8 *)(this_00 + 0xc0) = 0;
          *(undefined8 *)(this_00 + 200) = 0;
          *(CharacterState **)(this_00 + 0x68) = this_00 + 0x80;
          *(CharacterState **)(this + 0x10) = this_00;
        }
        pbVar12 = *(byte **)pCVar1;
        if ((pbVar12 < *(byte **)pCVar2) && (-1 < (char)*pbVar12)) {
          local_7c = (uint)*pbVar12;
          *(byte **)pCVar1 = pbVar12 + 1;
        }
        else {
          uVar9 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar9 & 1) == 0) goto LAB_003f0640;
        }
        iVar6 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar6 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_003f0640;
        iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
        uVar9 = CharacterState::MergePartialFromCodedStream(this_00,param_1);
        if (((uVar9 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003f0640;
        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
        if (0 < *(int *)(param_1 + 0x38)) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        pcVar13 = *(char **)pCVar1;
        if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == '\x12')) {
          do {
            *(char **)pCVar1 = pcVar13 + 1;
LAB_003efe48:
            iVar6 = *(int *)(this + 0x20);
            iVar10 = *(int *)(this + 0x24);
            if (iVar6 < iVar10) {
              *(int *)(this + 0x20) = iVar6 + 1;
              this_01 = *(LevelState **)(*(long *)(this + 0x18) + (long)iVar6 * 8);
            }
            else {
              if (iVar10 == *(int *)(this + 0x28)) {
                google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                          ((RepeatedPtrFieldBase *)(this + 0x18),iVar10 + 1);
                iVar6 = *(int *)(this + 0x20);
                iVar10 = *(int *)(this + 0x24);
              }
              *(int *)(this + 0x24) = iVar10 + 1;
              this_01 = operator_new(0x38);
              *(undefined4 *)(this_01 + 8) = 0;
              *(undefined ***)this_01 = &PTR__LevelState_007c7000;
              this_01[0x18] = (LevelState)0x0;
              *(undefined8 *)(this_01 + 0x20) = 0;
              *(undefined8 *)(this_01 + 0x28) = 0xffffffff;
              *(undefined8 **)(this_01 + 0x10) = &LevelState::_default_level_name_;
              *(undefined4 *)(this_01 + 0x30) = 0;
              *(int *)(this + 0x20) = iVar6 + 1;
              *(LevelState **)(*(long *)(this + 0x18) + (long)iVar6 * 8) = this_01;
            }
            pbVar12 = *(byte **)pCVar1;
            if ((pbVar12 < *(byte **)pCVar2) && (-1 < (char)*pbVar12)) {
              local_7c = (uint)*pbVar12;
              *(byte **)pCVar1 = pbVar12 + 1;
            }
            else {
              uVar9 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_7c);
              if ((uVar9 & 1) == 0) goto LAB_003f0640;
            }
            iVar6 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar6 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_003f0640;
            iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
            uVar9 = LevelState::MergePartialFromCodedStream(this_01,param_1);
            if (((uVar9 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003f0640;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pcVar13 = *(char **)pCVar1;
            if (*(char **)pCVar2 <= pcVar13) goto LAB_003f060c;
          } while (*pcVar13 == '\x12');
          if (*pcVar13 == '\x1a') {
            *(char **)pCVar1 = pcVar13 + 1;
LAB_003eff98:
            psVar8 = *(string **)(this + 0x50);
            *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 4;
            if (psVar8 == (string *)&_default_current_level_) {
              psVar8 = operator_new(8);
              *(undefined1 **)psVar8 = &DAT_007fd2f8;
              *(string **)(this + 0x50) = psVar8;
            }
            uVar9 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
            if ((uVar9 & 1) == 0) goto LAB_003f0640;
            pcVar13 = *(char **)pCVar1;
            if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == '\"')) {
              *(char **)pCVar1 = pcVar13 + 1;
LAB_003f0000:
              psVar8 = *(string **)(this + 0x58);
              *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 8;
              if (psVar8 == (string *)&_default_current_spawn_point_) {
                psVar8 = operator_new(8);
                *(undefined1 **)psVar8 = &DAT_007fd2f8;
                *(string **)(this + 0x58) = psVar8;
              }
              uVar9 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
              if ((uVar9 & 1) == 0) goto LAB_003f0640;
              pcVar13 = *(char **)pCVar1;
              if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == '*')) {
                *(char **)pCVar1 = pcVar13 + 1;
LAB_003f0068:
                psVar8 = *(string **)(this + 0x68);
                *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x20;
                if (psVar8 == (string *)&_default_current_map_node_name_) {
                  psVar8 = operator_new(8);
                  *(undefined1 **)psVar8 = &DAT_007fd2f8;
                  *(string **)(this + 0x68) = psVar8;
                }
                uVar9 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
                if ((uVar9 & 1) == 0) goto LAB_003f0640;
                pcVar13 = *(char **)pCVar1;
                if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == ':')) {
                  do {
                    *(char **)pCVar1 = pcVar13 + 1;
LAB_003f00d0:
                    iVar6 = *(int *)(this + 0x88);
                    iVar10 = *(int *)(this + 0x8c);
                    if (iVar6 < iVar10) {
                      *(int *)(this + 0x88) = iVar6 + 1;
                      this_02 = *(QuestState **)(*(long *)(this + 0x80) + (long)iVar6 * 8);
                    }
                    else {
                      if (iVar10 == *(int *)(this + 0x90)) {
                        google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                                  ((RepeatedPtrFieldBase *)(this + 0x80),iVar10 + 1);
                        iVar6 = *(int *)(this + 0x88);
                        iVar10 = *(int *)(this + 0x8c);
                      }
                      *(int *)(this + 0x8c) = iVar10 + 1;
                      this_02 = operator_new(0x20);
                      *(undefined4 *)(this_02 + 8) = 0;
                      *(undefined ***)this_02 = &PTR__QuestState_007c6e98;
                      this_02[0x18] = (QuestState)0x0;
                      *(undefined4 *)(this_02 + 0x1c) = 0;
                      *(undefined8 **)(this_02 + 0x10) = &QuestState::_default_quest_name_;
                      *(int *)(this + 0x88) = iVar6 + 1;
                      *(QuestState **)(*(long *)(this + 0x80) + (long)iVar6 * 8) = this_02;
                    }
                    pbVar12 = *(byte **)pCVar1;
                    if ((pbVar12 < *(byte **)pCVar2) && (-1 < (char)*pbVar12)) {
                      local_7c = (uint)*pbVar12;
                      *(byte **)pCVar1 = pbVar12 + 1;
                    }
                    else {
                      uVar9 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                        (param_1,&local_7c);
                      if ((uVar9 & 1) == 0) goto LAB_003f0640;
                    }
                    iVar6 = *(int *)(param_1 + 0x38);
                    *(int *)(param_1 + 0x38) = iVar6 + 1;
                    if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_003f0640;
                    iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
                    uVar9 = QuestState::MergePartialFromCodedStream(this_02,param_1);
                    if (((uVar9 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                    goto LAB_003f0640;
                    google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                    if (0 < *(int *)(param_1 + 0x38)) {
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                    }
                    pcVar13 = *(char **)pCVar1;
                    if (*(char **)pCVar2 <= pcVar13) goto LAB_003f060c;
                  } while (*pcVar13 == ':');
                  if (*pcVar13 == 'B') {
                    *(char **)pCVar1 = pcVar13 + 1;
LAB_003f0218:
                    this_03 = *(StateProperties **)(this + 0xb8);
                    *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x200;
                    if (this_03 == (StateProperties *)0x0) {
                      this_03 = operator_new(0x50);
                      *(undefined4 *)(this_03 + 0x20) = 4;
                      *(undefined4 *)(this_03 + 8) = 0;
                      *(undefined ***)this_03 = &PTR__StateProperties_007c6e20;
                      *(StateProperties **)(this_03 + 0x10) = this_03 + 0x28;
                      *(undefined8 *)(this_03 + 0x18) = 0;
                      *(undefined4 *)(this_03 + 0x48) = 0;
                      *(StateProperties **)(this + 0xb8) = this_03;
                    }
                    pbVar12 = *(byte **)pCVar1;
                    if ((pbVar12 < *(byte **)pCVar2) && (-1 < (char)*pbVar12)) {
                      local_7c = (uint)*pbVar12;
                      *(byte **)pCVar1 = pbVar12 + 1;
                    }
                    else {
                      uVar9 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                        (param_1,&local_7c);
                      if ((uVar9 & 1) == 0) goto LAB_003f0640;
                    }
                    iVar6 = *(int *)(param_1 + 0x38);
                    *(int *)(param_1 + 0x38) = iVar6 + 1;
                    if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_003f0640;
                    iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
                    uVar9 = StateProperties::MergePartialFromCodedStream(this_03,param_1);
                    if (((uVar9 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                    goto LAB_003f0640;
                    google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                    if (0 < *(int *)(param_1 + 0x38)) {
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                    }
                    pcVar13 = *(char **)pCVar1;
                    if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == 'J')) {
                      *(char **)pCVar1 = pcVar13 + 1;
LAB_003f0310:
                      psVar8 = *(string **)(this + 0xc0);
                      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x400;
                      if (psVar8 == (string *)&_default_selected_menu_tab_) {
                        psVar8 = operator_new(8);
                        *(undefined1 **)psVar8 = &DAT_007fd2f8;
                        *(string **)(this + 0xc0) = psVar8;
                      }
                      uVar9 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8)
                      ;
                      if ((uVar9 & 1) == 0) goto LAB_003f0640;
                      pcVar13 = *(char **)pCVar1;
                      if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == 'R')) {
                        *(char **)pCVar1 = pcVar13 + 1;
LAB_003f0378:
                        psVar8 = *(string **)(this + 0x70);
                        *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x40;
                        if (psVar8 == (string *)&_default_carried_object_template_) {
                          psVar8 = operator_new(8);
                          *(undefined1 **)psVar8 = &DAT_007fd2f8;
                          *(string **)(this + 0x70) = psVar8;
                        }
                        uVar9 = google::protobuf::internal::WireFormatLite::ReadString
                                          (param_1,psVar8);
                        if ((uVar9 & 1) == 0) goto LAB_003f0640;
                        pcVar13 = *(char **)pCVar1;
                        if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == 'Z')) {
                          *(char **)pCVar1 = pcVar13 + 1;
LAB_003f03e0:
                          psVar8 = *(string **)(this + 0x78);
                          *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x80;
                          if (psVar8 == (string *)&_default_carried_object_identifier_) {
                            psVar8 = operator_new(8);
                            *(undefined1 **)psVar8 = &DAT_007fd2f8;
                            *(string **)(this + 0x78) = psVar8;
                          }
                          uVar9 = google::protobuf::internal::WireFormatLite::ReadString
                                            (param_1,psVar8);
                          if ((uVar9 & 1) == 0) goto LAB_003f0640;
                          pcVar13 = *(char **)pCVar1;
                          if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == 'b')) {
                            do {
                              *(char **)pCVar1 = pcVar13 + 1;
LAB_003f0448:
                              iVar6 = *(int *)(this + 0xe8);
                              iVar10 = *(int *)(this + 0xec);
                              if (iVar6 < iVar10) {
                                *(int *)(this + 0xe8) = iVar6 + 1;
                                this_04 = *(QuestText **)(*(long *)(this + 0xe0) + (long)iVar6 * 8);
                              }
                              else {
                                if (iVar10 == *(int *)(this + 0xf0)) {
                                  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                                            ((RepeatedPtrFieldBase *)(this + 0xe0),iVar10 + 1);
                                  iVar6 = *(int *)(this + 0xe8);
                                  iVar10 = *(int *)(this + 0xec);
                                }
                                *(int *)(this + 0xec) = iVar10 + 1;
                                this_04 = operator_new(0x58);
                                *(undefined8 *)(this_04 + 0x20) = 0;
                                *(undefined4 *)(this_04 + 0x28) = 4;
                                *(undefined ***)this_04 = &PTR__QuestText_007c6f10;
                                *(undefined4 *)(this_04 + 8) = 0;
                                *(undefined4 *)(this_04 + 0x50) = 0;
                                *(undefined8 **)(this_04 + 0x10) = &QuestText::_default_quest_name_;
                                *(QuestText **)(this_04 + 0x18) = this_04 + 0x30;
                                *(int *)(this + 0xe8) = iVar6 + 1;
                                *(QuestText **)(*(long *)(this + 0xe0) + (long)iVar6 * 8) = this_04;
                              }
                              pbVar12 = *(byte **)pCVar1;
                              if ((pbVar12 < *(byte **)pCVar2) && (-1 < (char)*pbVar12)) {
                                local_7c = (uint)*pbVar12;
                                *(byte **)pCVar1 = pbVar12 + 1;
                              }
                              else {
                                uVar9 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                                  (param_1,&local_7c);
                                if ((uVar9 & 1) == 0) goto LAB_003f0640;
                              }
                              iVar6 = *(int *)(param_1 + 0x38);
                              *(int *)(param_1 + 0x38) = iVar6 + 1;
                              if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_003f0640;
                              iVar6 = google::protobuf::io::CodedInputStream::PushLimit
                                                (param_1,local_7c);
                              uVar9 = QuestText::MergePartialFromCodedStream(this_04,param_1);
                              if (((uVar9 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                              goto LAB_003f0640;
                              google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                              if (0 < *(int *)(param_1 + 0x38)) {
                                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                              }
                              pcVar13 = *(char **)pCVar1;
                              if (*(char **)pCVar2 <= pcVar13) goto LAB_003f060c;
                            } while (*pcVar13 == 'b');
                            if (*pcVar13 == 'j') {
                              *(char **)pCVar1 = pcVar13 + 1;
LAB_003f0598:
                              psVar8 = *(string **)(this + 0x60);
                              *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x10;
                              if (psVar8 == (string *)&_default_previous_portal_level_) {
                                psVar8 = operator_new(8);
                                *(undefined1 **)psVar8 = &DAT_007fd2f8;
                                *(string **)(this + 0x60) = psVar8;
                              }
                              uVar9 = google::protobuf::internal::WireFormatLite::ReadString
                                                (param_1,psVar8);
                              if ((uVar9 & 1) == 0) goto LAB_003f0640;
                              pbVar14 = *(byte **)pCVar1;
                              pbVar11 = *(byte **)pCVar2;
                              if ((pbVar14 < pbVar11) && (*pbVar14 == 0x70)) {
                                pbVar14 = pbVar14 + 1;
                                *(byte **)pCVar1 = pbVar14;
                                if (pbVar14 < pbVar11) {
LAB_003ef8e4:
                                  if ((char)*pbVar14 < '\0') goto LAB_003efde4;
                                  pbVar12 = pbVar14 + 1;
                                  local_7c = (uint)*pbVar14;
                                  *(byte **)pCVar1 = pbVar12;
                                }
                                else {
LAB_003efde4:
                                  uVar9 = google::protobuf::io::CodedInputStream::
                                          ReadVarint32Fallback(param_1,&local_7c);
                                  if ((uVar9 & 1) == 0) goto LAB_003f0640;
                                  pbVar12 = *(byte **)pCVar1;
                                  pbVar11 = *(byte **)pCVar2;
                                }
                                this[200] = (GameState)(local_7c != 0);
                                *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x800;
                                if ((pbVar12 < pbVar11) && (*pbVar12 == 0x78)) {
                                  pbVar12 = pbVar12 + 1;
                                  *(byte **)pCVar1 = pbVar12;
                                  if (pbVar12 < pbVar11) {
LAB_003ef8a0:
                                    iVar6 = (int)pbVar11;
                                    if ((char)*pbVar12 < '\0') goto LAB_003efb10;
                                    pbVar11 = pbVar12 + 1;
                                    local_7c = (uint)*pbVar12;
                                    *(byte **)pCVar1 = pbVar11;
                                  }
                                  else {
LAB_003efb10:
                                    uVar9 = google::protobuf::io::CodedInputStream::
                                            ReadVarint32Fallback(param_1,&local_7c);
                                    if ((uVar9 & 1) == 0) goto LAB_003f0640;
                                    iVar6 = (int)*(ulong *)pCVar2;
                                    pbVar11 = *(byte **)pCVar1;
                                  }
                                  this[0xc9] = (GameState)(local_7c != 0);
                                  uVar5 = *(uint *)(this + 0x11c) | 0x1000;
                                  *(uint *)(this + 0x11c) = uVar5;
                                  if (((1 < iVar6 - (int)pbVar11) && (*pbVar11 == 0x82)) &&
                                     (pbVar11[1] == 1)) {
                                    *(byte **)pCVar1 = pbVar11 + 2;
LAB_003efb70:
                                    psVar8 = *(string **)(this + 0xd0);
                                    *(uint *)(this + 0x11c) = uVar5 | 0x2000;
                                    if (psVar8 == (string *)&_default_flashing_item_name_) {
                                      psVar8 = operator_new(8);
                                      *(undefined1 **)psVar8 = &DAT_007fd2f8;
                                      *(string **)(this + 0xd0) = psVar8;
                                    }
                                    uVar9 = google::protobuf::internal::WireFormatLite::ReadString
                                                      (param_1,psVar8);
                                    if ((uVar9 & 1) == 0) goto LAB_003f0640;
                                    pcVar13 = *(char **)pCVar1;
                                    if (((1 < *(int *)pCVar2 - (int)pcVar13) && (*pcVar13 == -0x76))
                                       && (pcVar13[1] == '\x01')) {
                                      *(char **)pCVar1 = pcVar13 + 2;
LAB_003efbe4:
                                      psVar8 = *(string **)(this + 0xd8);
                                      *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x4000;
                                      if (psVar8 == (string *)&_default_flashing_skill_name_) {
                                        psVar8 = operator_new(8);
                                        *(undefined1 **)psVar8 = &DAT_007fd2f8;
                                        *(string **)(this + 0xd8) = psVar8;
                                      }
                                      uVar9 = google::protobuf::internal::WireFormatLite::ReadString
                                                        (param_1,psVar8);
                                      if ((uVar9 & 1) == 0) goto LAB_003f0640;
                                      pbVar11 = *(byte **)pCVar2;
                                      pcVar13 = *(char **)pCVar1;
                                      if (((1 < (int)pbVar11 - (int)pcVar13) && (*pcVar13 == -0x70))
                                         && (pcVar13[1] == '\x01')) {
                                        pbVar14 = (byte *)(pcVar13 + 2);
                                        *(byte **)pCVar1 = pbVar14;
                                        if (pbVar14 < pbVar11) {
LAB_003efa6c:
                                          if ((char)*pbVar14 < '\0') goto LAB_003efc64;
                                          pbVar12 = pbVar14 + 1;
                                          local_7c = (uint)*pbVar14;
                                          *(byte **)pCVar1 = pbVar12;
                                        }
                                        else {
LAB_003efc64:
                                          uVar9 = google::protobuf::io::CodedInputStream::
                                                  ReadVarint32Fallback(param_1,&local_7c);
                                          if ((uVar9 & 1) == 0) goto LAB_003f0640;
                                          pbVar11 = *(byte **)pCVar2;
                                          pbVar12 = *(byte **)pCVar1;
                                        }
                                        this[0x118] = (GameState)(local_7c != 0);
                                        *(uint *)(this + 0x11c) = *(uint *)(this + 0x11c) | 0x10000;
                                        if (((1 < (int)pbVar11 - (int)pbVar12) && (*pbVar12 == 0x98)
                                            ) && (pbVar12[1] == 1)) {
                                          pbVar12 = pbVar12 + 2;
                                          *(byte **)pCVar1 = pbVar12;
                                          if (pbVar12 < pbVar11) {
LAB_003efa20:
                                            if ((char)*pbVar12 < '\0') goto LAB_003efccc;
                                            pbVar14 = pbVar12 + 1;
                                            local_7c = (uint)*pbVar12;
                                            *(byte **)pCVar1 = pbVar14;
                                          }
                                          else {
LAB_003efccc:
                                            uVar9 = google::protobuf::io::CodedInputStream::
                                                    ReadVarint32Fallback(param_1,&local_7c);
                                            if ((uVar9 & 1) == 0) goto LAB_003f0640;
                                            pbVar11 = *(byte **)pCVar2;
                                            pbVar14 = *(byte **)pCVar1;
                                          }
                                          this[0x119] = (GameState)(local_7c != 0);
                                          *(uint *)(this + 0x11c) =
                                               *(uint *)(this + 0x11c) | 0x20000;
                                          if (((1 < (int)pbVar11 - (int)pbVar14) &&
                                              (*pbVar14 == 0xa0)) && (pbVar14[1] == 1)) {
                                            pbVar14 = pbVar14 + 2;
                                            *(byte **)pCVar1 = pbVar14;
                                            if (pbVar14 < pbVar11) {
LAB_003ef86c:
                                              if ((char)*pbVar14 < '\0') goto LAB_003efd34;
                                              pbVar12 = pbVar14 + 1;
                                              local_7c = (uint)*pbVar14;
                                              *(byte **)pCVar1 = pbVar12;
                                            }
                                            else {
LAB_003efd34:
                                              uVar9 = google::protobuf::io::CodedInputStream::
                                                      ReadVarint32Fallback(param_1,&local_7c);
                                              if ((uVar9 & 1) == 0) goto LAB_003f0640;
                                              pbVar11 = *(byte **)pCVar2;
                                              pbVar12 = *(byte **)pCVar1;
                                            }
                                            this[0x11a] = (GameState)(local_7c != 0);
                                            *(uint *)(this + 0x11c) =
                                                 *(uint *)(this + 0x11c) | 0x40000;
                                            if (((1 < (int)pbVar11 - (int)pbVar12) &&
                                                (*pbVar12 == 0xa8)) && (pbVar12[1] == 1)) {
                                              pbVar12 = pbVar12 + 2;
                                              *(byte **)pCVar1 = pbVar12;
                                              if (pbVar12 < pbVar11) {
LAB_003ef918:
                                                if ((char)*pbVar12 < '\0') goto LAB_003efd9c;
                                                pbVar14 = pbVar12 + 1;
                                                local_7c = (uint)*pbVar12;
                                                *(byte **)pCVar1 = pbVar14;
                                              }
                                              else {
LAB_003efd9c:
                                                uVar9 = google::protobuf::io::CodedInputStream::
                                                        ReadVarint32Fallback(param_1,&local_7c);
                                                if ((uVar9 & 1) == 0) goto LAB_003f0640;
                                                pbVar14 = *(byte **)pCVar1;
                                                pbVar11 = *(byte **)pCVar2;
                                              }
                                              this[0x11b] = (GameState)(local_7c != 0);
                                              *(uint *)(this + 0x11c) =
                                                   *(uint *)(this + 0x11c) | 0x80000;
                                              if ((pbVar14 == pbVar11) &&
                                                 (*(int *)(param_1 + 0x2c) != 0)) {
                                                uVar7 = 1;
                                                *(undefined4 *)(param_1 + 0x20) = 0;
                                                param_1[0x24] = (CodedInputStream)0x1;
                                                goto LAB_003f0644;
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
              }
            }
          }
        }
        goto LAB_003f060c;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 2) goto LAB_003efe48;
      break;
    case 3:
      if ((uVar5 & 7) == 2) goto LAB_003eff98;
      break;
    case 4:
      if ((uVar5 & 7) == 2) goto LAB_003f0000;
      break;
    case 5:
      if ((uVar5 & 7) == 2) goto LAB_003f0068;
      break;
    default:
      break;
    case 7:
      if ((uVar5 & 7) == 2) goto LAB_003f00d0;
      break;
    case 8:
      if ((uVar5 & 7) == 2) goto LAB_003f0218;
      break;
    case 9:
      if ((uVar5 & 7) == 2) goto LAB_003f0310;
      break;
    case 10:
      if ((uVar5 & 7) == 2) goto LAB_003f0378;
      break;
    case 0xb:
      if ((uVar5 & 7) == 2) goto LAB_003f03e0;
      break;
    case 0xc:
      if ((uVar5 & 7) == 2) goto LAB_003f0448;
      break;
    case 0xd:
      if ((uVar5 & 7) == 2) goto LAB_003f0598;
      break;
    case 0xe:
      if ((uVar9 & 7) == 0) {
        pbVar14 = *(byte **)pCVar1;
        pbVar11 = *(byte **)pCVar2;
        if (pbVar14 < pbVar11) goto LAB_003ef8e4;
        goto LAB_003efde4;
      }
      break;
    case 0xf:
      if ((uVar9 & 7) == 0) {
        pbVar12 = *(byte **)pCVar1;
        pbVar11 = *(byte **)pCVar2;
        if (pbVar12 < pbVar11) goto LAB_003ef8a0;
        goto LAB_003efb10;
      }
      break;
    case 0x10:
      if ((uVar5 & 7) == 2) {
        uVar5 = *(uint *)(this + 0x11c);
        goto LAB_003efb70;
      }
      break;
    case 0x11:
      if ((uVar5 & 7) == 2) goto LAB_003efbe4;
      break;
    case 0x12:
      if ((uVar9 & 7) == 0) {
        pbVar14 = *(byte **)pCVar1;
        pbVar11 = *(byte **)pCVar2;
        if (pbVar14 < pbVar11) goto LAB_003efa6c;
        goto LAB_003efc64;
      }
      break;
    case 0x13:
      if ((uVar9 & 7) == 0) {
        pbVar12 = *(byte **)pCVar1;
        pbVar11 = *(byte **)pCVar2;
        if (pbVar12 < pbVar11) goto LAB_003efa20;
        goto LAB_003efccc;
      }
      break;
    case 0x14:
      if ((uVar9 & 7) == 0) {
        pbVar14 = *(byte **)pCVar1;
        pbVar11 = *(byte **)pCVar2;
        if (pbVar14 < pbVar11) goto LAB_003ef86c;
        goto LAB_003efd34;
      }
      break;
    case 0x15:
      if ((uVar9 & 7) == 0) {
        pbVar12 = *(byte **)pCVar1;
        pbVar11 = *(byte **)pCVar2;
        if (pbVar12 < pbVar11) goto LAB_003ef918;
        goto LAB_003efd9c;
      }
    }
    if ((uVar5 & 7) == 4) goto LAB_003f0638;
    uVar9 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar9 & 1) == 0) {
LAB_003f0640:
      uVar7 = 0;
LAB_003f0644:
      if (*(long *)(lVar4 + 0x28) == local_78) {
        return;
      }
                    // WARNING: Subroutine does not return
      __stack_chk_fail(uVar7);
    }
  } while( true );
}


// Caver::Proto::GameState::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:224595-224602 (impl)
// address: 0x00243895
void Caver::Proto::GameState::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  GameState *in_x1;
  
  MergeFrom((GameState *)param_1,in_x1);
  return;
}


// Caver::Proto::GameState::CopyFrom(Caver::Proto::GameState const&)
// source: libswordigo_v1.4.12.so.c:224926-224935 (impl)
// address: 0x00243c95
void __thiscall Caver::Proto::GameState::CopyFrom(GameState *this,GameState *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::GameState::Swap(Caver::Proto::GameState*)
// source: libswordigo_v1.4.12.so.c:224951-225024 (impl)
// address: 0x00243cbb
void __thiscall Caver::Proto::GameState::Swap(GameState *this,GameState *param_1)

{
  undefined4 uVar1;
  GameState GVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x18),(RepeatedPtrFieldBase *)(param_1 + 0x18));
    uVar3 = *(undefined8 *)(this + 0x50);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x60);
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x60) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x68);
    *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(param_1 + 0x68) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x70);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x70) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x78);
    *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x78) = uVar3;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x80),(RepeatedPtrFieldBase *)(param_1 + 0x80));
    uVar3 = *(undefined8 *)(this + 0xb8);
    *(undefined8 *)(this + 0xb8) = *(undefined8 *)(param_1 + 0xb8);
    *(undefined8 *)(param_1 + 0xb8) = uVar3;
    uVar3 = *(undefined8 *)(this + 0xc0);
    *(undefined8 *)(this + 0xc0) = *(undefined8 *)(param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xc0) = uVar3;
    GVar2 = this[200];
    this[200] = param_1[200];
    param_1[200] = GVar2;
    GVar2 = this[0xc9];
    this[0xc9] = param_1[0xc9];
    param_1[0xc9] = GVar2;
    uVar3 = *(undefined8 *)(this + 0xd0);
    *(undefined8 *)(this + 0xd0) = *(undefined8 *)(param_1 + 0xd0);
    *(undefined8 *)(param_1 + 0xd0) = uVar3;
    uVar3 = *(undefined8 *)(this + 0xd8);
    *(undefined8 *)(this + 0xd8) = *(undefined8 *)(param_1 + 0xd8);
    *(undefined8 *)(param_1 + 0xd8) = uVar3;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0xe0),(RepeatedPtrFieldBase *)(param_1 + 0xe0));
    GVar2 = this[0x118];
    this[0x118] = param_1[0x118];
    param_1[0x118] = GVar2;
    GVar2 = this[0x119];
    this[0x119] = param_1[0x119];
    param_1[0x119] = GVar2;
    GVar2 = this[0x11a];
    this[0x11a] = param_1[0x11a];
    param_1[0x11a] = GVar2;
    GVar2 = this[0x11b];
    this[0x11b] = param_1[0x11b];
    param_1[0x11b] = GVar2;
    uVar1 = *(undefined4 *)(this + 0x11c);
    *(undefined4 *)(this + 0x11c) = *(undefined4 *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 0x11c) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::GameState::GameState(boost::shared_ptr<Caver::GameData> const&)
// source: libswordigo_v1.4.12.so.c:372153-372223 (impl)
// address: 0x002a107d
void __thiscall Caver::GameState::GameState(GameState *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  GameState *pGVar5;
  long *plVar6;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)this = *(undefined8 *)param_1;
  lVar4 = *(long *)(param_1 + 8);
  *(long *)(this + 8) = lVar4;
  if (lVar4 != 0) {
    *(long *)(lVar4 + 8) = *(long *)(lVar4 + 8) + 1;
  }
  CharacterState::CharacterState((CharacterState *)(this + 0x10));
  pGVar5 = this + 0xd0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)pGVar5 = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(GameState **)(this + 0xe8) = pGVar5;
  *(undefined8 *)(this + 0xf0) = 0;
  *(GameState **)(this + 0xe0) = pGVar5;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(GameState **)(this + 0x110) = this + 0x100;
  *(GameState **)(this + 0x118) = this + 0x100;
  StateProperties::StateProperties((StateProperties *)(this + 0x128));
  *(undefined1 **)(this + 0x160) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x158) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined1 **)(this + 0x168) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x188) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x180) = &DAT_007fd2f8;
  *(undefined1 **)(this + 400) = &DAT_007fd2f8;
  *(undefined2 *)(this + 0x198) = 0;
  *(undefined1 **)(this + 0x1a8) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x1a0) = &DAT_007fd2f8;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  uVar1 = *(undefined8 *)param_1;
  lVar4 = *(long *)(param_1 + 8);
  if (lVar4 != 0) {
    *(long *)(lVar4 + 8) = *(long *)(lVar4 + 8) + 1;
  }
  plVar6 = *(long **)(this + 0x18);
  *(undefined8 *)(this + 0x10) = uVar1;
  *(long *)(this + 0x18) = lVar4;
  if ((plVar6 != (long *)0x0) && (lVar4 = plVar6[1], plVar6[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar4 = plVar6[2];
    plVar6[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameState::StateForLevelWithName(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:373278-373356 (impl)
undefined8 __thiscall
Caver::GameState::StateForLevelWithName(GameState *this,string *param_1,bool param_2)

{
  long lVar1;
  GameState *pGVar2;
  LevelState *this_00;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 local_58;
  long *plStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 004b7cb4 to 005b7cdb has its CatchHandler @ 004b7dc0
  pGVar2 = (GameState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 200),param_1);
  if (this + 0xd0 == pGVar2) {
    if (param_2) {
      this_00 = operator_new(0x48);
      LevelState::LevelState(this_00);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,this_00);
      FUN_0066a6a8(local_58,param_1);
      puVar3 = (undefined8 *)std::map<>::operator[]((map<> *)(this + 200),param_1);
      if (plStack_50 != (long *)0x0) {
        plStack_50[1] = plStack_50[1] + 1;
      }
      plVar5 = (long *)puVar3[1];
      *puVar3 = local_58;
      puVar3[1] = plStack_50;
                    // try { // try from 004b7d30 to 005b7d57 has its CatchHandler @ 004b7dec
      if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        lVar4 = plVar5[2];
                    // try { // try from 004b7d58 to 005b7dab has its CatchHandler @ 004b78cc
        plVar5[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
      if ((plStack_50 != (long *)0x0) &&
         (lVar4 = plStack_50[1], plStack_50[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*plStack_50 + 0x10))(plStack_50);
        lVar4 = plStack_50[2];
        plStack_50[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
                    // try { // try from 004b7dac to 005b7daf has its CatchHandler @ 004b7db4
                    // try { // try from 004b7db0 to 005b7e57 has its CatchHandler @ 004b78cc
                    // catch() { ... } // from try @ 004b79a8 with catch @ 004b7db4
                    // catch() { ... } // from try @ 004b7dac with catch @ 004b7db4
          (**(code **)(*plStack_50 + 0x18))(plStack_50);
                    // catch() { ... } // from try @ 004b7a24 with catch @ 004b7dbc
        }
      }
    }
    else {
                    // catch() { ... } // from try @ 004b7cb4 with catch @ 004b7dc0
      local_58 = 0;
    }
  }
  else {
    local_58 = *(undefined8 *)(pGVar2 + 0x28);
  }
                    // catch() { ... } // from try @ 004b7bb4 with catch @ 004b7dd0
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // catch() { ... } // from try @ 004b7b8c with catch @ 004b7dd4
                    // catch() { ... } // from try @ 004b7b78 with catch @ 004b7ddc
                    // catch() { ... } // from try @ 004b7d30 with catch @ 004b7dec
    return local_58;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameState::CurrentLevelState(bool)



// Caver::GameState::CurrentLevelState(bool)
// source: libswordigo_v1.4.12.so.c:373357-373370 (impl)
// address: 0x002a1cb5
undefined8 __thiscall Caver::GameState::CurrentLevelState(GameState *this,bool param_1)

{
  undefined8 uVar1;
  
  if (*(long *)(*(long *)(this + 0x158) + -0x18) != 0) {
                    // catch() { ... } // from try @ 004b7acc with catch @ 004b7e74
                    // catch() { ... } // from try @ 004b7b18 with catch @ 004b7e74
    uVar1 = StateForLevelWithName(this,(string *)(this + 0x158),param_1);
    return uVar1;
  }
                    // catch() { ... } // from try @ 004b7af8 with catch @ 004b7e7c
  return 0;
}


// Caver::GameState::AllNodesVisited()
// source: libswordigo_v1.4.12.so.c:373589-373730 (impl)
// address: 0x002a1eb1
void __thiscall Caver::GameState::AllNodesVisited(GameState *this)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  GameState *pGVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  byte bVar13;
  ulong uVar14;
  ulong uVar15;
  long local_78 [2];
  long local_68;
  
                    // try { // try from 004b82d8 to 005b8307 has its CatchHandler @ 004b8264
                    // catch() { ... } // from try @ 004b82b0 with catch @ 004b82f4
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
                    // try { // try from 004b8308 to 005b8333 has its CatchHandler @ 004b8308
                    // catch() { ... } // from try @ 004b8308 with catch @ 004b8308
                    // catch() { ... } // from try @ 004b8480 with catch @ 004b8308
  uVar15 = 0;
  do {
    plVar2 = *(long **)(*(long *)this + 0x48);
    plVar3 = *(long **)(*(long *)this + 0x50);
    if (plVar3 == (long *)0x0) {
                    // try { // try from 004b8388 to 005b83c3 has its CatchHandler @ 004b8674
      uVar14 = plVar2[1] - *plVar2 >> 4;
    }
    else {
                    // try { // try from 004b8334 to 005b8347 has its CatchHandler @ 004b8744
      lVar12 = plVar3[1];
      plVar3[1] = lVar12 + 1;
      lVar9 = *plVar2;
      lVar10 = plVar2[1];
      plVar3[1] = lVar12;
      uVar14 = lVar10 - lVar9 >> 4;
      if (lVar12 == 0) {
                    // try { // try from 004b8354 to 005b835f has its CatchHandler @ 004b86d8
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar9 = plVar3[2];
        plVar3[2] = lVar9 + -1;
        if (lVar9 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (uVar14 <= uVar15) {
      uVar8 = 1;
      goto LAB_004b8534;
    }
    plVar2 = *(long **)(*(long *)this + 0x48);
    plVar3 = *(long **)(*(long *)this + 0x50);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
    plVar2 = (long *)(*plVar2 + uVar15 * 0x10);
    lVar9 = *plVar2;
    plVar2 = (long *)plVar2[1];
    if (plVar2 != (long *)0x0) {
      plVar2[1] = plVar2[1] + 1;
    }
    if ((plVar3 != (long *)0x0) && (lVar10 = plVar3[1], plVar3[1] = lVar10 + -1, lVar10 + -1 == 0))
    {
      (**(code **)(*plVar3 + 0x10))(plVar3);
                    // try { // try from 004b83ec to 005b83ff has its CatchHandler @ 004b8670
      lVar10 = plVar3[2];
      plVar3[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
                    // try { // try from 004b8410 to 005b841b has its CatchHandler @ 004b8638
    FUN_0066a528(local_78,lVar9 + 0x10);
    pGVar7 = (GameState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 200),(string *)local_78);
    if (this + 0xd0 == pGVar7) {
      lVar10 = 0;
    }
    else {
      lVar10 = *(long *)(pGVar7 + 0x28);
    }
                    // try { // try from 004b8444 to 005b847f has its CatchHandler @ 004b85dc
    if ((undefined8 *)(local_78[0] + -0x18) == &DAT_007fd2e0) {
LAB_004b8448:
      if (*(char *)(lVar9 + 0x70) != '\0') goto LAB_004b8450;
LAB_004b84b8:
      if (lVar10 == 0) {
        bVar13 = 1;
      }
      else {
        bVar13 = *(byte *)(lVar10 + 8) ^ 1;
      }
    }
    else {
      piVar11 = (int *)(local_78[0] + -8);
      do {
                    // try { // try from 004b8480 to 005b8747 has its CatchHandler @ 004b8308
        iVar1 = *piVar11;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar5) {
          *piVar11 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (0 < iVar1) goto LAB_004b8448;
      operator_delete((undefined8 *)(local_78[0] + -0x18));
      if (*(char *)(lVar9 + 0x70) == '\0') goto LAB_004b84b8;
LAB_004b8450:
      bVar13 = 4;
    }
    if ((plVar2 != (long *)0x0) && (lVar9 = plVar2[1], plVar2[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar9 = plVar2[2];
      plVar2[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    if ((bVar13 & 7 | 4) != 4) {
      uVar8 = 0;
LAB_004b8534:
      if (*(long *)(lVar6 + 0x28) == local_68) {
        return;
      }
                    // WARNING: Subroutine does not return
      __stack_chk_fail(uVar8);
    }
    uVar15 = uVar15 + 1;
  } while( true );
}



// WARNING: Removing unreachable block (ram,0x004b86b8)


// Caver::GameState::PercentCompleted()
// source: libswordigo_v1.4.12.so.c:373734-373921 (impl)
// address: 0x002a1fc9
float __thiscall Caver::GameState::PercentCompleted(GameState *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  GameState *pGVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  int *piVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  int local_8c;
  long local_88 [2];
  long local_78;
  
                    // catch() { ... } // from try @ 004b8410 with catch @ 004b8638
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)this;
  if ((int)((ulong)(*(long *)(lVar6 + 0x90) - *(long *)(lVar6 + 0x88)) >> 4) < 1) {
    iVar13 = 0;
    fVar17 = 0.0;
  }
  else {
                    // catch() { ... } // from try @ 004b83ec with catch @ 004b8670
                    // catch() { ... } // from try @ 004b8388 with catch @ 004b8674
    lVar11 = 0;
    iVar13 = 0;
    do {
      plVar8 = (long *)(*(long *)(lVar6 + 0x88) + lVar11 * 0x10);
      lVar6 = *plVar8;
      plVar8 = (long *)plVar8[1];
      if (plVar8 != (long *)0x0) {
        plVar8[1] = plVar8[1] + 1;
      }
      FUN_0066a528(local_88,lVar6 + 8);
      pGVar5 = (GameState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0xf8),(string *)local_88);
      if (this + 0x100 == pGVar5) {
        lVar6 = 0;
      }
      else {
        lVar6 = *(long *)(pGVar5 + 0x28);
      }
      if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
        piVar9 = (int *)(local_88[0] + -8);
        do {
          iVar15 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar15 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar15 < 1) {
          operator_delete((undefined8 *)(local_88[0] + -0x18));
        }
      }
                    // catch() { ... } // from try @ 004b8334 with catch @ 004b8744
      if ((plVar8 != (long *)0x0) && (lVar7 = plVar8[1], plVar8[1] = lVar7 + -1, lVar7 + -1 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        lVar7 = plVar8[2];
        plVar8[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
      lVar11 = lVar11 + 1;
      if (lVar6 != 0) {
        iVar13 = iVar13 + (uint)*(byte *)(lVar6 + 8);
      }
      lVar6 = *(long *)this;
    } while (lVar11 < (int)((ulong)(*(long *)(lVar6 + 0x90) - *(long *)(lVar6 + 0x88)) >> 4));
    fVar17 = (float)(int)lVar11;
  }
  uVar12 = 0;
  iVar14 = 0;
  iVar15 = 0;
  iVar16 = 0;
  local_8c = 0;
  plVar8 = *(long **)(lVar6 + 0x48);
  plVar10 = *(long **)(lVar6 + 0x50);
  if (plVar10 != (long *)0x0) goto LAB_004b87e8;
LAB_004b8844:
  if ((ulong)(plVar8[1] - *plVar8 >> 4) <= uVar12) {
LAB_004b89e4:
    if (*(long *)(lVar4 + 0x28) == local_78) {
      return (((float)local_8c / (float)iVar14) * 0.25 +
             ((float)iVar13 / fVar17) * 0.15 + ((float)iVar16 / (float)iVar15) * 0.6) * 100.0;
    }
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  do {
    plVar8 = *(long **)(*(long *)this + 0x48);
    plVar10 = *(long **)(*(long *)this + 0x50);
    if (plVar10 != (long *)0x0) {
      plVar10[1] = plVar10[1] + 1;
    }
    plVar8 = (long *)(*plVar8 + uVar12 * 0x10);
    lVar6 = *plVar8;
    plVar8 = (long *)plVar8[1];
    if (plVar8 != (long *)0x0) {
      plVar8[1] = plVar8[1] + 1;
    }
    if ((plVar10 == (long *)0x0) ||
       (lVar11 = plVar10[1], plVar10[1] = lVar11 + -1, lVar11 + -1 != 0)) {
LAB_004b88c0:
      cVar2 = *(char *)(lVar6 + 0x70);
    }
    else {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar11 = plVar10[2];
      plVar10[2] = lVar11 + -1;
      if (lVar11 + -1 != 0) goto LAB_004b88c0;
      (**(code **)(*plVar10 + 0x18))(plVar10);
      cVar2 = *(char *)(lVar6 + 0x70);
    }
    if (cVar2 == '\0') {
      iVar1 = *(int *)(lVar6 + 0x6c);
      FUN_0066a528(local_88,lVar6 + 0x10);
      pGVar5 = (GameState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 200),(string *)local_88);
      if (this + 0xd0 == pGVar5) {
        lVar6 = 0;
      }
      else {
        lVar6 = *(long *)(pGVar5 + 0x28);
      }
      iVar15 = iVar15 + 1;
      iVar14 = iVar1 + iVar14;
      if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
        piVar9 = (int *)(local_88[0] + -8);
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
          operator_delete((undefined8 *)(local_88[0] + -0x18));
        }
      }
      if (lVar6 != 0) {
        iVar16 = iVar16 + (uint)*(byte *)(lVar6 + 8);
        local_8c = *(int *)(lVar6 + 0x44) + local_8c;
      }
    }
    if ((plVar8 != (long *)0x0) && (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      lVar6 = plVar8[2];
      plVar8[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
    uVar12 = uVar12 + 1;
    plVar8 = *(long **)(*(long *)this + 0x48);
    plVar10 = *(long **)(*(long *)this + 0x50);
    if (plVar10 == (long *)0x0) goto LAB_004b8844;
LAB_004b87e8:
    lVar7 = plVar10[1];
    plVar10[1] = lVar7 + 1;
    lVar6 = *plVar8;
    lVar11 = plVar8[1];
    plVar10[1] = lVar7;
    if (lVar7 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    if ((ulong)(lVar11 - lVar6 >> 4) <= uVar12) goto LAB_004b89e4;
  } while( true );
}


// Caver::GameState::GuideTargetCompleted(boost::shared_ptr<Caver::GuideTarget> const&)
// source: libswordigo_v1.4.12.so.c:373931-374100 (impl)
// address: 0x002a2201
byte __thiscall Caver::GameState::GuideTargetCompleted(GameState *this,shared_ptr *param_1)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  byte bVar4;
  GameState *pGVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  long local_48 [2];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar7 = *(undefined4 **)param_1;
  switch(*puVar7) {
  case 1:
    FUN_0066a528(local_48,puVar7 + 2);
    pGVar5 = (GameState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0xf8),(string *)local_48);
    if (this + 0x100 == pGVar5) {
      lVar8 = 0;
    }
    else {
      lVar8 = *(long *)(pGVar5 + 0x28);
                    // try { // try from 004b8c60 to 005b8d13 has its CatchHandler @ 004b8c60
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b8c60 with catch @ 004b8c60
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b8d34 with catch @ 004b8c60
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b8d74 with catch @ 004b8c60
    }
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 004b8e14 to 005b8e3b has its CatchHandler @ 004b8de4
      piVar9 = (int *)(local_48[0] + -8);
      do {
        iVar10 = *piVar9;
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar10 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar10 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
    bVar3 = lVar8 == 0;
    break;
  case 2:
    FUN_0066a528(local_48,puVar7 + 2);
    pGVar5 = (GameState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0xf8),(string *)local_48);
    if (this + 0x100 == pGVar5) {
      lVar8 = 0;
    }
    else {
      lVar8 = *(long *)(pGVar5 + 0x28);
                    // try { // try from 004b8d14 to 005b8d33 has its CatchHandler @ 004b8d68
    }
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004b8e00 with catch @ 004b8e38
      piVar9 = (int *)(local_48[0] + -8);
      do {
        iVar10 = *piVar9;
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar10 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar10 < 1) {
                    // catch() { ... } // from try @ 004b8ec4 with catch @ 004b8efc
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
                    // try { // try from 004b8f04 to 005b8f0b has its CatchHandler @ 004b8f18
    bVar4 = 0;
    if (lVar8 == 0) goto LAB_004b8ea0;
    bVar3 = *(char *)(lVar8 + 8) == '\0';
    break;
  case 3:
    FUN_0066a528(local_48,puVar7 + 2);
    bVar4 = CharacterState::HasSkillWithName((CharacterState *)(this + 0x10),(string *)local_48);
    puVar6 = (undefined8 *)(local_48[0] + -0x18);
    if (puVar6 == &DAT_007fd2e0) goto LAB_004b8ea0;
    piVar9 = (int *)(local_48[0] + -8);
    do {
      iVar10 = *piVar9;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar10 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    goto LAB_004b8e60;
  case 4:
    FUN_0066a528(local_48,puVar7 + 4);
    pGVar5 = (GameState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 200),(string *)local_48);
    if (this + 0xd0 == pGVar5) {
      lVar8 = 0;
    }
    else {
      lVar8 = *(long *)(pGVar5 + 0x28);
    }
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004b8e14 with catch @ 004b8de4
      piVar9 = (int *)(local_48[0] + -8);
      do {
        iVar10 = *piVar9;
                    // try { // try from 004b8e00 to 005b8e13 has its CatchHandler @ 004b8e38
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar10 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar10 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
    if (lVar8 == 0) goto switchD_004b8c34_default;
    FUN_0066a528(local_48,*(long *)param_1 + 8);
    bVar4 = StateProperties::HasFlag((StateProperties *)(lVar8 + 0x10),(string *)local_48);
    puVar6 = (undefined8 *)(local_48[0] + -0x18);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b8d14 with catch @ 004b8d68
    if (puVar6 == &DAT_007fd2e0) goto LAB_004b8ea0;
                    // try { // try from 004b8d6c to 005b8d73 has its CatchHandler @ 004b8d7c
                    // try { // try from 004b8d74 to 005b8d7f has its CatchHandler @ 004b8c60
    piVar9 = (int *)(local_48[0] + -8);
    do {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b8d6c with catch @ 004b8d7c
      iVar10 = *piVar9;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar10 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
LAB_004b8e60:
    if (iVar10 < 1) {
      operator_delete(puVar6);
    }
    goto LAB_004b8ea0;
  default:
switchD_004b8c34_default:
    bVar4 = 0;
    goto LAB_004b8ea0;
  }
  bVar4 = !bVar3;
LAB_004b8ea0:
                    // catch() { ... } // from try @ 004b8ecc with catch @ 004b8eac
                    // catch() { ... } // from try @ 004b8f30 with catch @ 004b8eac
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // try { // try from 004b8ec4 to 005b8ecb has its CatchHandler @ 004b8efc
    return bVar4 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameState::CurrentGuideTarget()



// Caver::GameState::CurrentGuideTarget()
// source: libswordigo_v1.4.12.so.c:374101-374192 (impl)
// address: 0x002a2349
void Caver::GameState::CurrentGuideTarget(void)

{
  undefined8 *puVar1;
  long *plVar2;
  uint uVar3;
  GameState *in_x0;
  shared_ptr *in_x8;
  long lVar4;
  long lVar5;
  long lVar6;
  
                    // try { // try from 004b9080 to 005b9083 has its CatchHandler @ 004b9104
                    // try { // try from 004b9084 to 005b9137 has its CatchHandler @ 004b8f94
  lVar4 = *(long *)in_x0;
  if (0 < (int)((ulong)(*(long *)(lVar4 + 0xd8) - *(long *)(lVar4 + 0xd0)) >> 4)) {
    lVar5 = 0;
    lVar6 = 0;
    do {
      puVar1 = (undefined8 *)(*(long *)(lVar4 + 0xd0) + lVar5);
      plVar2 = (long *)puVar1[1];
      *(undefined8 *)in_x8 = *puVar1;
      *(long **)(in_x8 + 8) = plVar2;
      if (plVar2 != (long *)0x0) {
        plVar2[1] = plVar2[1] + 1;
      }
      uVar3 = GuideTargetCompleted(in_x0,in_x8);
      if (((plVar2 != (long *)0x0) && (((uVar3 ^ 1) & 1) == 0)) &&
         (lVar4 = plVar2[1], plVar2[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // catch() { ... } // from try @ 004b9080 with catch @ 004b9104
        (**(code **)(*plVar2 + 0x10))(plVar2);
        lVar4 = plVar2[2];
                    // catch() { ... } // from try @ 004b8ffc with catch @ 004b9114
        plVar2[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      if ((uVar3 & 1) == 0) {
        return;
      }
      lVar4 = *(long *)in_x0;
                    // try { // try from 004b9138 to 005b91d3 has its CatchHandler @ 004b9200
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0x10;
    } while (lVar6 < (int)((ulong)(*(long *)(lVar4 + 0xd8) - *(long *)(lVar4 + 0xd0)) >> 4));
  }
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
                    // catch() { ... } // from try @ 004b9020 with catch @ 004b9164
  return;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::shared_ptr<Caver::QuestState> >,
// std::_Select1st<std::pair<std::string const, boost::shared_ptr<Caver::QuestState> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::shared_ptr<Caver::QuestState> > > >::_M_erase(std::_Rb_tree_node<std::pair<std::string
// const, boost::shared_ptr<Caver::QuestState> > >*)

void __thiscall std::_Rb_tree<>::_M_erase(_Rb_tree<> *this,_Rb_tree_node *param_1)

{
  long lVar1;
  _Rb_tree_node *p_Var2;
  new_allocator<> anStack_40 [8];
  long local_38;
  
                    // try { // try from 004b91d4 to 005b9203 has its CatchHandler @ 004b8f94
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0x18));
    p_Var2 = *(_Rb_tree_node **)(param_1 + 0x10);
                    // catch() { ... } // from try @ 004b9138 with catch @ 004b9200
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b9358 with catch @ 004b9204
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b95d4 with catch @ 004b9204
    __gnu_cxx::new_allocator<>::destroy(anStack_40,(pair *)(param_1 + 0x20));
    operator_delete(param_1);
    param_1 = p_Var2;
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004b930c)


