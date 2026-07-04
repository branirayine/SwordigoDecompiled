// Caver::GameSceneController::GameControlButtonDown(Caver::GameControlButton)
// source: libswordigo_v1.4.12.so.c:308846-308984 (impl)
// address: 0x0027956d
void __thiscall
Caver::GameSceneController::GameControlButtonDown(GameSceneController *this,undefined4 param_2)

{
  long lVar1;
  CharControllerComponent *this_00;
  long *plVar2;
  long *plVar3;
  TouchableComponent *this_01;
  ulong uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  PortalComponent *this_02;
  long *plVar8;
  undefined8 local_58;
  long *plStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this_00 = *(CharControllerComponent **)(this + 0xe0);
  if (this_00 == (CharControllerComponent *)0x0) goto switchD_0044bc70_caseD_7;
  switch(param_2) {
  case 1:
    iVar5 = -1;
    goto LAB_0044bd38;
  case 2:
    iVar5 = 1;
LAB_0044bd38:
    CharControllerComponent::StartMovingToDirection(this_00,iVar5);
    break;
  case 3:
    uVar4 = CharControllerComponent::CanJump(this_00);
    if ((uVar4 & 1) != 0) {
      CharControllerComponent::StartJumping(*(CharControllerComponent **)(this + 0xe0));
    }
    break;
  case 4:
    uVar4 = CharControllerComponent::CanPickup(this_00);
    if (((uVar4 & 1) == 0) &&
       (uVar4 = CharControllerComponent::CanSwing(*(CharControllerComponent **)(this + 0xe0)),
       (uVar4 & 1) != 0)) {
      CharControllerComponent::Swing(*(CharControllerComponent **)(this + 0xe0));
    }
    break;
  case 5:
    uVar4 = CharControllerComponent::CanUse(this_00);
    if ((uVar4 & 1) == 0) {
      uVar4 = CharControllerComponent::CanPickup(*(CharControllerComponent **)(this + 0xe0));
      if ((uVar4 & 1) != 0) {
        CharControllerComponent::Pickup
                  (*(CharControllerComponent **)(this + 0xe0),(SceneObject *)0x0,true);
      }
    }
    else {
      CharControllerComponent::Use(*(CharControllerComponent **)(this + 0xe0));
    }
    break;
  case 6:
    lVar7 = *(long *)(*(long *)(this + 8) + 0x68);
    plVar8 = *(long **)(*(long *)(this + 8) + 0x70);
    if ((plVar8 != (long *)0x0) && (plVar8[1] == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      lVar6 = plVar8[2];
      plVar8[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
    if (lVar7 != 0) {
      local_58 = *(undefined8 *)(*(long *)(this + 8) + 0x68);
      plVar8 = *(long **)(*(long *)(this + 8) + 0x70);
      if (plVar8 != (long *)0x0) {
        plVar8[1] = plVar8[1] + 1;
      }
      plStack_50 = plVar8;
      BeginCasting(this,(shared_ptr *)&local_58);
      if ((plVar8 != (long *)0x0) && (lVar7 = plVar8[1], plVar8[1] = lVar7 + -1, lVar7 + -1 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        lVar7 = plVar8[2];
        plVar8[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    break;
  case 10:
    plVar2 = (long *)ComponentManager::ComponentCollectionForInterface
                               ((ComponentManager *)(*(long *)(this + 0x20) + 0x1e0),
                                (long)PortalComponent::Interface);
    for (plVar8 = (long *)*plVar2; ((long *)plVar2[1] != plVar8 && (*(long *)(*plVar8 + 0x28) == 0))
        ; plVar8 = plVar8 + 1) {
    }
LAB_0044bdb8:
    if ((long *)plVar2[1] != plVar8) {
      this_02 = (PortalComponent *)*plVar8;
      if ((this_02[0x98] != (PortalComponent)0x0) && (*(long *)(this_02 + 0xa0) != 0)) {
        PortalComponent::Enter(this_02);
        break;
      }
      do {
        plVar8 = plVar8 + 1;
        if (plVar8 == (long *)plVar2[1]) break;
      } while (*(long *)(*plVar8 + 0x28) == 0);
      goto LAB_0044bdb8;
    }
    break;
  case 0xb:
    plVar3 = (long *)ComponentManager::ComponentCollectionForInterface
                               ((ComponentManager *)(*(long *)(this + 0x20) + 0x1e0),
                                (long)TextBubbleComponent::Interface);
    plVar2 = (long *)plVar3[1];
    for (plVar8 = (long *)*plVar3; (plVar2 != plVar8 && (*(long *)(*plVar8 + 0x28) == 0));
        plVar8 = plVar8 + 1) {
    }
joined_r0x0044be04:
    if (plVar2 != plVar8) {
      this_01 = (TouchableComponent *)
                SceneObject::ComponentWithInterface
                          (*(SceneObject **)(*plVar8 + 0x28),(long)TouchableComponent::Interface);
      if (this_01 != (TouchableComponent *)0x0) {
        TouchableComponent::Trigger(this_01);
      }
      do {
        plVar8 = plVar8 + 1;
        if (plVar8 == (long *)plVar3[1]) break;
      } while (*(long *)(*plVar8 + 0x28) == 0);
      goto joined_r0x0044be04;
    }
  }
switchD_0044bc70_caseD_7:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameSceneController::GameControlButtonUp(Caver::GameControlButton)
// source: libswordigo_v1.4.12.so.c:309467-309491 (impl)
// address: 0x00279d99
void __thiscall
Caver::GameSceneController::GameControlButtonUp(GameSceneController *this,int param_2)

{
  CharControllerComponent *this_00;
  
  this_00 = *(CharControllerComponent **)(this + 0xe0);
  if (this_00 != (CharControllerComponent *)0x0) {
    if (param_2 == 3) {
                    // catch() { ... } // from try @ 0044b0d0 with catch @ 0044d220
      CharControllerComponent::StopJumping(this_00);
      return;
    }
    if (param_2 == 2) {
      CharControllerComponent::StopMovingToDirection(this_00,1);
      return;
    }
    if (param_2 == 1) {
      CharControllerComponent::StopMovingToDirection(this_00,-1);
      return;
    }
  }
                    // catch() { ... } // from try @ 0044b11c with catch @ 0044d21c
  return;
}


