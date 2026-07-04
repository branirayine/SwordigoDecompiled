// Caver::CharControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:98788-98796 (impl)
CharControllerComponent * Caver::CharControllerComponent::Create(void)

{
  CharControllerComponent *this;
  
  this = operator_new(0x308);
  CharControllerComponent(this);
  return this;
}


// Caver::CharControllerComponent::CharControllerComponent()
// source: libswordigo_v1.4.12.so.c:107994-108411 (impl)
// address: 0x001f16dd
void __thiscall
Caver::CharControllerComponent::CharControllerComponent(CharControllerComponent *this)

{
  int iVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  char *pcVar5;
  CharControllerComponent *pCVar6;
  int *piVar7;
  ulong uVar8;
  undefined1 *local_98;
  long local_90 [2];
  long local_80 [2];
  char acStack_6c [4];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007be118;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007be0d8;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x30] = (CharControllerComponent)0x0;
  pCVar6 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pCVar6 = 0;
  *(undefined ***)this = &PTR__CharControllerComponent_007bdfc0;
  *(CharControllerComponent **)(this + 0x58) = pCVar6;
  *(CharControllerComponent **)(this + 0x60) = pCVar6;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007be2e8;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined ***)(this + 0x88) = &PTR_Interface_007be298;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined ***)(this + 0xa0) = &PTR_Interface_007be298;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined ***)(this + 0xe8) = &PTR_Interface_007bdf68;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined ***)(this + 0xb8) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined ***)(this + 0xd0) = &PTR_Interface_007bdf68;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined ***)(this + 0x100) = &PTR_Interface_007bdf68;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined ***)(this + 0x118) = &PTR_Interface_007bdf68;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined ***)(this + 0x130) = &PTR_Interface_007bdf68;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined ***)(this + 0x148) = &PTR_Interface_007be248;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined ***)(this + 0x160) = &PTR_Interface_007be248;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined ***)(this + 0x178) = &PTR_Interface_007be248;
  *(undefined ***)(this + 0x198) = &PTR_Interface_007be1f8;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined ***)(this + 0x1b0) = &PTR_Interface_007be1f8;
  *(undefined ***)(this + 0x1d0) = &PTR_Interface_007be1a8;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined ***)(this + 0x1e8) = &PTR_Interface_007be1a8;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined ***)(this + 0x200) = &PTR_Interface_007be1a8;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  this[0x1c8] = (CharControllerComponent)0x0;
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1f0) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined4 *)(this + 0x220) = 0x7f7fffff;
  this[0x224] = (CharControllerComponent)0x0;
  *(undefined8 *)(this + 0x22c) = 0;
  this[0x234] = (CharControllerComponent)0x0;
  *(undefined8 *)(this + 0x23d) = 0;
  *(undefined8 *)(this + 0x238) = 0;
  this[0x245] = (CharControllerComponent)0x1;
  *(undefined4 *)(this + 0x248) = 0;
  this[0x24c] = (CharControllerComponent)0x0;
  *(undefined8 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 600) = 0x7f7fffff;
  this[0x25c] = (CharControllerComponent)0x0;
  *(undefined8 *)(this + 0x260) = 0;
  *(undefined8 *)(this + 0x26c) = 0x437a0000;
  *(undefined8 *)(this + 0x280) = 0x3de147ae43a00000;
  *(undefined8 *)(this + 0x278) = 0x3e6b851f43660000;
  *(undefined8 *)(this + 0x288) = 0;
  *(undefined8 *)(this + 0x298) = 0;
  *(undefined8 *)(this + 0x2a8) = 0;
  *(undefined8 *)(this + 0x2f0) = 0;
  *(undefined4 *)(this + 0x2f8) = 0;
  *(undefined4 *)(this + 0x300) = 0;
  *(undefined2 *)(this + 700) = 0;
  *(undefined8 *)(this + 0x2b4) = 0;
  *(undefined4 *)(this + 0x2d8) = 0;
  *(undefined8 *)(this + 0x2d0) = 0;
  *(undefined8 *)(this + 0x2c8) = 0;
  *(undefined8 *)(this + 0x2c0) = 0;
  this[0x2ec] = (CharControllerComponent)0x0;
  *(undefined8 *)(this + 0x2e4) = 0;
  FUN_00666bb8(local_80,"entity",&local_98);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_80,(ComponentOutletBase *)(this + 0x70),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  FUN_00666bb8(local_80,&DAT_006879df,&local_98);
  Component::BindOutlet
            ((Component *)this,1,(string *)local_80,(ComponentOutletBase *)(this + 0x88),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  FUN_00666bb8(local_80,0x6879fa,&local_98);
  Component::BindOutlet
            ((Component *)this,2,(string *)local_80,(ComponentOutletBase *)(this + 0xa0),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  FUN_00666bb8(local_80,"liftAnimation",&local_98);
  Component::BindOutlet
            ((Component *)this,3,(string *)local_80,(ComponentOutletBase *)(this + 0xb8),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  FUN_00666bb8(local_80,"dropAnimation",&local_98);
  Component::BindOutlet
            ((Component *)this,4,(string *)local_80,(ComponentOutletBase *)(this + 0xd0),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  FUN_00666bb8(local_80,"throwAnimation",&local_98);
  Component::BindOutlet
            ((Component *)this,5,(string *)local_80,(ComponentOutletBase *)(this + 0xe8),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  FUN_00666bb8(local_80,"pushAnimation",&local_98);
  Component::BindOutlet
            ((Component *)this,6,(string *)local_80,(ComponentOutletBase *)(this + 0x100),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  FUN_00666bb8(local_80,"hurtAnimation",&local_98);
  Component::BindOutlet
            ((Component *)this,7,(string *)local_80,(ComponentOutletBase *)(this + 0x118),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  FUN_00666bb8(local_80,"dieAnimation",&local_98);
  Component::BindOutlet
            ((Component *)this,8,(string *)local_80,(ComponentOutletBase *)(this + 0x130),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  FUN_00666bb8(local_80,"jumpSound",&local_98);
  Component::BindOutlet
            ((Component *)this,9,(string *)local_80,(ComponentOutletBase *)(this + 0x148),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  FUN_00666bb8(local_80,"airJumpSound",&local_98);
  Component::BindOutlet
            ((Component *)this,10,(string *)local_80,(ComponentOutletBase *)(this + 0x160),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  FUN_00666bb8(local_80,"jumpLandSound",&local_98);
  Component::BindOutlet
            ((Component *)this,0xb,(string *)local_80,(ComponentOutletBase *)(this + 0x178),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  FUN_00666bb8(local_80,"rightWeaponController",&local_98);
  Component::BindOutlet
            ((Component *)this,0xc,(string *)local_80,(ComponentOutletBase *)(this + 0x198),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  FUN_00666bb8(local_80,"leftWeaponController",&local_98);
  Component::BindOutlet
            ((Component *)this,0xd,(string *)local_80,(ComponentOutletBase *)(this + 0x1b0),true);
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  uVar8 = 0;
  do {
    local_98 = &DAT_007fd2f8;
    pcVar5 = boost::detail::lcast_put_unsigned<>((uint)(uVar8 + 1),acStack_6c);
    FUN_00669e1c(&local_98,0,DAT_007fd2e0,pcVar5,(long)acStack_6c - (long)pcVar5);
    FUN_0035a030(local_90,"swing",&local_98);
    Component::BindOutlet
              ((Component *)this,(int)uVar8 + 0xe,(string *)local_90,
               (ComponentOutletBase *)(this + uVar8 * 0x18 + 0x1d0),true);
    if ((undefined8 *)(local_90[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_90[0] + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_90[0] + -0x18));
      }
    }
    if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_98 + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_98 + -0x18);
      }
    }
    bVar4 = uVar8 < 2;
    uVar8 = uVar8 + 1;
  } while (bVar4);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::CharControllerComponent::InitWithComponent(Caver::CharControllerComponent const*)
// source: libswordigo_v1.4.12.so.c:108440-108472 (impl)
// address: 0x001f1f5d
void __thiscall
Caver::CharControllerComponent::InitWithComponent
          (CharControllerComponent *this,CharControllerComponent *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(this + 0x108) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(this + 0x120) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(this + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(this + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(this + 0x168) = *(undefined4 *)(param_1 + 0x168);
  *(undefined4 *)(this + 0x180) = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)(this + 0x1a0) = *(undefined4 *)(param_1 + 0x1a0);
  *(undefined4 *)(this + 0x1b8) = *(undefined4 *)(param_1 + 0x1b8);
  *(undefined4 *)(this + 0x218) = *(undefined4 *)(param_1 + 0x218);
  *(undefined4 *)(this + 0x1d8) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)(this + 0x1f0) = *(undefined4 *)(param_1 + 0x1f0);
  *(undefined4 *)(this + 0x208) = *(undefined4 *)(param_1 + 0x208);
  *(undefined4 *)(this + 0x26c) = *(undefined4 *)(param_1 + 0x26c);
  uVar1 = *(undefined8 *)(param_1 + 0x278);
  *(undefined8 *)(this + 0x280) = *(undefined8 *)(param_1 + 0x280);
  *(undefined8 *)(this + 0x278) = uVar1;
  return;
}


// Caver::CharControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:109277-109301 (impl)
// address: 0x001f273d
void __thiscall
Caver::CharControllerComponent::ValueForBindedProperty(CharControllerComponent *this,int param_1)

{
  switch(param_1) {
  case 0x11:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x26c));
    return;
  case 0x12:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x278));
    return;
  case 0x13:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x27c));
    return;
  case 0x14:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x280));
    return;
  case 0x15:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x284));
    return;
  default:
    Component::ValueForBindedProperty((int)this);
    return;
  }
}


// Caver::CharControllerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:109319-109344 (impl)
// address: 0x001f2799
void __thiscall
Caver::CharControllerComponent::SetValueForBindedProperty
          (CharControllerComponent *this,int param_1,BindingValue *param_2)

{
  switch(param_1) {
  case 0x11:
    *(undefined4 *)(this + 0x26c) = **(undefined4 **)(param_2 + 8);
    return;
  case 0x12:
    *(undefined4 *)(this + 0x268) = **(undefined4 **)(param_2 + 8);
    return;
  case 0x13:
    *(undefined4 *)(this + 0x274) = **(undefined4 **)(param_2 + 8);
    return;
  case 0x14:
    *(undefined4 *)(this + 0x280) = **(undefined4 **)(param_2 + 8);
    return;
  case 0x15:
    *(undefined4 *)(this + 0x284) = **(undefined4 **)(param_2 + 8);
    return;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
    return;
  }
}


// Caver::CharControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:109382-109389 (impl)
// address: 0x001f27e7
void Caver::CharControllerComponent::Prepare(void)

{
  CharControllerComponent *in_x0;
  
  RegisterLibrary(in_x0);
  return;
}


// Caver::CharControllerComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:109396-109436 (impl)
// address: 0x001f27ed
void __thiscall Caver::CharControllerComponent::RegisterLibrary(CharControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(*(long *)(this + 0x28) + 0x20);
  FUN_00666bb8(local_38,"CharController",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_CarriedObject_007be128);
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
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::CharControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:109442-110601 (impl)
// address: 0x001f285d
void __thiscall Caver::CharControllerComponent::Update(CharControllerComponent *this,float param_1)

{
  CharControllerComponent *pCVar1;
  int iVar2;
  CharControllerComponent CVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  SwingableWeaponControllerComponent *pSVar8;
  long *plVar9;
  CharAnimControllerComponent *pCVar10;
  EntityComponent *this_00;
  ulong uVar11;
  long *plVar12;
  SoundEffectComponent *this_01;
  int iVar13;
  long lVar14;
  long lVar15;
  undefined1 uVar16;
  float *pfVar17;
  Component *pCVar18;
  code *pcVar19;
  undefined1 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int iVar24;
  undefined4 in_register_00005004;
  undefined8 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  long *local_a8;
  float local_a0;
  float fStack_9c;
  long local_98;
  
  uVar25 = CONCAT44(in_register_00005004,param_1);
  lVar5 = tpidr_el0;
  local_98 = *(long *)(lVar5 + 0x28);
  if ((*(long *)(this + 0x80) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) == 0)) goto LAB_0035cdb0;
  if ((this[0x1c8] != (CharControllerComponent)0x0) && (this[0x2ec] == (CharControllerComponent)0x0)
     ) {
    lVar14 = *(long *)(this + 400);
    if (lVar14 == 0) {
      lVar14 = *(long *)(this + 0x98);
      if (lVar14 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        lVar14 = *(long *)(this + 0x98);
        if (lVar14 != 0) goto LAB_0035b814;
      }
      else {
LAB_0035b814:
        *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
      }
      plVar9 = *(long **)(this + 400);
      *(long *)(this + 400) = lVar14;
      if ((plVar9 == (long *)0x0) ||
         (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 != 0))
      goto LAB_0035b790;
      (**(code **)(*plVar9 + 8))();
      lVar14 = *(long *)(*(long *)(this + 400) + 0x168);
    }
    else {
LAB_0035b790:
      lVar14 = *(long *)(lVar14 + 0x168);
    }
    if (((lVar14 == 0) && (*(int *)(this + 0x2d0) == 0)) &&
       (this[700] == (CharControllerComponent)0x0)) {
      pSVar8 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
      this[0x1c8] = (CharControllerComponent)0x0;
      if (pSVar8 == (SwingableWeaponControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1b0),(Component *)this);
        pSVar8 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
        if (pSVar8 != (SwingableWeaponControllerComponent *)0x0) goto LAB_0035b7c8;
      }
      else {
LAB_0035b7c8:
        SwingableWeaponControllerComponent::SetWeaponHidden(pSVar8,false);
      }
      pSVar8 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
      if (pSVar8 == (SwingableWeaponControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x198),(Component *)this);
        pSVar8 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
        if (pSVar8 == (SwingableWeaponControllerComponent *)0x0) goto LAB_0035b854;
      }
      SwingableWeaponControllerComponent::SetWeaponHidden(pSVar8,false);
    }
  }
LAB_0035b854:
  lVar14 = *(long *)(this + 400);
  pCVar1 = this + 400;
  if (lVar14 == 0) {
    lVar14 = *(long *)(this + 0x98);
    if (lVar14 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      lVar14 = *(long *)(this + 0x98);
      if (lVar14 != 0) goto LAB_0035b87c;
    }
    else {
LAB_0035b87c:
      *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
    }
    plVar9 = *(long **)pCVar1;
    *(long *)pCVar1 = lVar14;
    if ((plVar9 != (long *)0x0) &&
       (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 == 0)) {
      (**(code **)(*plVar9 + 8))();
      lVar14 = *(long *)pCVar1;
    }
    if (lVar14 != 0) goto LAB_0035b8a8;
LAB_0035b908:
    bVar6 = false;
    *(float *)(this + 0x220) = *(float *)(this + 0x220) + param_1;
    lVar14 = *(long *)(this + 0x80);
  }
  else {
LAB_0035b8a8:
    lVar14 = *(long *)(lVar14 + 0x170);
    if ((lVar14 == 0) ||
       ((*(float *)(lVar14 + 0x28) * 0.9 - *(float *)(lVar14 + 0xc)) *
        *(float *)(lVar14 + 0x30) * *(float *)(lVar14 + 0x34) <= 0.01)) goto LAB_0035b908;
    bVar6 = true;
    lVar14 = *(long *)(this + 0x80);
  }
  if (lVar14 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar14 = *(long *)(this + 0x80);
  }
  if ((0.1 <= *(float *)(lVar14 + 0x80)) || (*(float *)(lVar14 + 0x8c) <= 0.0)) {
LAB_0035b970:
    if ((*(int *)(this + 0x22c) != *(int *)(this + 0x230)) &&
       ((4 < *(uint *)(this + 0x2d0) ||
        ((1 << (ulong)(*(uint *)(this + 0x2d0) & 0x1f) & 0x1aU) == 0)))) {
      *(int *)(this + 0x22c) = *(int *)(this + 0x230);
    }
  }
  else {
    lVar14 = *(long *)pCVar1;
    if (lVar14 == 0) {
      lVar14 = *(long *)(this + 0x98);
      if (lVar14 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        lVar14 = *(long *)(this + 0x98);
        if (lVar14 != 0) goto LAB_0035c6d0;
      }
      else {
LAB_0035c6d0:
        *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
      }
      plVar9 = *(long **)pCVar1;
      *(long *)pCVar1 = lVar14;
      if ((plVar9 == (long *)0x0) ||
         (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 != 0))
      goto LAB_0035b958;
      (**(code **)(*plVar9 + 8))();
      lVar14 = *(long *)(*(long *)pCVar1 + 0x168);
    }
    else {
LAB_0035b958:
      lVar14 = *(long *)(lVar14 + 0x168);
    }
    if ((lVar14 == 0) && (this[0x2ec] == (CharControllerComponent)0x0)) goto LAB_0035b970;
    *(undefined4 *)(this + 0x22c) = 0;
  }
  *(undefined4 *)(this + 0x268) = *(undefined4 *)(this + 0x278);
  *(undefined4 *)(this + 0x274) = *(undefined4 *)(this + 0x27c);
  if (this[0x234] == (CharControllerComponent)0x0) {
    fVar21 = *(float *)(this + 0x240);
    *(float *)(this + 0x240) = fVar21 + param_1;
    if ((0.2 < fVar21 + param_1) && (this[0x244] != (CharControllerComponent)0x0)) {
      this[0x244] = (CharControllerComponent)0x0;
    }
    pCVar10 = *(CharAnimControllerComponent **)pCVar1;
    if (pCVar10 == (CharAnimControllerComponent *)0x0) {
      pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
      if (pCVar10 == (CharAnimControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
        if (pCVar10 != (CharAnimControllerComponent *)0x0) goto LAB_0035be54;
      }
      else {
LAB_0035be54:
        *(int *)(pCVar10 + 8) = *(int *)(pCVar10 + 8) + 1;
      }
      plVar9 = *(long **)pCVar1;
      *(CharAnimControllerComponent **)pCVar1 = pCVar10;
      if ((plVar9 != (long *)0x0) &&
         (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 == 0)) {
        (**(code **)(*plVar9 + 8))(plVar9);
        pCVar10 = *(CharAnimControllerComponent **)pCVar1;
      }
    }
    uVar11 = CharAnimControllerComponent::IsMoving(pCVar10);
    if (((uVar11 & 1) == 0) || (*(float *)(this + 0x240) <= 0.11)) goto LAB_0035bb44;
    pCVar10 = *(CharAnimControllerComponent **)pCVar1;
    if (pCVar10 == (CharAnimControllerComponent *)0x0) {
      pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
      if (pCVar10 == (CharAnimControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
        if (pCVar10 != (CharAnimControllerComponent *)0x0) goto LAB_0035bb00;
      }
      else {
LAB_0035bb00:
        *(int *)(pCVar10 + 8) = *(int *)(pCVar10 + 8) + 1;
      }
      plVar9 = *(long **)pCVar1;
      *(CharAnimControllerComponent **)pCVar1 = pCVar10;
      if ((plVar9 != (long *)0x0) &&
         (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 == 0)) {
        (**(code **)(*plVar9 + 8))(plVar9);
        pCVar10 = *(CharAnimControllerComponent **)pCVar1;
      }
      if (pCVar10 == (CharAnimControllerComponent *)0x0) goto LAB_0035bb44;
    }
    CharAnimControllerComponent::StopMoving(pCVar10);
LAB_0035bb44:
    uVar26 = 0x44480000;
    pCVar10 = *(CharAnimControllerComponent **)pCVar1;
    if (pCVar10 != (CharAnimControllerComponent *)0x0) goto LAB_0035bb4c;
LAB_0035ba28:
    pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
    if (pCVar10 == (CharAnimControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
      if (pCVar10 != (CharAnimControllerComponent *)0x0) goto LAB_0035ba44;
    }
    else {
LAB_0035ba44:
      *(int *)(pCVar10 + 8) = *(int *)(pCVar10 + 8) + 1;
    }
    plVar9 = *(long **)pCVar1;
    *(CharAnimControllerComponent **)pCVar1 = pCVar10;
    if ((plVar9 != (long *)0x0) &&
       (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 == 0)) {
      (**(code **)(*plVar9 + 8))(plVar9);
      pCVar10 = *(CharAnimControllerComponent **)pCVar1;
    }
    if (pCVar10 != (CharAnimControllerComponent *)0x0) goto LAB_0035bb4c;
  }
  else {
    *(float *)(this + 0x23c) = *(float *)(this + 0x23c) + param_1;
    if (this[0x244] == (CharControllerComponent)0x0) goto LAB_0035bb44;
    lVar14 = *(long *)(this + 0x80);
    *(undefined4 *)(this + 0x268) = *(undefined4 *)(this + 0x280);
    *(undefined4 *)(this + 0x274) = *(undefined4 *)(this + 0x284);
    if (lVar14 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar14 = *(long *)(this + 0x80);
    }
    if ((0.1 <= *(float *)(lVar14 + 0x80)) || (*(float *)(lVar14 + 0x8c) <= 0.0)) goto LAB_0035bb44;
    uVar26 = 0x42a00000;
    pCVar10 = *(CharAnimControllerComponent **)pCVar1;
    if (pCVar10 == (CharAnimControllerComponent *)0x0) goto LAB_0035ba28;
LAB_0035bb4c:
    lVar14 = *(long *)(pCVar10 + 0x170);
    if (lVar14 != 0) {
      if ((*(float *)(lVar14 + 0x28) * 0.9 - *(float *)(lVar14 + 0xc)) *
          *(float *)(lVar14 + 0x30) * *(float *)(lVar14 + 0x34) <= 0.01) {
LAB_0035bbbc:
        uVar27 = uVar26;
      }
      else {
        lVar14 = *(long *)(this + 0x80);
        if (lVar14 == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          lVar14 = *(long *)(this + 0x80);
        }
        uVar27 = 0;
        if ((*(float *)(lVar14 + 0x80) < 0.1) && (0.0 < *(float *)(lVar14 + 0x8c)))
        goto LAB_0035bbbc;
      }
      uVar26 = uVar27;
      pCVar10 = *(CharAnimControllerComponent **)pCVar1;
    }
    if (pCVar10 == (CharAnimControllerComponent *)0x0) {
      pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
      if (pCVar10 == (CharAnimControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
        if (pCVar10 != (CharAnimControllerComponent *)0x0) goto LAB_0035bdc8;
      }
      else {
LAB_0035bdc8:
        *(int *)(pCVar10 + 8) = *(int *)(pCVar10 + 8) + 1;
      }
      plVar9 = *(long **)pCVar1;
      *(CharAnimControllerComponent **)pCVar1 = pCVar10;
      if ((plVar9 != (long *)0x0) &&
         (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 == 0)) {
        (**(code **)(*plVar9 + 8))(plVar9);
        pCVar10 = *(CharAnimControllerComponent **)pCVar1;
      }
    }
    CharAnimControllerComponent::SetCurrentRunSpeed(pCVar10,*(float *)(this + 0x268));
  }
  if (*(float *)(this + 0x2f8) <= 0.01) {
    lVar14 = *(long *)(this + 0x80);
    if (lVar14 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar14 = *(long *)(this + 0x80);
    }
    if (*(char *)(lVar14 + 0x115) != '\0') {
      uVar26 = 0x447a0000;
      *(undefined4 *)(this + 0x22c) = 0;
    }
LAB_0035bcdc:
    CVar3 = this[0x2ec];
  }
  else {
    uVar26 = 0x43960000;
    fVar21 = *(float *)(this + 0x2f8) - param_1;
    *(undefined4 *)(this + 0x22c) = 0;
    *(float *)(this + 0x2f8) = fVar21;
    if (0.01 < fVar21) goto LAB_0035bcdc;
    plVar9 = *(long **)(this + 0x128);
    if (plVar9 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x118),(Component *)this);
      plVar9 = *(long **)(this + 0x128);
    }
    lVar14 = (**(code **)(*plVar9 + 0x108))();
    if (lVar14 == 0) goto LAB_0035bcdc;
    pCVar10 = *(CharAnimControllerComponent **)pCVar1;
    if (pCVar10 == (CharAnimControllerComponent *)0x0) {
      pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
      if (pCVar10 == (CharAnimControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
        if (pCVar10 != (CharAnimControllerComponent *)0x0) goto LAB_0035c7f4;
      }
      else {
LAB_0035c7f4:
        *(int *)(pCVar10 + 8) = *(int *)(pCVar10 + 8) + 1;
      }
      plVar9 = *(long **)pCVar1;
      *(CharAnimControllerComponent **)pCVar1 = pCVar10;
      if ((plVar9 == (long *)0x0) ||
         (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 != 0))
      goto LAB_0035bc34;
      (**(code **)(*plVar9 + 8))();
      pCVar10 = *(CharAnimControllerComponent **)pCVar1;
      plVar9 = *(long **)(this + 0x128);
    }
    else {
LAB_0035bc34:
      plVar9 = *(long **)(this + 0x128);
    }
    if (plVar9 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x118),(Component *)this);
      plVar9 = *(long **)(this + 0x128);
    }
    local_a8 = (long *)(**(code **)(*plVar9 + 0x108))();
    if (local_a8 != (long *)0x0) {
      *(int *)(local_a8 + 1) = (int)local_a8[1] + 1;
    }
    CharAnimControllerComponent::BlendFromAnimationNode(pCVar10,(intrusive_ptr *)&local_a8,0.08);
    if ((local_a8 == (long *)0x0) ||
       (iVar24 = (int)local_a8[1] + -1, *(int *)(local_a8 + 1) = iVar24, iVar24 != 0))
    goto LAB_0035bcdc;
    (**(code **)(*local_a8 + 8))();
    CVar3 = this[0x2ec];
  }
  if ((CVar3 != (CharControllerComponent)0x0) &&
     (uVar11 = SkillComponent::HasFinishedCasting(*(SkillComponent **)(this + 0x2f0)),
     (uVar11 & 1) != 0)) {
    lVar14 = *(long *)(this + 0x98);
    if (lVar14 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      lVar14 = *(long *)(this + 0x98);
    }
    *(undefined1 *)(lVar14 + 0x160) = 1;
    plVar9 = *(long **)(this + 0x2f0);
    this[0x2ec] = (CharControllerComponent)0x0;
    *(undefined8 *)(this + 0x2f0) = 0;
    if ((plVar9 != (long *)0x0) &&
       (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 == 0)) {
      (**(code **)(*plVar9 + 8))();
    }
  }
  iVar24 = *(int *)(this + 0x22c);
  if (this[700] == (CharControllerComponent)0x0) {
    fVar21 = *(float *)(this + 0x268);
  }
  else {
    fVar21 = 110.0;
  }
  uVar27 = 0x42c80000;
  if (iVar24 == 0) {
LAB_0035bfbc:
    *(undefined4 *)(this + 0x300) = uVar27;
  }
  else {
    this_00 = *(EntityComponent **)(this + 0x80);
    if (this_00 == (EntityComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      this_00 = *(EntityComponent **)(this + 0x80);
    }
    if (0.1 <= *(float *)(this_00 + 0x80)) {
      if (this_00 != (EntityComponent *)0x0) goto LAB_0035be0c;
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      this_00 = *(EntityComponent **)(this + 0x80);
      if (*(float *)(this_00 + 0x80) < 0.1) goto LAB_0035be14;
LAB_0035beb0:
      bVar7 = false;
    }
    else if ((*(float *)(this_00 + 0x8c) <= 0.0) || (this_00[0x90] != (EntityComponent)0x0)) {
LAB_0035be0c:
      if (0.1 <= *(float *)(this_00 + 0x80)) goto LAB_0035beb0;
LAB_0035be14:
      bVar7 = false;
      if ((0.0 < *(float *)(this_00 + 0x8c)) && (this_00[0x90] != (EntityComponent)0x0)) {
        uVar26 = 0;
      }
    }
    else {
      uVar26 = 0x44bb8000;
      bVar7 = true;
    }
    iVar13 = *(int *)(this + 0x248);
    if (this[0x245] == (CharControllerComponent)0x0) {
      if (iVar13 == 0) goto LAB_0035bf30;
LAB_0035bf14:
      if (this_00 == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        this_00 = *(EntityComponent **)(this + 0x80);
        iVar13 = *(int *)(this + 0x248);
      }
LAB_0035bf2c:
      EntityComponent::SetFacingDirection(this_00,iVar13);
    }
    else {
      if (iVar13 != 0) goto LAB_0035bf14;
      if ((!bVar6) && (this[0x2ec] == (CharControllerComponent)0x0)) {
        if (this_00 == (EntityComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          this_00 = *(EntityComponent **)(this + 0x80);
        }
        iVar13 = *(int *)(this + 0x22c);
        if (*(int *)(this_00 + 0x70) == iVar13) goto LAB_0035bf30;
        if (this_00 == (EntityComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          this_00 = *(EntityComponent **)(this + 0x80);
          iVar13 = *(int *)(this + 0x22c);
        }
        goto LAB_0035bf2c;
      }
    }
LAB_0035bf30:
    lVar14 = *(long *)(this + 0x80);
    if (lVar14 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar14 = *(long *)(this + 0x80);
    }
    iVar13 = *(int *)(lVar14 + 0x70);
    pCVar18 = *(Component **)(this + 400);
    iVar2 = *(int *)(this + 0x22c);
    if (pCVar18 == (Component *)0x0) {
      pCVar18 = *(Component **)(this + 0x98);
      if (pCVar18 == (Component *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        pCVar18 = *(Component **)(this + 0x98);
        if (pCVar18 != (Component *)0x0) goto LAB_0035c06c;
      }
      else {
LAB_0035c06c:
        *(int *)(pCVar18 + 8) = *(int *)(pCVar18 + 8) + 1;
      }
      plVar9 = *(long **)pCVar1;
      *(Component **)pCVar1 = pCVar18;
      if ((plVar9 == (long *)0x0) ||
         (iVar4 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar4, iVar4 != 0)) goto LAB_0035bf58;
      (**(code **)(*plVar9 + 8))();
      pCVar18 = *(Component **)pCVar1;
      plVar9 = *(long **)(pCVar18 + 0xe0);
    }
    else {
LAB_0035bf58:
      plVar9 = *(long **)(pCVar18 + 0xe0);
    }
    if (plVar9 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar18 + 0xd0),pCVar18);
      plVar9 = *(long **)(pCVar18 + 0xe0);
    }
    lVar14 = (**(code **)(*plVar9 + 0x108))();
    if (iVar13 != iVar2) {
      *(undefined1 *)(lVar14 + 0x39) = 1;
      if (bVar7) goto LAB_0035bf9c;
      goto LAB_0035bfbc;
    }
    *(undefined1 *)(lVar14 + 0x39) = 0;
    if (!bVar7) goto LAB_0035bfbc;
LAB_0035bf9c:
    fVar22 = *(float *)(this + 0x300);
    uVar27 = 0;
    *(float *)(this + 0x300) = fVar22 + param_1;
    if (0.3 < fVar22 + param_1) goto LAB_0035bfbc;
  }
  lVar14 = *(long *)(this + 0x80);
  if (lVar14 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar14 = *(long *)(this + 0x80);
  }
  pfVar17 = (float *)(lVar14 + 0x80);
  fVar22 = *pfVar17;
  if (0.1 <= fVar22) {
    if (lVar14 != 0) goto joined_r0x0035c014;
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar14 = *(long *)(this + 0x80);
    pfVar17 = (float *)(lVar14 + 0x80);
    if (*pfVar17 < 0.1) goto LAB_0035c018;
LAB_0035c0d4:
    *(undefined4 *)(this + 0x264) = 0;
  }
  else {
    if ((0.0 < *(float *)(lVar14 + 0x8c)) && (*(char *)(lVar14 + 0x90) == '\0')) {
      *(undefined4 *)(this + 0x260) = 0;
    }
joined_r0x0035c014:
    if (0.1 <= fVar22) goto LAB_0035c0d4;
LAB_0035c018:
    if ((*(float *)(lVar14 + 0x8c) <= 0.0) || (*(char *)(lVar14 + 0x90) == '\0')) goto LAB_0035c0d4;
    fVar22 = *(float *)(this + 0x264) + param_1;
    *(float *)(this + 0x264) = fVar22;
    if (1.0 < fVar22) {
      *(undefined4 *)(this + 0x260) = 0;
    }
  }
  if (*(int *)(this + 0x250) == 2) {
    *(undefined8 *)(this + 0x250) = 3;
    if (lVar14 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      pfVar17 = (float *)(*(long *)(this + 0x80) + 0x80);
    }
    *pfVar17 = 3.4028235e+38;
    iVar13 = *(int *)(this + 0x250);
    if (iVar13 == 0) goto LAB_0035c138;
LAB_0035c228:
    fVar22 = 0.0;
    if (iVar13 != 3) goto LAB_0035c280;
    if ((((this[0x24c] == (CharControllerComponent)0x0) && (*(int *)(this + 0x260) == 0)) &&
        (*(float *)(this + 0x274) * 0.2 < *(float *)(this + 0x254))) ||
       (*(float *)(this + 0x274) < *(float *)(this + 0x254))) {
      uVar20 = 0;
      *(undefined4 *)(this + 0x250) = 0;
      *(undefined4 *)(this + 600) = 0;
    }
    else {
      uVar20 = 1;
      *(float *)(this + 0x254) = *(float *)(this + 0x254) + param_1;
      fVar22 = *(float *)(this + 0x270) + *(float *)(this + 0x26c);
    }
  }
  else {
    if (*(int *)(this + 0x250) == 1) {
      if (0.15 < *(float *)(this + 0x254)) {
        *(undefined4 *)(this + 0x250) = 0;
        goto LAB_0035c138;
      }
      if (lVar14 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar14 = *(long *)(this + 0x80);
      }
      fVar22 = *(float *)(lVar14 + 0x84);
      if (0.15 <= fVar22) {
        if (lVar14 == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          fVar22 = *(float *)(*(long *)(this + 0x80) + 0x84);
        }
        if ((fVar22 < 0.5) && (lVar14 = *(long *)(this + 0x288), lVar14 != 0)) {
          lVar15 = *(long *)(this + 0x28);
          if (*(Scene **)(lVar15 + 0x20) != (Scene *)0x0) {
            fVar22 = (float)((ulong)*(undefined8 *)(lVar14 + 0x170) >> 0x20) * 0.5;
            local_a0 = (float)*(undefined8 *)(lVar14 + 0x168) +
                       (float)*(undefined8 *)(lVar14 + 0x170) * 0.5;
            fStack_9c = (float)((ulong)*(undefined8 *)(lVar14 + 0x168) >> 0x20) + fVar22;
            local_a8 = (long *)CONCAT44(fStack_9c,local_a0);
            local_a0 = local_a0 + 0.0;
            fStack_9c = fStack_9c - (fVar22 + 30.0);
            uVar11 = Scene::LineSegmentIntersectsGround
                               (*(Scene **)(lVar15 + 0x20),(LineSegment *)&local_a8,
                                *(float *)(lVar15 + 0x78) + *(float *)(lVar15 + 0xb8),
                                *(float *)(lVar15 + 0x78) + *(float *)(lVar15 + 0xbc),(Vector2 *)0x0
                               );
            if ((uVar11 & 1) != 0) {
              lVar14 = *(long *)(this + 0x80);
              *(undefined4 *)(this + 0x264) = 0;
              goto joined_r0x0035c7a8;
            }
          }
        }
        if ((*(int *)(this + 0x260) != 0) || (*(int *)(this + 0x2d0) != 0)) {
          *(float *)(this + 0x254) = *(float *)(this + 0x254) + param_1;
          iVar13 = *(int *)(this + 0x250);
          goto joined_r0x0035c7d0;
        }
        pCVar10 = *(CharAnimControllerComponent **)(this + 400);
        *(undefined4 *)(this + 0x270) = 0x42480000;
        *(undefined4 *)(this + 0x250) = 3;
        *(undefined8 *)(this + 0x260) = 1;
        *(float *)(this + 0x254) = *(float *)(this + 0x274) * 0.3;
        this[0x25c] = (CharControllerComponent)0x0;
        if (pCVar10 == (CharAnimControllerComponent *)0x0) {
          pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
          if (pCVar10 == (CharAnimControllerComponent *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
            pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
            if (pCVar10 != (CharAnimControllerComponent *)0x0) goto LAB_0035ce44;
          }
          else {
LAB_0035ce44:
            *(int *)(pCVar10 + 8) = *(int *)(pCVar10 + 8) + 1;
          }
          plVar9 = *(long **)pCVar1;
          *(CharAnimControllerComponent **)pCVar1 = pCVar10;
          if ((plVar9 != (long *)0x0) &&
             (iVar13 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar13, iVar13 == 0)) {
            (**(code **)(*plVar9 + 8))(plVar9);
            pCVar10 = *(CharAnimControllerComponent **)pCVar1;
          }
          if (pCVar10 != (CharAnimControllerComponent *)0x0) goto LAB_0035ce84;
        }
        else {
LAB_0035ce84:
          CharAnimControllerComponent::StartJumping(pCVar10,(bool)(bVar6 ^ 1));
        }
        this_01 = *(SoundEffectComponent **)(this + 0x170);
        if (this_01 == (SoundEffectComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x160),(Component *)this);
          this_01 = *(SoundEffectComponent **)(this + 0x170);
          goto joined_r0x0035cea4;
        }
      }
      else {
        *(undefined4 *)(this + 0x264) = 0;
joined_r0x0035c7a8:
        if (lVar14 == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          lVar14 = *(long *)(this + 0x80);
        }
        pCVar10 = *(CharAnimControllerComponent **)(this + 400);
        *(float *)(this + 0x270) = *(float *)(lVar14 + 0xa4) * 0.5;
        *(undefined4 *)(this + 0x250) = 2;
        if (pCVar10 == (CharAnimControllerComponent *)0x0) {
          pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
          if (pCVar10 == (CharAnimControllerComponent *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
            pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
            if (pCVar10 != (CharAnimControllerComponent *)0x0) goto LAB_0035c610;
          }
          else {
LAB_0035c610:
            *(int *)(pCVar10 + 8) = *(int *)(pCVar10 + 8) + 1;
          }
          plVar9 = *(long **)pCVar1;
          *(CharAnimControllerComponent **)pCVar1 = pCVar10;
          if ((plVar9 != (long *)0x0) &&
             (iVar13 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar13, iVar13 == 0)) {
            (**(code **)(*plVar9 + 8))(plVar9);
            pCVar10 = *(CharAnimControllerComponent **)pCVar1;
          }
          if (pCVar10 != (CharAnimControllerComponent *)0x0) goto LAB_0035c650;
        }
        else {
LAB_0035c650:
          CharAnimControllerComponent::StartJumping(pCVar10,false);
        }
        this_01 = *(SoundEffectComponent **)(this + 0x158);
        if (this_01 == (SoundEffectComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x148),(Component *)this);
          this_01 = *(SoundEffectComponent **)(this + 0x158);
joined_r0x0035cea4:
          if (this_01 == (SoundEffectComponent *)0x0) goto LAB_0035c220;
        }
      }
      SoundEffectComponent::Play(this_01);
      iVar13 = *(int *)(this + 0x250);
    }
    else {
      *(float *)(this + 600) = *(float *)(this + 600) + param_1;
LAB_0035c220:
      iVar13 = *(int *)(this + 0x250);
    }
joined_r0x0035c7d0:
    if (iVar13 != 0) goto LAB_0035c228;
LAB_0035c138:
    if (this[0x25c] == (CharControllerComponent)0x0) {
      lVar14 = *(long *)(this + 0x80);
      if (lVar14 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar14 = *(long *)(this + 0x80);
      }
      if (0.15 < *(float *)(lVar14 + 0x80)) {
        if (lVar14 == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          lVar14 = *(long *)(this + 0x80);
        }
        if (*(float *)(lVar14 + 0xd8) < 0.0) {
          pCVar10 = *(CharAnimControllerComponent **)pCVar1;
          if (pCVar10 == (CharAnimControllerComponent *)0x0) {
            pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
            if (pCVar10 == (CharAnimControllerComponent *)0x0) {
              ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
              pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
              if (pCVar10 != (CharAnimControllerComponent *)0x0) goto LAB_0035c1b4;
            }
            else {
LAB_0035c1b4:
              *(int *)(pCVar10 + 8) = *(int *)(pCVar10 + 8) + 1;
            }
            plVar9 = *(long **)pCVar1;
            *(CharAnimControllerComponent **)pCVar1 = pCVar10;
            if ((plVar9 != (long *)0x0) &&
               (iVar13 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar13, iVar13 == 0)) {
              (**(code **)(*plVar9 + 8))(plVar9);
              pCVar10 = *(CharAnimControllerComponent **)pCVar1;
            }
            if (pCVar10 == (CharAnimControllerComponent *)0x0) goto LAB_0035c280;
          }
          uVar11 = CharAnimControllerComponent::CanStartFalling(pCVar10);
          if ((uVar11 & 1) != 0) {
            pCVar10 = *(CharAnimControllerComponent **)(this + 400);
            this[0x25c] = (CharControllerComponent)0x1;
            if (pCVar10 == (CharAnimControllerComponent *)0x0) {
              pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
              if (pCVar10 == (CharAnimControllerComponent *)0x0) {
                ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this)
                ;
                pCVar10 = *(CharAnimControllerComponent **)(this + 0x98);
                if (pCVar10 != (CharAnimControllerComponent *)0x0) goto LAB_0035cedc;
              }
              else {
LAB_0035cedc:
                *(int *)(pCVar10 + 8) = *(int *)(pCVar10 + 8) + 1;
              }
              plVar9 = *(long **)pCVar1;
              *(CharAnimControllerComponent **)pCVar1 = pCVar10;
              if ((plVar9 != (long *)0x0) &&
                 (iVar13 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar13, iVar13 == 0)) {
                (**(code **)(*plVar9 + 8))(plVar9);
                pCVar10 = *(CharAnimControllerComponent **)pCVar1;
              }
            }
            CharAnimControllerComponent::StartFalling(pCVar10);
          }
        }
      }
    }
LAB_0035c280:
    fVar22 = 0.0;
    uVar20 = 0;
  }
  if (((this[0x224] != (CharControllerComponent)0x0) &&
      (fVar23 = *(float *)(this + 0x228), *(float *)(this + 0x228) = fVar23 - param_1,
      fVar23 - param_1 < 0.01)) &&
     (this[0x224] = (CharControllerComponent)0x0, *(float *)(this + 0x2f8) <= 0.01)) {
    lVar14 = *(long *)(this + 0x80);
    if (lVar14 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar14 = *(long *)(this + 0x80);
    }
    if ((*(char *)(lVar14 + 0x115) == '\0') && (this[0x1c8] == (CharControllerComponent)0x0)) {
      Swing(this);
    }
  }
  fVar21 = fVar21 * (float)iVar24;
  if (*(SceneObject **)(this + 0x2a8) != (SceneObject *)0x0) {
    *(float *)(this + 0x2b4) = *(float *)(this + 0x2b4) + param_1;
    lVar14 = SceneObject::ComponentWithInterface
                       (*(SceneObject **)(this + 0x2a8),(long)PhysicsObjectComponent::Interface);
    if (lVar14 != 0) {
      lVar15 = *(long *)(this + 0x80);
      if (lVar15 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar15 = *(long *)(this + 0x80);
      }
      if ((((0.1 <= *(float *)(lVar15 + 0x80)) || (*(float *)(lVar15 + 0x8c) <= 0.0)) ||
          (*(char *)(lVar15 + 0x90) != '\0')) || (*(int *)(this + 0x22c) != *(int *)(this + 0x2b0)))
      {
        uVar16 = 0;
        bVar6 = true;
LAB_0035c4c4:
        *(undefined1 *)(lVar14 + 0xf4) = uVar16;
      }
      else {
        if (this[700] == (CharControllerComponent)0x0) {
          plVar9 = *(long **)(this + 0x110);
          this[700] = (CharControllerComponent)0x1;
          if (plVar9 == (long *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x100),(Component *)this);
            plVar9 = *(long **)(this + 0x110);
            if (plVar9 != (long *)0x0) goto LAB_0035c384;
          }
          else {
LAB_0035c384:
            lVar15 = (**(code **)(*plVar9 + 0x108))();
            *(undefined4 *)(lVar15 + 0xc) = 0;
            plVar9 = *(long **)(this + 0x98);
            if (plVar9 == (long *)0x0) {
              ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
              plVar9 = *(long **)(this + 0x98);
            }
            plVar12 = *(long **)(this + 0x110);
            pcVar19 = *(code **)(*plVar9 + 0x108);
            if (plVar12 == (long *)0x0) {
              ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x100),(Component *)this);
              plVar12 = *(long **)(this + 0x110);
            }
            local_a8 = (long *)(**(code **)(*plVar12 + 0x108))();
            if (local_a8 != (long *)0x0) {
              *(int *)(local_a8 + 1) = (int)local_a8[1] + 1;
            }
            (*pcVar19)(0x3dcccccd,plVar9,&local_a8);
            if ((local_a8 != (long *)0x0) &&
               (iVar24 = (int)local_a8[1] + -1, *(int *)(local_a8 + 1) = iVar24, iVar24 == 0)) {
              (**(code **)(*local_a8 + 8))();
            }
          }
          pSVar8 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
          this[0x1c8] = (CharControllerComponent)0x1;
          if (pSVar8 == (SwingableWeaponControllerComponent *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1b0),(Component *)this);
            pSVar8 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
            if (pSVar8 != (SwingableWeaponControllerComponent *)0x0) goto LAB_0035c444;
          }
          else {
LAB_0035c444:
            SwingableWeaponControllerComponent::SetWeaponHidden(pSVar8,true);
          }
          pSVar8 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
          if (pSVar8 == (SwingableWeaponControllerComponent *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x198),(Component *)this);
            pSVar8 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
            if (pSVar8 == (SwingableWeaponControllerComponent *)0x0) goto LAB_0035c470;
          }
          SwingableWeaponControllerComponent::SetWeaponHidden(pSVar8,true);
        }
LAB_0035c470:
        fVar23 = *(float *)(this + 0x2b8);
        *(float *)(this + 0x2b8) = fVar23 + param_1;
        if (0.1 < fVar23 + param_1) {
          lVar15 = *(long *)(this + 0x80);
          if (lVar15 == 0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
            lVar15 = *(long *)(this + 0x80);
          }
          bVar6 = false;
          *(float *)(lVar15 + 0xd4) = fVar21;
          uVar16 = 1;
          *(float *)(lVar14 + 0xf8) = fVar21 * 0.8;
          goto LAB_0035c4c4;
        }
        bVar6 = false;
      }
      if (*(float *)(this + 0x2b4) <= 0.25) {
        if (!bVar6) goto LAB_0035c564;
        CVar3 = this[700];
      }
      else {
        *(undefined1 *)(lVar14 + 0xf4) = 0;
        plVar9 = *(long **)(this + 0x2a8);
        *(undefined8 *)(this + 0x2a8) = 0;
        if ((plVar9 != (long *)0x0) &&
           (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 == 0)) {
          (**(code **)(*plVar9 + 8))();
        }
        *(undefined4 *)(this + 0x2b8) = 0;
        CVar3 = this[700];
      }
      if ((CVar3 != (CharControllerComponent)0x0) &&
         ((this[700] = (CharControllerComponent)0x0, *(long *)(this + 0x110) != 0 ||
          (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x100),(Component *)this),
          *(long *)(this + 0x110) != 0)))) {
        if (*(long *)(this + 0x98) == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        }
        CharAnimControllerComponent::BlendToMoveAnimation(0.08);
      }
    }
  }
LAB_0035c564:
  lVar14 = *(long *)(this + 0x80);
  if (lVar14 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar14 = *(long *)(this + 0x80);
    *(float *)(lVar14 + 0xb0) = fVar21;
    if (lVar14 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar14 = *(long *)(this + 0x80);
      *(undefined4 *)(lVar14 + 0xb4) = uVar26;
      if (lVar14 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar14 = *(long *)(this + 0x80);
        *(float *)(lVar14 + 0xb8) = fVar22;
        if (lVar14 == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          lVar14 = *(long *)(this + 0x80);
        }
      }
      else {
        *(float *)(lVar14 + 0xb8) = fVar22;
      }
    }
    else {
      *(undefined4 *)(lVar14 + 0xb4) = uVar26;
      *(float *)(lVar14 + 0xb8) = fVar22;
    }
  }
  else {
    *(float *)(lVar14 + 0xb0) = fVar21;
    *(undefined4 *)(lVar14 + 0xb4) = uVar26;
    *(float *)(lVar14 + 0xb8) = fVar22;
  }
  *(undefined1 *)(lVar14 + 0xbc) = uVar20;
  lVar14 = *(long *)pCVar1;
  if (lVar14 == 0) {
    lVar14 = *(long *)(this + 0x98);
    if (lVar14 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      lVar14 = *(long *)(this + 0x98);
      if (lVar14 != 0) goto LAB_0035c88c;
    }
    else {
LAB_0035c88c:
      *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
    }
    plVar9 = *(long **)pCVar1;
    *(long *)pCVar1 = lVar14;
    if ((plVar9 != (long *)0x0) &&
       (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 == 0)) {
      (**(code **)(*plVar9 + 8))();
      lVar14 = *(long *)pCVar1;
    }
    if (lVar14 != 0) goto LAB_0035c8c8;
  }
  else {
LAB_0035c8c8:
    lVar14 = *(long *)(lVar14 + 0x170);
    if ((lVar14 == 0) ||
       ((*(float *)(lVar14 + 0x28) * 0.9 - *(float *)(lVar14 + 0xc)) *
        *(float *)(lVar14 + 0x30) * *(float *)(lVar14 + 0x34) <= 0.01)) {
      plVar9 = *(long **)(this + 0x80);
      if (plVar9 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        plVar9 = *(long **)(this + 0x80);
      }
      (**(code **)(*plVar9 + 200))(uVar25);
      plVar9 = *(long **)pCVar1;
      if (plVar9 == (long *)0x0) {
        plVar9 = *(long **)(this + 0x98);
        if (plVar9 == (long *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
          plVar9 = *(long **)(this + 0x98);
          if (plVar9 != (long *)0x0) goto LAB_0035cb78;
        }
        else {
LAB_0035cb78:
          *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
        }
        plVar12 = *(long **)pCVar1;
        *(long **)pCVar1 = plVar9;
        if ((plVar12 != (long *)0x0) &&
           (iVar24 = (int)plVar12[1] + -1, *(int *)(plVar12 + 1) = iVar24, iVar24 == 0)) {
          (**(code **)(*plVar12 + 8))(plVar12);
          plVar9 = *(long **)pCVar1;
        }
      }
      (**(code **)(*plVar9 + 200))(uVar25);
      plVar9 = *(long **)(this + 0x1a8);
      if (plVar9 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x198),(Component *)this);
        plVar9 = *(long **)(this + 0x1a8);
        if (plVar9 != (long *)0x0) goto LAB_0035ca78;
      }
      else {
LAB_0035ca78:
        (**(code **)(*plVar9 + 200))(uVar25);
      }
      plVar9 = *(long **)(this + 0x1c0);
      if (plVar9 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1b0),(Component *)this);
        plVar9 = *(long **)(this + 0x1c0);
        if (plVar9 == (long *)0x0) goto LAB_0035cab4;
      }
      (**(code **)(*plVar9 + 200))(uVar25);
    }
    else {
      fVar21 = param_1 / 5.0;
      iVar24 = 5;
      do {
        plVar9 = *(long **)(this + 0x80);
        if (plVar9 == (long *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          plVar9 = *(long **)(this + 0x80);
        }
        (**(code **)(*plVar9 + 200))(fVar21);
        plVar9 = *(long **)pCVar1;
        if (plVar9 == (long *)0x0) {
          plVar9 = *(long **)(this + 0x98);
          if (plVar9 == (long *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
            plVar9 = *(long **)(this + 0x98);
            if (plVar9 != (long *)0x0) goto LAB_0035c938;
          }
          else {
LAB_0035c938:
            *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
          }
          plVar12 = *(long **)pCVar1;
          *(long **)pCVar1 = plVar9;
          if ((plVar12 != (long *)0x0) &&
             (iVar13 = (int)plVar12[1] + -1, *(int *)(plVar12 + 1) = iVar13, iVar13 == 0)) {
            (**(code **)(*plVar12 + 8))(plVar12);
            plVar9 = *(long **)pCVar1;
          }
        }
        (**(code **)(*plVar9 + 200))(fVar21);
        plVar9 = *(long **)(this + 0x1a8);
        if (plVar9 == (long *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x198),(Component *)this);
          plVar9 = *(long **)(this + 0x1a8);
          if (plVar9 != (long *)0x0) goto LAB_0035c9d4;
        }
        else {
LAB_0035c9d4:
          (**(code **)(*plVar9 + 200))(fVar21);
        }
        plVar9 = *(long **)(this + 0x1c0);
        if (plVar9 == (long *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1b0),(Component *)this);
          plVar9 = *(long **)(this + 0x1c0);
          if (plVar9 != (long *)0x0) goto LAB_0035ca00;
        }
        else {
LAB_0035ca00:
          (**(code **)(*plVar9 + 200))(fVar21);
        }
        iVar24 = iVar24 + -1;
      } while (iVar24 != 0);
    }
  }
LAB_0035cab4:
  if (*(long *)(this + 0x298) == 0) {
LAB_0035cd7c:
    CVar3 = this[0x2bd];
  }
  else {
    if (this[0x2bd] == (CharControllerComponent)0x0) {
LAB_0035cd2c:
      if (*(float *)(this + 0x2a0) <= 0.05) {
        *(float *)(this + 0x2a0) = *(float *)(this + 0x2a0) + param_1;
      }
      else {
        plVar9 = *(long **)(this + 0x298);
        *(undefined8 *)(this + 0x298) = 0;
        if ((plVar9 != (long *)0x0) &&
           (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 == 0)) {
          (**(code **)(*plVar9 + 8))();
          CVar3 = this[0x2bd];
          goto joined_r0x0035cd6c;
        }
      }
      goto LAB_0035cd7c;
    }
    if (*(long *)(*(long *)(this + 0x298) + 0x20) == 0) {
      DropQuickly(this);
    }
    iVar24 = *(int *)(this + 0x2d0);
    if (iVar24 == 4) {
      if (0.0 < *(float *)(this + 0x2d4)) {
        fVar21 = *(float *)(this + 0x2d4) - param_1 / *(float *)(this + 0x2d8);
        *(float *)(this + 0x2d4) = fVar21;
        if (*(int *)(this + 0x250) != 0) {
          this[0x24c] = (CharControllerComponent)0x0;
        }
        if (fVar21 <= 0.7) {
          lVar14 = *(long *)(this + 0x80);
          lVar15 = *(long *)(this + 0x298);
          if (lVar14 == 0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
            lVar14 = *(long *)(this + 0x80);
          }
          iVar24 = *(int *)(lVar14 + 0x70);
          *(undefined4 *)(lVar15 + 0x6c) = 0x438c0000;
          *(float *)(lVar15 + 0x68) = (float)iVar24 * 300.0;
          if (this[0x2bd] != (CharControllerComponent)0x0) {
            SceneObject::HandleMessage(*(SceneObject **)(this + 0x298),0x11,(void *)0x0);
            SceneObject::RemoveChildObject
                      (*(SceneObject **)(this + 0x28),*(SceneObject **)(this + 0x298),false);
            plVar9 = *(long **)(this + 0x298);
            *(undefined8 *)(this + 0x298) = 0;
            if ((plVar9 != (long *)0x0) &&
               (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 == 0)) {
              (**(code **)(*plVar9 + 8))();
            }
            this[0x2bd] = (CharControllerComponent)0x0;
            *(undefined4 *)(this + 0x2d0) = 0;
          }
          *(undefined4 *)(this + 0x2d0) = 4;
        }
      }
LAB_0035cd10:
      CVar3 = this[0x2bd];
    }
    else {
      if (iVar24 == 3) {
        if ((0.0 < *(float *)(this + 0x2d4)) &&
           (fVar21 = *(float *)(this + 0x2d4) - param_1 / *(float *)(this + 0x2d8),
           *(float *)(this + 0x2d4) = fVar21, fVar21 <= 0.0)) {
          *(undefined4 *)(this + 0x2d4) = 0;
          if (this[0x2bd] != (CharControllerComponent)0x0) {
            SceneObject::HandleMessage(*(SceneObject **)(this + 0x298),0x11,(void *)0x0);
            SceneObject::RemoveChildObject
                      (*(SceneObject **)(this + 0x28),*(SceneObject **)(this + 0x298),false);
            plVar9 = *(long **)(this + 0x298);
            *(undefined8 *)(this + 0x298) = 0;
            if ((plVar9 != (long *)0x0) &&
               (iVar24 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar24, iVar24 == 0)) {
              (**(code **)(*plVar9 + 8))();
            }
            this[0x2bd] = (CharControllerComponent)0x0;
            *(undefined4 *)(this + 0x2d0) = 0;
          }
          goto LAB_0035cd2c;
        }
        goto LAB_0035cd10;
      }
      if (((iVar24 != 1) || (1.0 <= *(float *)(this + 0x2d4))) ||
         (fVar21 = *(float *)(this + 0x2d4) + param_1 / *(float *)(this + 0x2d8),
         *(float *)(this + 0x2d4) = fVar21, fVar21 < 1.0)) goto LAB_0035cd10;
      lVar14 = *(long *)(this + 0x80);
      *(undefined8 *)(this + 0x2d0) = 0x3f80000000000002;
      if (lVar14 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar14 = *(long *)(this + 0x80);
      }
      *(undefined1 *)(lVar14 + 0x114) = 0;
      SceneObject::HandleMessage(*(SceneObject **)(this + 0x28),0x12,*(void **)(this + 0x298));
      CVar3 = this[0x2bd];
    }
    if (CVar3 == (CharControllerComponent)0x0) goto LAB_0035cd2c;
    UpdatePickupObjectPosition(this);
    CVar3 = this[0x2bd];
  }
joined_r0x0035cd6c:
  if (((CVar3 == (CharControllerComponent)0x0) && (*(int *)(this + 0x2d0) == 4)) &&
     (fVar21 = *(float *)(this + 0x2d4) - param_1 / *(float *)(this + 0x2d8),
     *(float *)(this + 0x2d4) = fVar21, fVar21 <= 0.0)) {
    *(undefined4 *)(this + 0x2d0) = 0;
  }
LAB_0035cdb0:
  if (*(long *)(lVar5 + 0x28) != local_98) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::CharControllerComponent::SetWeaponsHidden(bool)
// source: libswordigo_v1.4.12.so.c:110607-110632 (impl)
// address: 0x001f36eb
void __thiscall
Caver::CharControllerComponent::SetWeaponsHidden(CharControllerComponent *this,bool param_1)

{
  SwingableWeaponControllerComponent *pSVar1;
  
  pSVar1 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
  this[0x1c8] = (CharControllerComponent)param_1;
  if (pSVar1 == (SwingableWeaponControllerComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1b0),(Component *)this);
    pSVar1 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
    if (pSVar1 == (SwingableWeaponControllerComponent *)0x0) goto LAB_0035cfcc;
  }
  SwingableWeaponControllerComponent::SetWeaponHidden(pSVar1,param_1);
LAB_0035cfcc:
  pSVar1 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
  if (pSVar1 == (SwingableWeaponControllerComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x198),(Component *)this);
    pSVar1 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
    if (pSVar1 == (SwingableWeaponControllerComponent *)0x0) {
      return;
    }
  }
  SwingableWeaponControllerComponent::SetWeaponHidden(pSVar1,param_1);
  return;
}


// Caver::CharControllerComponent::CanSwing()
// source: libswordigo_v1.4.12.so.c:110638-110656 (impl)
// address: 0x001f3737
bool __thiscall Caver::CharControllerComponent::CanSwing(CharControllerComponent *this)

{
  char cVar1;
  
  if (*(float *)(this + 0x2f8) <= 0.01) {
    if (*(long *)(this + 0x80) == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      cVar1 = *(char *)(*(long *)(this + 0x80) + 0x115);
    }
    else {
      cVar1 = *(char *)(*(long *)(this + 0x80) + 0x115);
    }
    if (cVar1 == '\0') {
      return this[0x1c8] == (CharControllerComponent)0x0;
    }
  }
  return false;
}


// Caver::CharControllerComponent::Swing()
// source: libswordigo_v1.4.12.so.c:110664-111009 (impl)
// address: 0x001f3755
void __thiscall Caver::CharControllerComponent::Swing(CharControllerComponent *this)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  intrusive_ptr *piVar7;
  string *psVar8;
  char *pcVar9;
  Component *pCVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  CharAnimControllerComponent *this_00;
  SwingableWeaponControllerComponent *pSVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 *local_a8;
  long local_a0;
  long *local_98;
  long *local_90;
  long *local_80 [2];
  char acStack_6c [4];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar11 = *(long *)(this + 400);
  if (lVar11 == 0) {
    lVar11 = *(long *)(this + 0x98);
    if (lVar11 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      lVar11 = *(long *)(this + 0x98);
      if (lVar11 != 0) goto LAB_0035d0cc;
    }
    else {
LAB_0035d0cc:
      *(int *)(lVar11 + 8) = *(int *)(lVar11 + 8) + 1;
    }
    plVar6 = *(long **)(this + 400);
    *(long *)(this + 400) = lVar11;
    if ((plVar6 != (long *)0x0) &&
       (iVar5 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar5, iVar5 == 0)) {
      (**(code **)(*plVar6 + 8))();
      lVar11 = *(long *)(this + 400);
    }
    if (lVar11 == 0) goto LAB_0035d794;
  }
  lVar13 = *(long *)(lVar11 + 0x170);
  if ((lVar13 != 0) &&
     (0.01 < (*(float *)(lVar13 + 0x28) * 0.9 - *(float *)(lVar13 + 0xc)) *
             *(float *)(lVar13 + 0x30) * *(float *)(lVar13 + 0x34))) {
    if (lVar11 == 0) {
      lVar11 = *(long *)(this + 0x98);
      if (lVar11 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        lVar11 = *(long *)(this + 0x98);
        if (lVar11 != 0) goto LAB_0035d5e8;
      }
      else {
LAB_0035d5e8:
        *(int *)(lVar11 + 8) = *(int *)(lVar11 + 8) + 1;
      }
      plVar6 = *(long **)(this + 400);
      *(long *)(this + 400) = lVar11;
      if ((plVar6 == (long *)0x0) ||
         (iVar5 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar5, iVar5 != 0)) goto LAB_0035d138;
      (**(code **)(*plVar6 + 8))();
      lVar11 = *(long *)(*(long *)(this + 400) + 0x170);
      if (lVar11 == 0) goto LAB_0035d628;
LAB_0035d140:
      fVar15 = (*(float *)(lVar11 + 0x28) * 0.9 - *(float *)(lVar11 + 0xc)) *
               *(float *)(lVar11 + 0x30) * *(float *)(lVar11 + 0x34);
      if (0.25 <= fVar15) goto LAB_0035d794;
    }
    else {
LAB_0035d138:
      lVar11 = *(long *)(lVar11 + 0x170);
      if (lVar11 != 0) goto LAB_0035d140;
LAB_0035d628:
      fVar15 = 0.0;
    }
    this[0x224] = (CharControllerComponent)0x1;
    *(float *)(this + 0x228) = fVar15 + 0.01;
    goto LAB_0035d794;
  }
  if (*(int *)(this + 0x218) == 0) goto LAB_0035d794;
  if (this[0x244] != (CharControllerComponent)0x0) {
    this[0x244] = (CharControllerComponent)0x0;
  }
  if (0.8 < *(float *)(this + 0x220)) {
    *(undefined4 *)(this + 0x21c) = 0;
  }
  lVar11 = *(long *)(this + 0x80);
  if (lVar11 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar11 = *(long *)(this + 0x80);
  }
  if (0.1 <= *(float *)(lVar11 + 0x80)) {
    if (lVar11 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar11 = *(long *)(this + 0x80);
    }
LAB_0035d1e8:
    if (*(float *)(lVar11 + 0xd8) < *(float *)(this + 0x26c) * 0.6) {
      *(undefined4 *)(this + 0x21c) = 2;
    }
  }
  else if (*(float *)(lVar11 + 0x8c) <= 0.0) goto LAB_0035d1e8;
  iVar5 = *(int *)(this + 0x21c);
  if (iVar5 == 2) {
    piVar7 = (intrusive_ptr *)AudioSystem::sharedSystem();
    psVar8 = (string *)SoundLibrary::sharedLibrary();
    iVar5 = fastrandom();
    local_a8 = &DAT_007fd2f8;
    pcVar9 = boost::detail::lcast_put_unsigned<>(iVar5 % 2 + 1,acStack_6c);
    FUN_00669e1c(&local_a8,0,DAT_007fd2e0,pcVar9,(long)acStack_6c - (long)pcVar9);
    FUN_0035a030(&local_a0,"hiro_attack",&local_a8);
    SoundLibrary::EffectForName(psVar8);
    AudioSystem::PlaySoundEffect(piVar7,1.0);
    if ((local_90 != (long *)0x0) &&
       (iVar5 = (int)local_90[1] + -1, *(int *)(local_90 + 1) = iVar5, iVar5 == 0)) {
      (**(code **)(*local_90 + 8))();
    }
    if ((local_98 != (long *)0x0) &&
       (iVar5 = (int)local_98[1] + -1, *(int *)(local_98 + 1) = iVar5, iVar5 == 0)) {
      (**(code **)(*local_98 + 8))();
    }
    if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
      piVar12 = (int *)(local_a0 + -8);
      do {
        iVar5 = *piVar12;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar3) {
          *piVar12 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 < 1) {
        operator_delete((undefined8 *)(local_a0 + -0x18));
      }
    }
    if ((undefined8 *)(local_a8 + -0x18) != &DAT_007fd2e0) {
      piVar12 = (int *)(local_a8 + -8);
      do {
        iVar5 = *piVar12;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar3) {
          *piVar12 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 < 1) {
        operator_delete(local_a8 + -0x18);
      }
    }
    iVar5 = *(int *)(this + 0x21c);
  }
  pCVar10 = (Component *)
            (**(code **)(*(long *)(this + (long)iVar5 * 0x18 + 0x1d0) + 0x18))
                      (this + (long)iVar5 * 0x18 + 0x1d0,this);
  *(undefined4 *)(this + 0x220) = 0;
  iVar5 = 0;
  if (*(int *)(this + 0x21c) + 1 < *(int *)(this + 0x218)) {
    iVar5 = *(int *)(this + 0x21c) + 1;
  }
  *(int *)(this + 0x21c) = iVar5;
  if ((*(long *)(pCVar10 + 0x80) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar10 + 0x70),pCVar10),
     *(long *)(pCVar10 + 0x80) == 0)) goto LAB_0035d794;
  this_00 = *(CharAnimControllerComponent **)(this + 400);
  if (this_00 == (CharAnimControllerComponent *)0x0) {
    this_00 = *(CharAnimControllerComponent **)(this + 0x98);
    if (this_00 == (CharAnimControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      this_00 = *(CharAnimControllerComponent **)(this + 0x98);
      if (this_00 != (CharAnimControllerComponent *)0x0) goto LAB_0035d458;
    }
    else {
LAB_0035d458:
      *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
    }
    plVar6 = *(long **)(this + 400);
    *(CharAnimControllerComponent **)(this + 400) = this_00;
    if ((plVar6 == (long *)0x0) ||
       (iVar5 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar5, iVar5 != 0)) goto LAB_0035d380;
    (**(code **)(*plVar6 + 8))();
    this_00 = *(CharAnimControllerComponent **)(this + 400);
    plVar6 = *(long **)(pCVar10 + 0x80);
  }
  else {
LAB_0035d380:
    plVar6 = *(long **)(pCVar10 + 0x80);
  }
  if (plVar6 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar10 + 0x70),pCVar10);
    plVar6 = *(long **)(pCVar10 + 0x80);
  }
  local_80[0] = (long *)(**(code **)(*plVar6 + 0x108))();
  if (local_80[0] != (long *)0x0) {
    *(int *)(local_80[0] + 1) = (int)local_80[0][1] + 1;
  }
  CharAnimControllerComponent::SwingWithAnimation(this_00,(intrusive_ptr *)local_80);
  if ((local_80[0] == (long *)0x0) ||
     (iVar5 = (int)local_80[0][1] + -1, *(int *)(local_80[0] + 1) = iVar5, iVar5 != 0)) {
    plVar6 = *(long **)(pCVar10 + 0x80);
  }
  else {
    (**(code **)(*local_80[0] + 8))();
    plVar6 = *(long **)(pCVar10 + 0x80);
  }
  if (plVar6 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar10 + 0x70),pCVar10);
    plVar6 = *(long **)(pCVar10 + 0x80);
  }
  plVar6 = (long *)(**(code **)(*plVar6 + 0x108))();
  if (plVar6 != (long *)0x0) {
    *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
  }
  fVar15 = *(float *)(plVar6 + 5) / (*(float *)(plVar6 + 6) * *(float *)((long)plVar6 + 0x34));
  if (plVar6[3] == 0) {
    fVar17 = 0.0;
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(plVar6[3] + 8);
    fVar17 = (float)iVar5;
  }
  pSVar14 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
  fVar17 = fVar15 * (*(float *)(pCVar10 + 0x88) / fVar17);
  fVar15 = fVar15 * (*(float *)(pCVar10 + 0x8c) / (float)iVar5);
  if (pSVar14 == (SwingableWeaponControllerComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x198),(Component *)this);
    pSVar14 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
    if (pSVar14 != (SwingableWeaponControllerComponent *)0x0) goto LAB_0035d4d4;
  }
  else {
LAB_0035d4d4:
    if (pCVar10[0x91] != (Component)0x0) {
      lVar11 = *(long *)(this + 0x80);
      if (lVar11 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar11 = *(long *)(this + 0x80);
      }
      SwingableWeaponControllerComponent::StartSwing
                (pSVar14,*(int *)(lVar11 + 0x70),fVar17,fVar15 - fVar17);
    }
  }
  pSVar14 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
  if (pSVar14 == (SwingableWeaponControllerComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1b0),(Component *)this);
    pSVar14 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
    if (pSVar14 != (SwingableWeaponControllerComponent *)0x0) goto LAB_0035d524;
  }
  else {
LAB_0035d524:
    if (pCVar10[0x90] != (Component)0x0) {
      lVar11 = *(long *)(this + 0x80);
      if (lVar11 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar11 = *(long *)(this + 0x80);
      }
      SwingableWeaponControllerComponent::StartSwing
                (pSVar14,*(int *)(lVar11 + 0x70),fVar17,fVar15 - fVar17);
    }
  }
  *(undefined4 *)(this + 0x22c) = 0;
  lVar11 = *(long *)(this + 0x80);
  fVar15 = *(float *)(*(long *)(this + 0x28) + 0x68);
  uVar1 = *(undefined4 *)(*(long *)(this + 0x28) + 0x6c);
  if (lVar11 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar11 = *(long *)(this + 0x80);
  }
  if (0.1 <= *(float *)(lVar11 + 0x80)) {
    if (lVar11 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar11 = *(long *)(this + 0x80);
    }
    iVar5 = *(int *)(lVar11 + 0x70);
joined_r0x0035d5c4:
    fVar17 = 10.0;
    if (-1 < iVar5) goto LAB_0035d6c8;
LAB_0035d664:
    fVar18 = -fVar17;
    if (fVar15 <= fVar18) goto LAB_0035d6c8;
    if (lVar11 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar11 = *(long *)(this + 0x80);
    }
    fVar16 = fVar15 - fVar17 * *(float *)(lVar11 + 0xa8);
    if ((fVar18 < fVar16) && (fVar18 = fVar16, lVar11 == 0)) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      fVar18 = fVar15 - fVar17 * *(float *)(*(long *)(this + 0x80) + 0xa8);
    }
  }
  else {
    if (*(float *)(lVar11 + 0x8c) <= 0.0) {
      iVar5 = *(int *)(lVar11 + 0x70);
      goto joined_r0x0035d5c4;
    }
    fVar17 = 150.0;
    iVar5 = *(int *)(lVar11 + 0x70);
    if (iVar5 < 0) goto LAB_0035d664;
LAB_0035d6c8:
    if (lVar11 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar11 = *(long *)(this + 0x80);
      iVar5 = *(int *)(lVar11 + 0x70);
    }
    fVar18 = fVar15;
    if ((0 < iVar5) && (fVar15 < fVar17)) {
      if (lVar11 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar11 = *(long *)(this + 0x80);
      }
      fVar16 = fVar17 * *(float *)(lVar11 + 0xa8) + fVar15;
      fVar18 = fVar17;
      if ((fVar16 < fVar17) && (fVar18 = fVar16, lVar11 == 0)) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        fVar18 = fVar17 * *(float *)(*(long *)(this + 0x80) + 0xa8) + fVar15;
      }
    }
  }
  lVar11 = *(long *)(this + 0x28);
  *(float *)(lVar11 + 0x68) = fVar18;
  *(undefined4 *)(lVar11 + 0x6c) = uVar1;
  iVar5 = (int)plVar6[1] + -1;
  *(int *)(plVar6 + 1) = iVar5;
  if (iVar5 == 0) {
    (**(code **)(*plVar6 + 8))(plVar6);
  }
LAB_0035d794:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CharControllerComponent::DropQuickly()
// source: libswordigo_v1.4.12.so.c:111015-111051 (impl)
// address: 0x001f3c89
void __thiscall Caver::CharControllerComponent::DropQuickly(CharControllerComponent *this)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  if (this[0x2bd] != (CharControllerComponent)0x0) {
    SceneObject::HandleMessage(*(SceneObject **)(this + 0x298),0x11,(void *)0x0);
    SceneObject::RemoveChildObject
              (*(SceneObject **)(this + 0x28),*(SceneObject **)(this + 0x298),false);
    plVar2 = *(long **)(this + 0x298);
    *(undefined8 *)(this + 0x298) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
    this[0x2bd] = (CharControllerComponent)0x0;
    *(undefined4 *)(this + 0x2d0) = 0;
  }
  lVar3 = *(long *)(this + 0x98);
  if (lVar3 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar3 = *(long *)(this + 0x98);
    if (lVar3 == 0) goto LAB_0035daa8;
  }
  *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
LAB_0035daa8:
  plVar2 = *(long **)(this + 400);
  *(long *)(this + 400) = lVar3;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  SetInitialAnimationControllerState(this);
  return;
}


// Caver::CharControllerComponent::StopJumping()
// source: libswordigo_v1.4.12.so.c:111083-111088 (impl)
// address: 0x001f3cfd
void __thiscall Caver::CharControllerComponent::StopJumping(CharControllerComponent *this)

{
  this[0x24c] = (CharControllerComponent)0x0;
  return;
}


// Caver::CharControllerComponent::UpdatePickupObjectPosition()
// source: libswordigo_v1.4.12.so.c:111094-111137 (impl)
// address: 0x001f3d05
void __thiscall
Caver::CharControllerComponent::UpdatePickupObjectPosition(CharControllerComponent *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  SceneObject *this_00;
  float fVar4;
  float fVar5;
  float local_48;
  float local_44;
  undefined8 local_40;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (100000.0 < *(float *)(this + 0x2e4)) {
    lVar3 = *(long *)(this + 0x298);
    TargetPickupObjectPosition();
    *(ulong *)(this + 0x2e4) =
         CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x70) >> 0x20) -
                  (float)((ulong)local_40 >> 0x20),
                  (float)*(undefined8 *)(lVar3 + 0x70) - (float)local_40);
  }
  this_00 = *(SceneObject **)(this + 0x298);
  TargetPickupObjectPosition();
  fVar4 = *(float *)(this + 0x2e4) * (1.0 - *(float *)(this + 0x2d4)) + local_48;
  fVar5 = (1.0 - *(float *)(this + 0x2d4)) * *(float *)(this + 0x2e8) + local_44;
  if ((0.0001 < ABS(fVar4 - *(float *)(this_00 + 0x70))) ||
     (0.0001 < ABS(fVar5 - *(float *)(this_00 + 0x74)))) {
    *(float *)(this_00 + 0x70) = fVar4;
    *(float *)(this_00 + 0x74) = fVar5;
    if (this_00[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(this_00);
      this_00[0xb4] = (SceneObject)0x1;
    }
  }
  *(undefined8 *)(*(long *)(this + 0x298) + 0x68) = *(undefined8 *)(*(long *)(this + 0x28) + 0x68);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CharControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:111154-111338 (impl)
// address: 0x001f3dd1
undefined8 __thiscall
Caver::CharControllerComponent::HandleMessage
          (CharControllerComponent *this,int param_1,void *param_2)

{
  int iVar1;
  long *plVar2;
  SoundEffectComponent *this_00;
  CharAnimControllerComponent *this_01;
  SwingableWeaponControllerComponent *pSVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  
  switch(param_1) {
  case 7:
    if (*(char *)(*(long *)param_2 + 0x17b) != '\0') {
      lVar6 = *(long *)((long)param_2 + 8);
      iVar4 = *(int *)(lVar6 + 0x180);
      if (iVar4 != 3) {
        if (iVar4 == 2) {
          if (0.1 <= ABS(*(float *)((long)param_2 + 0x2c))) {
            return 0;
          }
          iVar4 = *(int *)(this + 0x22c);
          if (iVar4 == 0) {
            return 0;
          }
          if (0.0 <= *(float *)((long)param_2 + 0x28) * (float)iVar4) {
            return 0;
          }
          lVar6 = *(long *)(lVar6 + 0x28);
          if (lVar6 != 0) {
            *(int *)(lVar6 + 8) = *(int *)(lVar6 + 8) + 1;
          }
          plVar2 = *(long **)(this + 0x2a8);
          *(long *)(this + 0x2a8) = lVar6;
          if ((plVar2 != (long *)0x0) &&
             (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
            (**(code **)(*plVar2 + 8))();
            iVar4 = *(int *)(this + 0x22c);
          }
          *(int *)(this + 0x2b0) = iVar4;
          *(undefined4 *)(this + 0x2b4) = 0;
          return 0;
        }
        if (iVar4 != 1) {
          return 0;
        }
      }
      if (this[0x2bd] == (CharControllerComponent)0x0) {
        if (iVar4 == 3) {
          lVar5 = *(long *)(lVar6 + 0x28);
          *(undefined4 *)(this + 0x290) = 3;
        }
        else {
          lVar7 = *(long *)(this + 0x80);
          if (lVar7 == 0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
            lVar7 = *(long *)(this + 0x80);
          }
          lVar5 = *(long *)(lVar6 + 0x28);
          if ((*(float *)(lVar5 + 0x70) - *(float *)(*(long *)(this + 0x28) + 0x70)) *
              (float)*(int *)(lVar7 + 0x70) <= 0.0) {
            return 0;
          }
          *(undefined4 *)(this + 0x290) = *(undefined4 *)(lVar6 + 0x180);
        }
        if (lVar5 != 0) {
          *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
        }
        plVar2 = *(long **)(this + 0x298);
        *(long *)(this + 0x298) = lVar5;
        if ((plVar2 != (long *)0x0) &&
           (iVar4 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar4, iVar4 == 0)) {
          (**(code **)(*plVar2 + 8))();
        }
        *(undefined4 *)(this + 0x2a0) = 0;
      }
    }
    break;
  case 10:
    if (*(int *)(*(long *)param_2 + 0xb4) != 1) {
      *(undefined4 *)(this + 0x260) = 0;
    }
    if (this[0x244] != (CharControllerComponent)0x0) {
      this[0x244] = (CharControllerComponent)0x0;
    }
    Hurt(this);
    break;
  case 0xb:
    if (this[0x244] != (CharControllerComponent)0x0) {
      this[0x244] = (CharControllerComponent)0x0;
    }
    Die(this);
    break;
  case 0x15:
    fVar9 = *(float *)((long)param_2 + 0x1c);
    lVar6 = *(long *)param_2;
    fVar8 = *(float *)((long)param_2 + 0x2c);
    if (lVar6 != 0) {
      *(int *)(lVar6 + 8) = *(int *)(lVar6 + 8) + 1;
    }
    plVar2 = *(long **)(this + 0x288);
    *(long *)(this + 0x288) = lVar6;
    if ((plVar2 != (long *)0x0) &&
       (iVar4 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
    if ((fVar8 < -0.7) && (*(int *)(this + 0x250) == 3)) {
      this[0x24c] = (CharControllerComponent)0x0;
    }
    if (((0.7 < fVar8) && (fVar9 < -250.0)) && (this[0x25c] != (CharControllerComponent)0x0)) {
      this_00 = *(SoundEffectComponent **)(this + 0x188);
      if (this_00 == (SoundEffectComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x178),(Component *)this);
        this_00 = *(SoundEffectComponent **)(this + 0x188);
        if (this_00 == (SoundEffectComponent *)0x0) goto LAB_0035ddf8;
      }
      SoundEffectComponent::Play(this_00);
    }
LAB_0035ddf8:
    if ((ABS(fVar8) < 0.4) && (this[0x244] != (CharControllerComponent)0x0)) {
      this[0x244] = (CharControllerComponent)0x0;
    }
    lVar6 = *(long *)(this + 0x80);
    if (lVar6 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar6 = *(long *)(this + 0x80);
    }
    if (((*(float *)(lVar6 + 0x80) < 0.1) && (0.0 < *(float *)(lVar6 + 0x8c))) &&
       ((*(char *)(lVar6 + 0x90) == '\0' &&
        (this[0x25c] = (CharControllerComponent)0x0, *(int *)(this + 0x250) == 0)))) {
      this_01 = *(CharAnimControllerComponent **)(this + 400);
      if (this_01 == (CharAnimControllerComponent *)0x0) {
        this_01 = *(CharAnimControllerComponent **)(this + 0x98);
        if (this_01 == (CharAnimControllerComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
          this_01 = *(CharAnimControllerComponent **)(this + 0x98);
          if (this_01 != (CharAnimControllerComponent *)0x0) goto LAB_0035de88;
        }
        else {
LAB_0035de88:
          *(int *)(this_01 + 8) = *(int *)(this_01 + 8) + 1;
        }
        plVar2 = *(long **)(this + 400);
        *(CharAnimControllerComponent **)(this + 400) = this_01;
        if ((plVar2 != (long *)0x0) &&
           (iVar4 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar4, iVar4 == 0)) {
          (**(code **)(*plVar2 + 8))(plVar2);
          this_01 = *(CharAnimControllerComponent **)(this + 400);
        }
        if (this_01 == (CharAnimControllerComponent *)0x0) goto LAB_0035decc;
      }
      CharAnimControllerComponent::StandOnGround(this_01);
    }
LAB_0035decc:
    if (this[0x2bd] != (CharControllerComponent)0x0) {
      UpdatePickupObjectPosition(this);
    }
    pSVar3 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
    if (pSVar3 == (SwingableWeaponControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x198),(Component *)this);
      pSVar3 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
      if (pSVar3 != (SwingableWeaponControllerComponent *)0x0) goto LAB_0035def8;
    }
    else {
LAB_0035def8:
      SwingableWeaponControllerComponent::UpdateWeaponTransform(pSVar3);
    }
    pSVar3 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
    if (pSVar3 == (SwingableWeaponControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1b0),(Component *)this);
      pSVar3 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
      if (pSVar3 == (SwingableWeaponControllerComponent *)0x0) {
        return 0;
      }
    }
    SwingableWeaponControllerComponent::UpdateWeaponTransform(pSVar3);
  }
  return 0;
}


// Caver::CharControllerComponent::ResetAirJumpCount()
// source: libswordigo_v1.4.12.so.c:111344-111349 (impl)
// address: 0x001f4085
void __thiscall Caver::CharControllerComponent::ResetAirJumpCount(CharControllerComponent *this)

{
  *(undefined4 *)(this + 0x260) = 0;
  return;
}


// Caver::CharControllerComponent::Hurt()
// source: libswordigo_v1.4.12.so.c:111356-111526 (impl)
// address: 0x001f408d
void __thiscall Caver::CharControllerComponent::Hurt(CharControllerComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  SwingableWeaponControllerComponent *pSVar6;
  string *psVar7;
  CharAnimControllerComponent *this_00;
  long *plVar8;
  long lVar9;
  code *pcVar10;
  undefined1 auStack_58 [8];
  long *local_50;
  long *local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*(int *)(this + 0x2d0) != 0) {
    DropQuickly(this);
  }
  lVar9 = *(long *)(this + 400);
  if (lVar9 == 0) {
    lVar9 = *(long *)(this + 0x98);
    if (lVar9 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      lVar9 = *(long *)(this + 0x98);
      if (lVar9 != 0) goto LAB_0035e098;
    }
    else {
LAB_0035e098:
      *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
    }
    plVar5 = *(long **)(this + 400);
    *(long *)(this + 400) = lVar9;
    if ((plVar5 != (long *)0x0) &&
       (iVar3 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar5 + 8))();
      lVar9 = *(long *)(this + 400);
    }
    if (lVar9 != 0) goto LAB_0035e0d4;
  }
  else {
LAB_0035e0d4:
    lVar9 = *(long *)(lVar9 + 0x170);
    if ((lVar9 != 0) &&
       (0.01 < (*(float *)(lVar9 + 0x28) * 0.9 - *(float *)(lVar9 + 0xc)) *
               *(float *)(lVar9 + 0x30) * *(float *)(lVar9 + 0x34))) {
      pSVar6 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
      if (pSVar6 == (SwingableWeaponControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1b0),(Component *)this);
        pSVar6 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
        if (pSVar6 != (SwingableWeaponControllerComponent *)0x0) goto LAB_0035e12c;
      }
      else {
LAB_0035e12c:
        SwingableWeaponControllerComponent::StopSwing(pSVar6);
      }
      pSVar6 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
      if (pSVar6 == (SwingableWeaponControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x198),(Component *)this);
        pSVar6 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
        if (pSVar6 == (SwingableWeaponControllerComponent *)0x0) goto LAB_0035e150;
      }
      SwingableWeaponControllerComponent::StopSwing(pSVar6);
    }
  }
LAB_0035e150:
  if (*(int *)(this + 0x250) != 0) {
    this[0x24c] = (CharControllerComponent)0x0;
  }
  psVar7 = (string *)AudioSystem::sharedSystem();
  FUN_00666bb8(&local_50,&LAB_00687b24,auStack_58);
  AudioSystem::PlaySoundEffectWithName(psVar7,1.0);
  if ((local_48 != (long *)0x0) &&
     (iVar3 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_48 + 8))();
  }
  if (local_50 + -3 == &DAT_007fd2e0) {
LAB_0035e1c8:
    plVar5 = *(long **)(this + 0x128);
  }
  else {
    plVar5 = local_50 + -1;
    do {
      lVar9 = *plVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar2) {
        *(int *)plVar5 = (int)lVar9 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (0 < (int)lVar9) goto LAB_0035e1c8;
    operator_delete(local_50 + -3);
    plVar5 = *(long **)(this + 0x128);
  }
  if (plVar5 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x118),(Component *)this);
    plVar5 = *(long **)(this + 0x128);
    if (plVar5 == (long *)0x0) goto LAB_0035e28c;
  }
  lVar9 = (**(code **)(*plVar5 + 0x108))();
  *(undefined4 *)(lVar9 + 0xc) = 0;
  this_00 = *(CharAnimControllerComponent **)(this + 400);
  if (this_00 == (CharAnimControllerComponent *)0x0) {
    this_00 = *(CharAnimControllerComponent **)(this + 0x98);
    if (this_00 == (CharAnimControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      this_00 = *(CharAnimControllerComponent **)(this + 0x98);
      if (this_00 != (CharAnimControllerComponent *)0x0) goto LAB_0035e2cc;
    }
    else {
LAB_0035e2cc:
      *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
    }
    plVar5 = *(long **)(this + 400);
    *(CharAnimControllerComponent **)(this + 400) = this_00;
    if ((plVar5 != (long *)0x0) &&
       (iVar3 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar5 + 8))(plVar5);
      this_00 = *(CharAnimControllerComponent **)(this + 400);
    }
  }
  CharAnimControllerComponent::StopAction(this_00);
  plVar5 = *(long **)(this + 400);
  if (plVar5 == (long *)0x0) {
    plVar5 = *(long **)(this + 0x98);
    if (plVar5 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      plVar5 = *(long **)(this + 0x98);
      if (plVar5 != (long *)0x0) goto LAB_0035e328;
    }
    else {
LAB_0035e328:
      *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
    }
    plVar8 = *(long **)(this + 400);
    *(long **)(this + 400) = plVar5;
    if ((plVar8 != (long *)0x0) &&
       (iVar3 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar8 + 8))();
      plVar5 = *(long **)(this + 400);
    }
  }
  plVar8 = *(long **)(this + 0x128);
  pcVar10 = *(code **)(*plVar5 + 0x108);
  if (plVar8 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x118),(Component *)this);
    plVar8 = *(long **)(this + 0x128);
  }
  local_50 = (long *)(**(code **)(*plVar8 + 0x108))();
  if (local_50 != (long *)0x0) {
    *(int *)(local_50 + 1) = (int)local_50[1] + 1;
  }
  (*pcVar10)(0x3da3d70a,plVar5,&local_50);
  if ((local_50 != (long *)0x0) &&
     (iVar3 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_50 + 8))();
  }
  *(undefined4 *)(this + 0x2f8) = 0x3ecccccd;
LAB_0035e28c:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::CharControllerComponent::Die()
// source: libswordigo_v1.4.12.so.c:111533-111703 (impl)
// address: 0x001f41e1
void __thiscall Caver::CharControllerComponent::Die(CharControllerComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  SwingableWeaponControllerComponent *pSVar6;
  string *psVar7;
  CharAnimControllerComponent *this_00;
  long *plVar8;
  long lVar9;
  code *pcVar10;
  undefined1 auStack_58 [8];
  long *local_50;
  long *local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*(int *)(this + 0x2d0) != 0) {
    DropQuickly(this);
  }
  lVar9 = *(long *)(this + 400);
  if (lVar9 == 0) {
    lVar9 = *(long *)(this + 0x98);
    if (lVar9 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      lVar9 = *(long *)(this + 0x98);
      if (lVar9 != 0) goto LAB_0035e4c0;
    }
    else {
LAB_0035e4c0:
      *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
    }
    plVar5 = *(long **)(this + 400);
    *(long *)(this + 400) = lVar9;
    if ((plVar5 != (long *)0x0) &&
       (iVar3 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar5 + 8))();
      lVar9 = *(long *)(this + 400);
    }
    if (lVar9 != 0) goto LAB_0035e4fc;
  }
  else {
LAB_0035e4fc:
    lVar9 = *(long *)(lVar9 + 0x170);
    if ((lVar9 != 0) &&
       (0.01 < (*(float *)(lVar9 + 0x28) * 0.9 - *(float *)(lVar9 + 0xc)) *
               *(float *)(lVar9 + 0x30) * *(float *)(lVar9 + 0x34))) {
      pSVar6 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
      if (pSVar6 == (SwingableWeaponControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1b0),(Component *)this);
        pSVar6 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
        if (pSVar6 != (SwingableWeaponControllerComponent *)0x0) goto LAB_0035e554;
      }
      else {
LAB_0035e554:
        SwingableWeaponControllerComponent::StopSwing(pSVar6);
      }
      pSVar6 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
      if (pSVar6 == (SwingableWeaponControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x198),(Component *)this);
        pSVar6 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
        if (pSVar6 == (SwingableWeaponControllerComponent *)0x0) goto LAB_0035e578;
      }
      SwingableWeaponControllerComponent::StopSwing(pSVar6);
    }
  }
LAB_0035e578:
  if (*(int *)(this + 0x250) != 0) {
    this[0x24c] = (CharControllerComponent)0x0;
  }
  psVar7 = (string *)AudioSystem::sharedSystem();
  FUN_00666bb8(&local_50,"hiro_die",auStack_58);
  AudioSystem::PlaySoundEffectWithName(psVar7,1.0);
  if ((local_48 != (long *)0x0) &&
     (iVar3 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_48 + 8))();
  }
  if (local_50 + -3 == &DAT_007fd2e0) {
LAB_0035e5f0:
    plVar5 = *(long **)(this + 0x140);
  }
  else {
    plVar5 = local_50 + -1;
    do {
      lVar9 = *plVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar2) {
        *(int *)plVar5 = (int)lVar9 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (0 < (int)lVar9) goto LAB_0035e5f0;
    operator_delete(local_50 + -3);
    plVar5 = *(long **)(this + 0x140);
  }
  if (plVar5 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x130),(Component *)this);
    plVar5 = *(long **)(this + 0x140);
    if (plVar5 == (long *)0x0) goto LAB_0035e6ac;
  }
  lVar9 = (**(code **)(*plVar5 + 0x108))();
  *(undefined4 *)(lVar9 + 0xc) = 0;
  this_00 = *(CharAnimControllerComponent **)(this + 400);
  if (this_00 == (CharAnimControllerComponent *)0x0) {
    this_00 = *(CharAnimControllerComponent **)(this + 0x98);
    if (this_00 == (CharAnimControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      this_00 = *(CharAnimControllerComponent **)(this + 0x98);
      if (this_00 != (CharAnimControllerComponent *)0x0) goto LAB_0035e6ec;
    }
    else {
LAB_0035e6ec:
      *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
    }
    plVar5 = *(long **)(this + 400);
    *(CharAnimControllerComponent **)(this + 400) = this_00;
    if ((plVar5 != (long *)0x0) &&
       (iVar3 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar5 + 8))(plVar5);
      this_00 = *(CharAnimControllerComponent **)(this + 400);
    }
  }
  CharAnimControllerComponent::StopAction(this_00);
  plVar5 = *(long **)(this + 400);
  if (plVar5 == (long *)0x0) {
    plVar5 = *(long **)(this + 0x98);
    if (plVar5 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      plVar5 = *(long **)(this + 0x98);
      if (plVar5 != (long *)0x0) goto LAB_0035e748;
    }
    else {
LAB_0035e748:
      *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
    }
    plVar8 = *(long **)(this + 400);
    *(long **)(this + 400) = plVar5;
    if ((plVar8 != (long *)0x0) &&
       (iVar3 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar8 + 8))();
      plVar5 = *(long **)(this + 400);
    }
  }
  plVar8 = *(long **)(this + 0x140);
  pcVar10 = *(code **)(*plVar5 + 0x108);
  if (plVar8 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x130),(Component *)this);
    plVar8 = *(long **)(this + 0x140);
  }
  local_50 = (long *)(**(code **)(*plVar8 + 0x108))();
  if (local_50 != (long *)0x0) {
    *(int *)(local_50 + 1) = (int)local_50[1] + 1;
  }
  (*pcVar10)(0x3da3d70a,plVar5,&local_50);
  if ((local_50 != (long *)0x0) &&
     (iVar3 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_50 + 8))();
  }
  *(undefined4 *)(this + 0x2f8) = 0;
LAB_0035e6ac:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::CharControllerComponent::StartMovingToDirection(int)
// source: libswordigo_v1.4.12.so.c:111709-111758 (impl)
// address: 0x001f4331
void __thiscall
Caver::CharControllerComponent::StartMovingToDirection(CharControllerComponent *this,int param_1)

{
  int iVar1;
  CharAnimControllerComponent *this_00;
  long lVar2;
  long *plVar3;
  
  if ((((*(int *)(this + 0x238) == param_1) && (*(float *)(this + 0x23c) < 0.3)) &&
      (*(float *)(this + 0x240) < 0.2)) && (*(int *)(this + 0x2d0) == 0)) {
    lVar2 = *(long *)(this + 0x80);
    if (lVar2 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar2 = *(long *)(this + 0x80);
    }
    if (((*(float *)(lVar2 + 0x80) < 0.1) && (0.0 < *(float *)(lVar2 + 0x8c))) &&
       (*(char *)(lVar2 + 0x90) == '\0')) {
      this[0x244] = (CharControllerComponent)0x1;
    }
  }
  this_00 = *(CharAnimControllerComponent **)(this + 400);
  *(int *)(this + 0x230) = param_1;
  if (this_00 == (CharAnimControllerComponent *)0x0) {
    this_00 = *(CharAnimControllerComponent **)(this + 0x98);
    if (this_00 == (CharAnimControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      this_00 = *(CharAnimControllerComponent **)(this + 0x98);
      if (this_00 != (CharAnimControllerComponent *)0x0) goto LAB_0035e948;
    }
    else {
LAB_0035e948:
      *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
    }
    plVar3 = *(long **)(this + 400);
    *(CharAnimControllerComponent **)(this + 400) = this_00;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))(plVar3);
      this_00 = *(CharAnimControllerComponent **)(this + 400);
    }
    if (this_00 == (CharAnimControllerComponent *)0x0) goto LAB_0035e98c;
  }
  CharAnimControllerComponent::StartMoving(this_00);
LAB_0035e98c:
  this[0x234] = (CharControllerComponent)0x1;
  *(undefined4 *)(this + 0x23c) = 0;
  *(undefined4 *)(this + 0x238) = *(undefined4 *)(this + 0x230);
  return;
}


// Caver::CharControllerComponent::StopMovingToDirection(int)
// source: libswordigo_v1.4.12.so.c:111764-111774 (impl)
// address: 0x001f43dd
void __thiscall
Caver::CharControllerComponent::StopMovingToDirection(CharControllerComponent *this,int param_1)

{
  if (*(int *)(this + 0x230) == param_1) {
    this[0x234] = (CharControllerComponent)0x0;
    *(undefined4 *)(this + 0x240) = 0;
    *(undefined4 *)(this + 0x230) = 0;
  }
  return;
}


// Caver::CharControllerComponent::StartJumping()
// source: libswordigo_v1.4.12.so.c:111780-111786 (impl)
// address: 0x001f43f5
void __thiscall Caver::CharControllerComponent::StartJumping(CharControllerComponent *this)

{
  *(undefined8 *)(this + 0x250) = 1;
  this[0x24c] = (CharControllerComponent)0x1;
  return;
}


// Caver::CharControllerComponent::CanDoSomething()
// source: libswordigo_v1.4.12.so.c:111792-111810 (impl)
// address: 0x001f4405
bool __thiscall Caver::CharControllerComponent::CanDoSomething(CharControllerComponent *this)

{
  bool bVar1;
  long lVar2;
  
  if (*(float *)(this + 0x2f8) <= 0.01) {
    lVar2 = *(long *)(this + 0x80);
    if (lVar2 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar2 = *(long *)(this + 0x80);
    }
    bVar1 = *(char *)(lVar2 + 0x115) == '\0';
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// Caver::CharControllerComponent::CanJump()
// source: libswordigo_v1.4.12.so.c:111816-111834 (impl)
// address: 0x001f4445
bool __thiscall Caver::CharControllerComponent::CanJump(CharControllerComponent *this)

{
  char cVar1;
  
  if (*(float *)(this + 0x2f8) <= 0.01) {
    if (*(long *)(this + 0x80) == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      cVar1 = *(char *)(*(long *)(this + 0x80) + 0x115);
    }
    else {
      cVar1 = *(char *)(*(long *)(this + 0x80) + 0x115);
    }
    if (cVar1 == '\0') {
      return this[0x2ec] == (CharControllerComponent)0x0;
    }
  }
  return false;
}


// Caver::CharControllerComponent::CanUse()
// source: libswordigo_v1.4.12.so.c:111840-111891 (impl)
// address: 0x001f4461
bool __thiscall Caver::CharControllerComponent::CanUse(CharControllerComponent *this)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  
  if (0.01 < *(float *)(this + 0x2f8)) {
    return false;
  }
  if (*(long *)(this + 0x80) == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    cVar1 = *(char *)(*(long *)(this + 0x80) + 0x115);
  }
  else {
    cVar1 = *(char *)(*(long *)(this + 0x80) + 0x115);
  }
  if (cVar1 != '\0') {
    return false;
  }
  lVar4 = *(long *)(this + 400);
  if (lVar4 == 0) {
    lVar4 = *(long *)(this + 0x98);
    if (lVar4 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      lVar4 = *(long *)(this + 0x98);
      if (lVar4 != 0) goto LAB_0035eb74;
    }
    else {
LAB_0035eb74:
      *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
    }
    plVar3 = *(long **)(this + 400);
    *(long *)(this + 400) = lVar4;
    if ((plVar3 != (long *)0x0) &&
       (iVar2 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar3 + 8))();
      lVar4 = *(long *)(*(long *)(this + 400) + 0x170);
      goto joined_r0x0035ebb0;
    }
  }
  lVar4 = *(long *)(lVar4 + 0x170);
joined_r0x0035ebb0:
  if (((lVar4 == 0) ||
      ((*(float *)(lVar4 + 0x28) * 0.9 - *(float *)(lVar4 + 0xc)) *
       *(float *)(lVar4 + 0x30) * *(float *)(lVar4 + 0x34) <= 0.01)) &&
     (*(long *)(this + 0x298) != 0)) {
    return *(int *)(this + 0x290) == 3;
  }
  return false;
}


// Caver::CharControllerComponent::CanPickup()
// source: libswordigo_v1.4.12.so.c:111897-111948 (impl)
// address: 0x001f44c9
bool __thiscall Caver::CharControllerComponent::CanPickup(CharControllerComponent *this)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  
  if (0.01 < *(float *)(this + 0x2f8)) {
    return false;
  }
  if (*(long *)(this + 0x80) == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    cVar1 = *(char *)(*(long *)(this + 0x80) + 0x115);
  }
  else {
    cVar1 = *(char *)(*(long *)(this + 0x80) + 0x115);
  }
  if (cVar1 != '\0') {
    return false;
  }
  lVar4 = *(long *)(this + 400);
  if (lVar4 == 0) {
    lVar4 = *(long *)(this + 0x98);
    if (lVar4 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      lVar4 = *(long *)(this + 0x98);
      if (lVar4 != 0) goto LAB_0035ec8c;
    }
    else {
LAB_0035ec8c:
      *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
    }
    plVar3 = *(long **)(this + 400);
    *(long *)(this + 400) = lVar4;
    if ((plVar3 != (long *)0x0) &&
       (iVar2 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar3 + 8))();
      lVar4 = *(long *)(*(long *)(this + 400) + 0x170);
      goto joined_r0x0035ecc8;
    }
  }
  lVar4 = *(long *)(lVar4 + 0x170);
joined_r0x0035ecc8:
  if (((lVar4 == 0) ||
      ((*(float *)(lVar4 + 0x28) * 0.9 - *(float *)(lVar4 + 0xc)) *
       *(float *)(lVar4 + 0x30) * *(float *)(lVar4 + 0x34) <= 0.01)) &&
     (*(long *)(this + 0x298) != 0)) {
    return *(int *)(this + 0x290) == 1;
  }
  return false;
}


// Caver::CharControllerComponent::CanBeginCasting()
// source: libswordigo_v1.4.12.so.c:111954-112060 (impl)
// address: 0x001f452d
bool __thiscall Caver::CharControllerComponent::CanBeginCasting(CharControllerComponent *this)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  Component *pCVar5;
  
  if (0.01 < *(float *)(this + 0x2f8)) {
    return false;
  }
  if (*(long *)(this + 0x80) == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    cVar1 = *(char *)(*(long *)(this + 0x80) + 0x115);
  }
  else {
    cVar1 = *(char *)(*(long *)(this + 0x80) + 0x115);
  }
  if (cVar1 != '\0') {
    return false;
  }
  pCVar5 = *(Component **)(this + 400);
  if (pCVar5 == (Component *)0x0) {
    pCVar5 = *(Component **)(this + 0x98);
    if (pCVar5 == (Component *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      pCVar5 = *(Component **)(this + 0x98);
      if (pCVar5 != (Component *)0x0) goto LAB_0035edb4;
    }
    else {
LAB_0035edb4:
      *(int *)(pCVar5 + 8) = *(int *)(pCVar5 + 8) + 1;
    }
    plVar3 = *(long **)(this + 400);
    *(Component **)(this + 400) = pCVar5;
    if ((plVar3 == (long *)0x0) ||
       (iVar2 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar2, iVar2 != 0)) goto LAB_0035ed10;
    (**(code **)(*plVar3 + 8))();
    pCVar5 = *(Component **)(this + 400);
    if (*(long *)(pCVar5 + 0x140) == 0) goto LAB_0035edf4;
LAB_0035ed18:
    if (pCVar5 != (Component *)0x0) goto LAB_0035ee10;
LAB_0035ed1c:
    pCVar5 = *(Component **)(this + 0x98);
    if (pCVar5 == (Component *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      pCVar5 = *(Component **)(this + 0x98);
      if (pCVar5 != (Component *)0x0) goto LAB_0035ed38;
    }
    else {
LAB_0035ed38:
      *(int *)(pCVar5 + 8) = *(int *)(pCVar5 + 8) + 1;
    }
    plVar3 = *(long **)(this + 400);
    *(Component **)(this + 400) = pCVar5;
    if ((plVar3 == (long *)0x0) ||
       (iVar2 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar2, iVar2 != 0)) goto LAB_0035ee10;
    (**(code **)(*plVar3 + 8))();
    pCVar5 = *(Component **)(this + 400);
    lVar4 = *(long *)(pCVar5 + 0x170);
  }
  else {
LAB_0035ed10:
    if (*(long *)(pCVar5 + 0x140) != 0) goto LAB_0035ed18;
LAB_0035edf4:
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar5 + 0x130),pCVar5);
    if (*(long *)(pCVar5 + 0x140) == 0) {
      return false;
    }
    pCVar5 = *(Component **)(this + 400);
    if (pCVar5 == (Component *)0x0) goto LAB_0035ed1c;
LAB_0035ee10:
    lVar4 = *(long *)(pCVar5 + 0x170);
  }
  if ((lVar4 != 0) &&
     (0.01 < (*(float *)(lVar4 + 0x28) * 0.9 - *(float *)(lVar4 + 0xc)) *
             *(float *)(lVar4 + 0x30) * *(float *)(lVar4 + 0x34))) {
    return false;
  }
  if (pCVar5 == (Component *)0x0) {
    pCVar5 = *(Component **)(this + 0x98);
    if (pCVar5 == (Component *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      pCVar5 = *(Component **)(this + 0x98);
      if (pCVar5 != (Component *)0x0) goto LAB_0035ee88;
    }
    else {
LAB_0035ee88:
      *(int *)(pCVar5 + 8) = *(int *)(pCVar5 + 8) + 1;
    }
    plVar3 = *(long **)(this + 400);
    *(Component **)(this + 400) = pCVar5;
    if ((plVar3 != (long *)0x0) &&
       (iVar2 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar3 + 8))();
      lVar4 = *(long *)(*(long *)(this + 400) + 0x168);
      goto joined_r0x0035eec4;
    }
  }
  lVar4 = *(long *)(pCVar5 + 0x168);
joined_r0x0035eec4:
  if ((lVar4 == 0) && (*(long *)(this + 0x2f0) == 0)) {
    return *(float *)(this + 0x2f8) <= 0.01;
  }
  return false;
}


// Caver::CharControllerComponent::StopSwing()
// source: libswordigo_v1.4.12.so.c:112066-112089 (impl)
// address: 0x001f45c9
void __thiscall Caver::CharControllerComponent::StopSwing(CharControllerComponent *this)

{
  SwingableWeaponControllerComponent *pSVar1;
  
  pSVar1 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
  if (pSVar1 == (SwingableWeaponControllerComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1b0),(Component *)this);
    pSVar1 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
    if (pSVar1 == (SwingableWeaponControllerComponent *)0x0) goto LAB_0035ef0c;
  }
  SwingableWeaponControllerComponent::StopSwing(pSVar1);
LAB_0035ef0c:
  pSVar1 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
  if (pSVar1 == (SwingableWeaponControllerComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x198),(Component *)this);
    pSVar1 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
    if (pSVar1 == (SwingableWeaponControllerComponent *)0x0) {
      return;
    }
  }
  SwingableWeaponControllerComponent::StopSwing(pSVar1);
  return;
}


// Caver::CharControllerComponent::Use()
// source: libswordigo_v1.4.12.so.c:112205-112213 (impl)
// address: 0x001f465d
void __thiscall Caver::CharControllerComponent::Use(CharControllerComponent *this)

{
  if (*(SceneObject **)(this + 0x298) != (SceneObject *)0x0) {
    SceneObject::HandleMessage(*(SceneObject **)(this + 0x298),0x14,(void *)0x0);
    return;
  }
  return;
}


// Caver::CharControllerComponent::Pickup(Caver::SceneObject*, bool)
// source: libswordigo_v1.4.12.so.c:112219-112554 (impl)
// address: 0x001f4675
void __thiscall
Caver::CharControllerComponent::Pickup
          (CharControllerComponent *this,SceneObject *param_1,bool param_2)

{
  long lVar1;
  long *plVar2;
  SwingableWeaponControllerComponent *pSVar3;
  long lVar4;
  CharAnimControllerComponent *pCVar5;
  CharControllerComponent *pCVar6;
  undefined4 uVar7;
  float fVar8;
  int iVar9;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(uint *)(this + 0x2d0) < 5) && ((1 << (ulong)(*(uint *)(this + 0x2d0) & 0x1f) & 0x1aU) != 0)
     ) goto LAB_0035f194;
  if (param_1 != (SceneObject *)0x0) {
    *(undefined4 *)(this + 0x290) = 1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    plVar2 = *(long **)(this + 0x298);
    *(SceneObject **)(this + 0x298) = param_1;
    if ((plVar2 != (long *)0x0) &&
       (iVar9 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar9, iVar9 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  if (this[0x2bd] == (CharControllerComponent)0x0) {
    PickupWithoutAnimation(this);
    if (this[0x2bd] == (CharControllerComponent)0x0) goto LAB_0035f194;
    lVar4 = *(long *)(this + 0xb0);
    if (lVar4 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xa0),(Component *)this);
      lVar4 = *(long *)(this + 0xb0);
      if (lVar4 != 0) goto LAB_0035f4d8;
    }
    else {
LAB_0035f4d8:
      *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
    }
    pCVar6 = this + 400;
    plVar2 = *(long **)pCVar6;
    *(long *)pCVar6 = lVar4;
    if ((plVar2 != (long *)0x0) &&
       (iVar9 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar9, iVar9 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
    pSVar3 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
    this[0x1c8] = (CharControllerComponent)0x1;
    if (pSVar3 == (SwingableWeaponControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1b0),(Component *)this);
      pSVar3 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
      if (pSVar3 != (SwingableWeaponControllerComponent *)0x0) goto LAB_0035f530;
    }
    else {
LAB_0035f530:
      SwingableWeaponControllerComponent::SetWeaponHidden(pSVar3,true);
    }
    pSVar3 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
    if (pSVar3 == (SwingableWeaponControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x198),(Component *)this);
      pSVar3 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
      if (pSVar3 != (SwingableWeaponControllerComponent *)0x0) goto LAB_0035f554;
    }
    else {
LAB_0035f554:
      SwingableWeaponControllerComponent::SetWeaponHidden(pSVar3,true);
    }
    SetInitialAnimationControllerState(this);
    if (param_2) {
      plVar2 = *(long **)(this + 200);
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xb8),(Component *)this);
        plVar2 = *(long **)(this + 200);
        if (plVar2 == (long *)0x0) goto LAB_0035f660;
      }
      lVar4 = (**(code **)(*plVar2 + 0x108))();
      *(undefined4 *)(lVar4 + 0xc) = 0;
      pCVar5 = *(CharAnimControllerComponent **)pCVar6;
      if (pCVar5 == (CharAnimControllerComponent *)0x0) {
        pCVar5 = *(CharAnimControllerComponent **)(this + 0x98);
        if (pCVar5 == (CharAnimControllerComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
          pCVar5 = *(CharAnimControllerComponent **)(this + 0x98);
          if (pCVar5 != (CharAnimControllerComponent *)0x0) goto LAB_0035f6a4;
        }
        else {
LAB_0035f6a4:
          *(int *)(pCVar5 + 8) = *(int *)(pCVar5 + 8) + 1;
        }
        plVar2 = *(long **)pCVar6;
        *(CharAnimControllerComponent **)pCVar6 = pCVar5;
        if ((plVar2 == (long *)0x0) ||
           (iVar9 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar9, iVar9 != 0))
        goto LAB_0035f59c;
        (**(code **)(*plVar2 + 8))();
        pCVar5 = *(CharAnimControllerComponent **)pCVar6;
        plVar2 = *(long **)(this + 200);
      }
      else {
LAB_0035f59c:
        plVar2 = *(long **)(this + 200);
      }
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xb8),(Component *)this);
        plVar2 = *(long **)(this + 200);
      }
      local_50 = (long *)(**(code **)(*plVar2 + 0x108))();
      if (local_50 != (long *)0x0) {
        *(int *)(local_50 + 1) = (int)local_50[1] + 1;
      }
      CharAnimControllerComponent::BlendFromAnimationNode(pCVar5,(intrusive_ptr *)&local_50,0.08);
      if ((local_50 != (long *)0x0) &&
         (iVar9 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar9, iVar9 == 0)) {
        (**(code **)(*local_50 + 8))();
      }
      lVar4 = *(long *)(this + 0x80);
      if (lVar4 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar4 = *(long *)(this + 0x80);
      }
      *(undefined1 *)(lVar4 + 0x114) = 1;
      plVar2 = *(long **)(this + 200);
      *(undefined8 *)(this + 0x2d0) = 1;
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xb8),(Component *)this);
        plVar2 = *(long **)(this + 200);
      }
      lVar4 = (**(code **)(*plVar2 + 0x108))();
      *(undefined4 *)(this + 0x2d8) = *(undefined4 *)(lVar4 + 0x28);
    }
    else {
LAB_0035f660:
      *(undefined8 *)(this + 0x2d0) = 0x3f80000000000002;
    }
    *(undefined8 *)(this + 0x2e4) = 0x7f7fffff7f7fffff;
    *(undefined4 *)(this + 0x22c) = 0;
    this[0x244] = (CharControllerComponent)0x0;
    goto LAB_0035f194;
  }
  lVar4 = *(long *)(this + 0x98);
  if (lVar4 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar4 = *(long *)(this + 0x98);
    if (lVar4 != 0) goto LAB_0035f24c;
  }
  else {
LAB_0035f24c:
    *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
  }
  pCVar6 = this + 400;
  plVar2 = *(long **)pCVar6;
  *(long *)pCVar6 = lVar4;
  if ((plVar2 != (long *)0x0) &&
     (iVar9 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar9, iVar9 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  SetInitialAnimationControllerState(this);
  if (!param_2) {
    if (this[0x2bd] != (CharControllerComponent)0x0) {
      SceneObject::HandleMessage(*(SceneObject **)(this + 0x298),0x11,(void *)0x0);
      SceneObject::RemoveChildObject
                (*(SceneObject **)(this + 0x28),*(SceneObject **)(this + 0x298),false);
      plVar2 = *(long **)(this + 0x298);
      *(undefined8 *)(this + 0x298) = 0;
      if ((plVar2 != (long *)0x0) &&
         (iVar9 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar9, iVar9 == 0)) {
        (**(code **)(*plVar2 + 8))();
      }
      this[0x2bd] = (CharControllerComponent)0x0;
      *(undefined4 *)(this + 0x2d0) = 0;
    }
    goto LAB_0035f194;
  }
  if ((*(int *)(this + 0x230) == 0) && (*(int *)(this + 0x22c) == 0)) {
    lVar4 = *(long *)(this + 0x80);
    if (lVar4 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar4 = *(long *)(this + 0x80);
    }
    if (((*(float *)(lVar4 + 0x80) < 0.1) && (0.0 < *(float *)(lVar4 + 0x8c))) &&
       (*(char *)(lVar4 + 0x90) == '\0')) {
      plVar2 = *(long **)(this + 0xe0);
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
        plVar2 = *(long **)(this + 0xe0);
        if (plVar2 == (long *)0x0) goto LAB_0035f194;
      }
      lVar4 = (**(code **)(*plVar2 + 0x108))();
      *(undefined4 *)(lVar4 + 0xc) = 0;
      pCVar5 = *(CharAnimControllerComponent **)pCVar6;
      if (pCVar5 == (CharAnimControllerComponent *)0x0) {
        pCVar5 = *(CharAnimControllerComponent **)(this + 0x98);
        if (pCVar5 == (CharAnimControllerComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
          pCVar5 = *(CharAnimControllerComponent **)(this + 0x98);
          if (pCVar5 != (CharAnimControllerComponent *)0x0) goto LAB_0035f860;
        }
        else {
LAB_0035f860:
          *(int *)(pCVar5 + 8) = *(int *)(pCVar5 + 8) + 1;
        }
        plVar2 = *(long **)pCVar6;
        *(CharAnimControllerComponent **)pCVar6 = pCVar5;
        if ((plVar2 == (long *)0x0) ||
           (iVar9 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar9, iVar9 != 0))
        goto LAB_0035f71c;
        (**(code **)(*plVar2 + 8))();
        pCVar5 = *(CharAnimControllerComponent **)pCVar6;
        plVar2 = *(long **)(this + 0xe0);
      }
      else {
LAB_0035f71c:
        plVar2 = *(long **)(this + 0xe0);
      }
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
        plVar2 = *(long **)(this + 0xe0);
      }
      local_50 = (long *)(**(code **)(*plVar2 + 0x108))();
      if (local_50 != (long *)0x0) {
        *(int *)(local_50 + 1) = (int)local_50[1] + 1;
      }
      CharAnimControllerComponent::BlendFromAnimationNode(pCVar5,(intrusive_ptr *)&local_50,0.08);
      if ((local_50 != (long *)0x0) &&
         (iVar9 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar9, iVar9 == 0)) {
        (**(code **)(*local_50 + 8))();
      }
      plVar2 = *(long **)(this + 0xe0);
      *(undefined8 *)(this + 0x2d0) = 0x3f80000000000003;
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
        plVar2 = *(long **)(this + 0xe0);
      }
      lVar4 = (**(code **)(*plVar2 + 0x108))();
      fVar8 = 0.01;
      if (0.01 <= *(float *)(lVar4 + 0x28) + -0.08) {
        plVar2 = *(long **)(this + 0xe0);
        if (plVar2 == (long *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
          plVar2 = *(long **)(this + 0xe0);
        }
        lVar4 = (**(code **)(*plVar2 + 0x108))();
        fVar8 = *(float *)(lVar4 + 0x28) + -0.08;
      }
      lVar4 = *(long *)(this + 0x80);
      *(float *)(this + 0x2d8) = fVar8;
      if (lVar4 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar4 = *(long *)(this + 0x80);
      }
      iVar9 = *(int *)(lVar4 + 0x70);
      *(undefined4 *)(this + 0x2e8) = 0xc1a00000;
      *(float *)(this + 0x2e4) = (float)iVar9 * 10.0;
      goto LAB_0035f194;
    }
  }
  plVar2 = *(long **)(this + 0xf8);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
    plVar2 = *(long **)(this + 0xf8);
    if (plVar2 != (long *)0x0) goto LAB_0035f2f8;
  }
  else {
LAB_0035f2f8:
    lVar4 = (**(code **)(*plVar2 + 0x108))();
    *(undefined4 *)(lVar4 + 0xc) = 0;
    pCVar5 = *(CharAnimControllerComponent **)pCVar6;
    if (pCVar5 == (CharAnimControllerComponent *)0x0) {
      pCVar5 = *(CharAnimControllerComponent **)(this + 0x98);
      if (pCVar5 == (CharAnimControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        pCVar5 = *(CharAnimControllerComponent **)(this + 0x98);
        if (pCVar5 != (CharAnimControllerComponent *)0x0) goto LAB_0035f47c;
      }
      else {
LAB_0035f47c:
        *(int *)(pCVar5 + 8) = *(int *)(pCVar5 + 8) + 1;
      }
      plVar2 = *(long **)pCVar6;
      *(CharAnimControllerComponent **)pCVar6 = pCVar5;
      if ((plVar2 == (long *)0x0) ||
         (iVar9 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar9, iVar9 != 0)) goto LAB_0035f310;
      (**(code **)(*plVar2 + 8))();
      pCVar5 = *(CharAnimControllerComponent **)pCVar6;
      plVar2 = *(long **)(this + 0xf8);
    }
    else {
LAB_0035f310:
      plVar2 = *(long **)(this + 0xf8);
    }
    if (plVar2 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
      plVar2 = *(long **)(this + 0xf8);
    }
    local_50 = (long *)(**(code **)(*plVar2 + 0x108))();
    if (local_50 != (long *)0x0) {
      *(int *)(local_50 + 1) = (int)local_50[1] + 1;
    }
    CharAnimControllerComponent::BlendFromAnimationNode(pCVar5,(intrusive_ptr *)&local_50,0.08);
    if ((local_50 != (long *)0x0) &&
       (iVar9 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar9, iVar9 == 0)) {
      (**(code **)(*local_50 + 8))();
    }
    plVar2 = *(long **)(this + 0xf8);
    *(undefined8 *)(this + 0x2d0) = 0x3f80000000000004;
    if (plVar2 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
      plVar2 = *(long **)(this + 0xf8);
    }
    lVar4 = (**(code **)(*plVar2 + 0x108))();
    uVar7 = 0x3c23d70a;
    if (0.01 <= *(float *)(lVar4 + 0x28)) {
      plVar2 = *(long **)(this + 0xf8);
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
        plVar2 = *(long **)(this + 0xf8);
      }
      lVar4 = (**(code **)(*plVar2 + 0x108))();
      uVar7 = *(undefined4 *)(lVar4 + 0x28);
    }
    *(undefined4 *)(this + 0x2d8) = uVar7;
    *(undefined8 *)(this + 0x2e4) = 0;
  }
  *(undefined4 *)(this + 0x22c) = 0;
LAB_0035f194:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CharControllerComponent::TargetPickupObjectPosition()
// source: libswordigo_v1.4.12.so.c:112822-112895 (impl)
// address: 0x001f4d11
void Caver::CharControllerComponent::TargetPickupObjectPosition(void)

{
  int iVar1;
  long lVar2;
  Component *in_x0;
  long lVar3;
  long *plVar4;
  undefined8 *in_x8;
  Component *pCVar5;
  undefined8 local_1c0;
  Vector3 aVStack_1b8 [16];
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  float afStack_188 [16];
  float afStack_148 [16];
  Vector4 aVStack_108 [64];
  float afStack_c8 [16];
  float afStack_88 [16];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uStack_198 = 0x3f80000000000000;
  local_1a0 = 0x41400000;
  SceneObject::WorldMatrix();
  pCVar5 = *(Component **)(in_x0 + 400);
  if (pCVar5 == (Component *)0x0) {
    pCVar5 = *(Component **)(in_x0 + 0x98);
    if (pCVar5 == (Component *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0x88),in_x0);
      pCVar5 = *(Component **)(in_x0 + 0x98);
      if (pCVar5 != (Component *)0x0) goto LAB_0036005c;
    }
    else {
LAB_0036005c:
      *(int *)(pCVar5 + 8) = *(int *)(pCVar5 + 8) + 1;
    }
    plVar4 = *(long **)(in_x0 + 400);
    *(Component **)(in_x0 + 400) = pCVar5;
    if ((plVar4 != (long *)0x0) &&
       (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar4 + 8))();
      pCVar5 = *(Component **)(in_x0 + 400);
      lVar3 = *(long *)(pCVar5 + 0x80);
      goto joined_r0x00360098;
    }
  }
  lVar3 = *(long *)(pCVar5 + 0x80);
joined_r0x00360098:
  if (lVar3 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar5 + 0x70),pCVar5);
  }
  ModelComponent::WorldMatrix();
  C_Matrix4Mul(afStack_c8,(float *)aVStack_108,afStack_88);
  C_Matrix4Mul(afStack_88,(float *)(*(long *)(in_x0 + 0x2c0) + 0x5c),afStack_148);
  C_Matrix4Vector4Mul(afStack_148,(float *)&local_1a0,(float *)aVStack_108);
  Vector3::Vector3(aVStack_1b8,aVStack_108);
  Vector2::Vector2((Vector2 *)&local_1a8,aVStack_1b8);
  C_Matrix4Mul(afStack_88,(float *)(*(long *)(in_x0 + 0x2c8) + 0x5c),afStack_188);
  C_Matrix4Vector4Mul(afStack_188,(float *)&local_1a0,(float *)aVStack_108);
  Vector3::Vector3(aVStack_1b8,aVStack_108);
  Vector2::Vector2((Vector2 *)&local_1c0,aVStack_1b8);
  *in_x8 = CONCAT44(((float)((ulong)local_1a8 >> 0x20) + (float)((ulong)local_1c0 >> 0x20)) * 0.5 +
                    0.0 + (float)((ulong)*(undefined8 *)(in_x0 + 0x2dc) >> 0x20),
                    ((float)local_1a8 + (float)local_1c0) * 0.5 + 0.0 +
                    (float)*(undefined8 *)(in_x0 + 0x2dc));
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CharControllerComponent::BeginCasting(boost::intrusive_ptr<Caver::SkillComponent> const&)
// source: libswordigo_v1.4.12.so.c:112901-112974 (impl)
// address: 0x001f4e41
void __thiscall
Caver::CharControllerComponent::BeginCasting(CharControllerComponent *this,intrusive_ptr *param_1)

{
  int iVar1;
  SwingableWeaponControllerComponent *pSVar2;
  long *plVar3;
  CharAnimControllerComponent *this_00;
  long lVar4;
  
  if (*(int *)(this + 0x250) != 0) {
    this[0x24c] = (CharControllerComponent)0x0;
  }
  pSVar2 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
  this[0x244] = (CharControllerComponent)0x0;
  this[0x1c8] = (CharControllerComponent)0x1;
  if (pSVar2 == (SwingableWeaponControllerComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1b0),(Component *)this);
    pSVar2 = *(SwingableWeaponControllerComponent **)(this + 0x1c0);
    if (pSVar2 != (SwingableWeaponControllerComponent *)0x0) goto LAB_003600ec;
  }
  else {
LAB_003600ec:
    SwingableWeaponControllerComponent::SetWeaponHidden(pSVar2,true);
  }
  pSVar2 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
  if (pSVar2 == (SwingableWeaponControllerComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x198),(Component *)this);
    pSVar2 = *(SwingableWeaponControllerComponent **)(this + 0x1a8);
    if (pSVar2 != (SwingableWeaponControllerComponent *)0x0) goto LAB_00360110;
  }
  else {
LAB_00360110:
    SwingableWeaponControllerComponent::SetWeaponHidden(pSVar2,true);
  }
  this[0x2ec] = (CharControllerComponent)0x1;
  lVar4 = *(long *)param_1;
  if (lVar4 != 0) {
    *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x2f0);
  *(long *)(this + 0x2f0) = lVar4;
  if ((plVar3 == (long *)0x0) ||
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 != 0)) {
    this_00 = *(CharAnimControllerComponent **)(this + 400);
  }
  else {
    (**(code **)(*plVar3 + 8))();
    this_00 = *(CharAnimControllerComponent **)(this + 400);
  }
  if (this_00 != (CharAnimControllerComponent *)0x0) goto LAB_00360158;
  this_00 = *(CharAnimControllerComponent **)(this + 0x98);
  if (this_00 == (CharAnimControllerComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    this_00 = *(CharAnimControllerComponent **)(this + 0x98);
    if (this_00 != (CharAnimControllerComponent *)0x0) goto LAB_003601a0;
  }
  else {
LAB_003601a0:
    *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
  }
  plVar3 = *(long **)(this + 400);
  *(CharAnimControllerComponent **)(this + 400) = this_00;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))(plVar3);
    this_00 = *(CharAnimControllerComponent **)(this + 400);
  }
LAB_00360158:
  CharAnimControllerComponent::BeginCasting(this_00);
  *(undefined4 *)(this + 0x22c) = 0;
  SkillComponent::BeginCasting(*(SkillComponent **)(this + 0x2f0));
  return;
}


// Caver::CharControllerComponent::FinishCasting()
// source: libswordigo_v1.4.12.so.c:112980-113044 (impl)
// address: 0x001f4ec1
void __thiscall Caver::CharControllerComponent::FinishCasting(CharControllerComponent *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  CharAnimControllerComponent *this_00;
  Component *pCVar4;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  this_00 = *(CharAnimControllerComponent **)(this + 400);
  if (this_00 == (CharAnimControllerComponent *)0x0) {
    this_00 = *(CharAnimControllerComponent **)(this + 0x98);
    if (this_00 == (CharAnimControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      this_00 = *(CharAnimControllerComponent **)(this + 0x98);
      if (this_00 != (CharAnimControllerComponent *)0x0) goto LAB_00360258;
    }
    else {
LAB_00360258:
      *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
    }
    plVar3 = *(long **)(this + 400);
    *(CharAnimControllerComponent **)(this + 400) = this_00;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
      this_00 = *(CharAnimControllerComponent **)(this + 400);
    }
  }
  pCVar4 = *(Component **)(this + 0x2f0);
  plVar3 = *(long **)(pCVar4 + 0x80);
  if (plVar3 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar4 + 0x70),pCVar4);
    if (*(long *)(pCVar4 + 0x80) == 0) {
      local_40 = (long *)0x0;
      goto LAB_003602cc;
    }
    pCVar4 = *(Component **)(this + 0x2f0);
    plVar3 = *(long **)(pCVar4 + 0x80);
    if (plVar3 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar4 + 0x70),pCVar4);
      plVar3 = *(long **)(pCVar4 + 0x80);
    }
  }
  local_40 = (long *)(**(code **)(*plVar3 + 0x108))();
  if (local_40 != (long *)0x0) {
    *(int *)(local_40 + 1) = (int)local_40[1] + 1;
  }
LAB_003602cc:
  CharAnimControllerComponent::FinishCasting(this_00,(intrusive_ptr *)&local_40);
  if ((local_40 != (long *)0x0) &&
     (iVar1 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_40 + 8))();
  }
  SkillComponent::FinishCasting(*(SkillComponent **)(this + 0x2f0));
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CharControllerComponent::CancelCasting()
// source: libswordigo_v1.4.12.so.c:113050-113101 (impl)
// address: 0x001f4f89
void __thiscall Caver::CharControllerComponent::CancelCasting(CharControllerComponent *this)

{
  int iVar1;
  long lVar2;
  CharAnimControllerComponent *this_00;
  long *plVar3;
  long *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  this_00 = *(CharAnimControllerComponent **)(this + 400);
  if (this_00 != (CharAnimControllerComponent *)0x0) goto LAB_0036038c;
  this_00 = *(CharAnimControllerComponent **)(this + 0x98);
  if (this_00 == (CharAnimControllerComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    this_00 = *(CharAnimControllerComponent **)(this + 0x98);
    if (this_00 != (CharAnimControllerComponent *)0x0) goto LAB_0036042c;
  }
  else {
LAB_0036042c:
    *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
  }
  plVar3 = *(long **)(this + 400);
  *(CharAnimControllerComponent **)(this + 400) = this_00;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))(plVar3);
    this_00 = *(CharAnimControllerComponent **)(this + 400);
  }
LAB_0036038c:
  local_30 = (long *)0x0;
  CharAnimControllerComponent::FinishCasting(this_00,(intrusive_ptr *)&local_30);
  if ((local_30 != (long *)0x0) &&
     (iVar1 = (int)local_30[1] + -1, *(int *)(local_30 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_30 + 8))();
  }
  this[0x2ec] = (CharControllerComponent)0x0;
  SkillComponent::CancelCasting(*(SkillComponent **)(this + 0x2f0));
  plVar3 = *(long **)(this + 0x2f0);
  *(undefined8 *)(this + 0x2f0) = 0;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CharControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:113443-113447 (impl)
undefined8 Caver::CharControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::CharControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:113453-113458 (impl)
bool __thiscall
Caver::CharControllerComponent::ImplementsInterface(CharControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::CharControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:113464-113472 (impl)
void __thiscall
Caver::CharControllerComponent::RegisterInterfaces
          (CharControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::CharControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:113885-113889 (impl)
code * Caver::CharControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::CharControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230586-230590 (impl)
// address: 0x00249f91
void Caver::Proto::CharControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::CharControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230596-230603 (impl)
// address: 0x00249f95
long Caver::Proto::CharControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::CharControllerComponent::CharControllerComponent()
// source: libswordigo_v1.4.12.so.c:252896-252915 (impl)
// address: 0x00258e71
void __thiscall
Caver::Proto::CharControllerComponent::CharControllerComponent(CharControllerComponent *this)

{
  *(CharControllerComponent **)(this + 0x48) = this + 0x58;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined ***)this = &PTR__CharControllerComponent_007c7f38;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x50) = 0x400000000;
  *(undefined8 *)(this + 0x68) = 0;
  return;
}


// Caver::Proto::CharControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:252921-252936 (impl)
// address: 0x00258ead
void __thiscall Caver::Proto::CharControllerComponent::SharedCtor(CharControllerComponent *this)

{
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  return;
}


// Caver::Proto::CharControllerComponent::MergeFrom(Caver::Proto::CharControllerComponent const&)
// source: libswordigo_v1.4.12.so.c:252971-253195 (impl)
// address: 0x00258f35
void __thiscall
Caver::Proto::CharControllerComponent::MergeFrom
          (CharControllerComponent *this,CharControllerComponent *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  LogMessage *pLVar5;
  void *__dest;
  uint uVar6;
  ulong uVar7;
  CharControllerComponent *__src;
  int iVar8;
  ulong uVar9;
  LogFinisher aLStack_80 [8];
  LogMessage aLStack_78 [32];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_78,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x27c6);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_78,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_80,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_78);
  }
  uVar9 = (ulong)*(uint *)(param_1 + 0x50);
  iVar8 = *(int *)(this + 0x50);
  uVar6 = *(uint *)(param_1 + 0x50) + iVar8;
  if (*(int *)(this + 0x54) < (int)uVar6) {
    uVar2 = *(int *)(this + 0x54) * 2;
    if ((int)uVar6 <= (int)uVar2) {
      uVar6 = uVar2;
    }
    __src = *(CharControllerComponent **)(this + 0x48);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (long)(int)uVar6;
    *(uint *)(this + 0x54) = uVar6;
    uVar7 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2;
    if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
      uVar7 = 0xffffffffffffffff;
    }
    __dest = operator_new__(uVar7);
    *(void **)(this + 0x48) = __dest;
    memcpy(__dest,__src,(long)iVar8 << 2);
    if ((__src != this + 0x58) && (__src != (CharControllerComponent *)0x0)) {
      operator_delete__(__src);
      iVar8 = *(int *)(this + 0x50);
      uVar9 = (ulong)*(uint *)(param_1 + 0x50);
    }
  }
  memcpy((void *)(*(long *)(this + 0x48) + (long)iVar8 * 4),*(void **)(param_1 + 0x48),
         -(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2);
  *(int *)(this + 0x50) = *(int *)(this + 0x50) + *(int *)(param_1 + 0x50);
  uVar6 = *(uint *)(param_1 + 0x7c);
  if ((uVar6 & 0xff) != 0) {
    if ((uVar6 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 1;
      *(undefined4 *)(this + 0xc) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 1 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 2;
      *(undefined4 *)(this + 0x10) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 2 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 4;
      *(undefined4 *)(this + 0x14) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 3 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 8;
      *(undefined4 *)(this + 0x18) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 4 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x1c);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x10;
      *(undefined4 *)(this + 0x1c) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 5 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x20);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x20;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00412c48 with catch @ 00412be0
                    // catch(type#1 @ 00000000) { ... } // from try @ 00412c8c with catch @ 00412be0
      *(undefined4 *)(this + 0x20) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 6 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x24);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x40;
      *(undefined4 *)(this + 0x24) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 7 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x28);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x80;
      *(undefined4 *)(this + 0x28) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
  }
  if ((uVar6 & 0xff00) != 0) {
    if ((uVar6 >> 8 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x2c);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x100;
      *(undefined4 *)(this + 0x2c) = uVar1;
                    // try { // try from 00412c20 to 00512c23 has its CatchHandler @ 00412c60
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 9 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x30);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x200;
      *(undefined4 *)(this + 0x30) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 10 & 1) != 0) {
                    // try { // try from 00412c44 to 00512c47 has its CatchHandler @ 00412c54
                    // try { // try from 00412c48 to 00512c83 has its CatchHandler @ 00412be0
      uVar1 = *(undefined4 *)(param_1 + 0x34);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x400;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00412c44 with catch @ 00412c54
      *(undefined4 *)(this + 0x34) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 0xb & 1) != 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00412c20 with catch @ 00412c60
      uVar1 = *(undefined4 *)(param_1 + 0x38);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x800;
      *(undefined4 *)(this + 0x38) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 0xc & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x3c);
                    // try { // try from 00412c84 to 00512c8b has its CatchHandler @ 00412c94
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x1000;
                    // try { // try from 00412c8c to 00512c97 has its CatchHandler @ 00412be0
      *(undefined4 *)(this + 0x3c) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
                    // catch(type#1 @ 00000000) { ... } // from try @ 00412c84 with catch @ 00412c94
    if ((uVar6 >> 0xd & 1) != 0) {
                    // catch() { ... } // from try @ 00412d44 with catch @ 00412c98
      uVar1 = *(undefined4 *)(param_1 + 0x40);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x2000;
      *(undefined4 *)(this + 0x40) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 0xf & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x68);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x8000;
      *(undefined4 *)(this + 0x68) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
  }
  if ((uVar6 & 0xff0000) != 0) {
    if ((uVar6 >> 0x10 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x6c);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x10000;
      *(undefined4 *)(this + 0x6c) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 0x11 & 1) != 0) {
                    // try { // try from 00412cd8 to 00512cdb has its CatchHandler @ 00412d18
      uVar1 = *(undefined4 *)(param_1 + 0x70);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x20000;
      *(undefined4 *)(this + 0x70) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 0x12 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x74);
                    // try { // try from 00412cfc to 00512cff has its CatchHandler @ 00412d10
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x40000;
      *(undefined4 *)(this + 0x74) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((uVar6 >> 0x13 & 1) != 0) {
      *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x80000;
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00412cfc with catch @ 00412d10
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::CharControllerComponent::~CharControllerComponent()

void __thiscall
Caver::Proto::CharControllerComponent::~CharControllerComponent(CharControllerComponent *this)

{
  CharControllerComponent *pCVar1;
  
                    // try { // try from 00412d3c to 00512d43 has its CatchHandler @ 00412d54
  pCVar1 = *(CharControllerComponent **)(this + 0x48);
                    // try { // try from 00412d44 to 00512d57 has its CatchHandler @ 00412c98
                    // catch() { ... } // from try @ 00412d3c with catch @ 00412d54
  *(undefined ***)this = &PTR__CharControllerComponent_007c7f38;
  if ((pCVar1 != this + 0x58) && (pCVar1 != (CharControllerComponent *)0x0)) {
    operator_delete__(pCVar1);
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::CharControllerComponent::SharedDtor()



// Caver::Proto::CharControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:253196-253200 (impl)
// address: 0x0025916d
void Caver::Proto::CharControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::CharControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:253265-253290 (impl)
// address: 0x002591d5
void __thiscall Caver::Proto::CharControllerComponent::Clear(CharControllerComponent *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x7c);
  if ((uVar1 & 0xff) != 0) {
    *(undefined8 *)(this + 0x24) = 0;
    *(undefined8 *)(this + 0x1c) = 0;
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
  }
  if ((uVar1 & 0xff00) != 0) {
    *(undefined4 *)(this + 0x68) = 0;
    *(undefined8 *)(this + 0x3c) = 0;
    *(undefined8 *)(this + 0x34) = 0;
    *(undefined8 *)(this + 0x2c) = 0;
  }
  if ((uVar1 & 0xff0000) != 0) {
    *(undefined8 *)(this + 0x74) = 0;
    *(undefined8 *)(this + 0x6c) = 0;
  }
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  return;
}


// Caver::Proto::CharControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:253296-254052 (impl)
// address: 0x00259219
void __thiscall
Caver::Proto::CharControllerComponent::MergePartialFromCodedStream
          (CharControllerComponent *this,CodedInputStream *param_1)

{
  CodedInputStream *pCVar1;
  CodedInputStream *pCVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  long lVar7;
  bool bVar8;
  uint uVar9;
  void *__dest;
  undefined8 uVar10;
  ulong uVar11;
  int iVar12;
  byte *pbVar13;
  long lVar14;
  byte *pbVar15;
  char *pcVar16;
  byte *pbVar17;
  CharControllerComponent *__src;
  uint local_6c;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  pCVar1 = param_1 + 8;
  pCVar2 = param_1 + 0x10;
LAB_00413a30:
  pbVar15 = *(byte **)pCVar1;
  if ((pbVar15 < *(byte **)pCVar2) && (bVar3 = *pbVar15, -1 < (char)bVar3)) {
    uVar11 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar15 + 1;
    if (bVar3 == 0) goto LAB_00413a5c;
LAB_00412eec:
    uVar9 = (uint)uVar11;
    switch((int)(uVar11 >> 3)) {
    case 1:
      if ((uVar11 & 7) != 0) break;
      pbVar17 = *(byte **)pCVar1;
      pbVar13 = *(byte **)pCVar2;
      if ((pbVar17 < pbVar13) && (-1 < (char)*pbVar17)) {
        pbVar15 = pbVar17 + 1;
        local_6c = (uint)*pbVar17;
        *(byte **)pCVar1 = pbVar15;
      }
      else {
        uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
                    // try { // try from 004132a8 to 005132cf has its CatchHandler @ 004132d8
        if ((uVar11 & 1) == 0) goto LAB_00413a64;
        pbVar15 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
      }
      *(uint *)(this + 0x10) = local_6c;
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 2;
                    // try { // try from 004132d0 to 005132db has its CatchHandler @ 00413200
                    // catch(type#1 @ 00000000) { ... } // from try @ 004132a8 with catch @ 004132d8
      if ((pbVar15 < pbVar13) && (*pbVar15 == 0x10)) {
                    // catch() { ... } // from try @ 004133b4 with catch @ 004132dc
        pbVar15 = pbVar15 + 1;
        *(byte **)pCVar1 = pbVar15;
        if (pbVar15 < pbVar13) {
LAB_004130b0:
          if ((char)*pbVar15 < '\0') goto LAB_004132ec;
          pbVar17 = pbVar15 + 1;
          local_6c = (uint)*pbVar15;
          *(byte **)pCVar1 = pbVar17;
        }
        else {
LAB_004132ec:
          uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar11 & 1) == 0) goto LAB_00413a64;
                    // try { // try from 00413300 to 00513303 has its CatchHandler @ 00413368
          pbVar17 = *(byte **)pCVar1;
          pbVar13 = *(byte **)pCVar2;
        }
        *(uint *)(this + 0x3c) = local_6c;
        *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x1000;
                    // try { // try from 00413324 to 0051334b has its CatchHandler @ 00413360
        if ((pbVar17 < pbVar13) && (*pbVar17 == 0x1d)) {
          *(byte **)pCVar1 = pbVar17 + 1;
LAB_00413334:
          uVar11 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                             (param_1,&local_6c);
          if ((uVar11 & 1) == 0) goto LAB_00413a64;
          *(uint *)(this + 0x68) = local_6c;
          *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x8000;
          pcVar16 = *(char **)pCVar1;
                    // catch() { ... } // from try @ 00413324 with catch @ 00413360
                    // catch() { ... } // from try @ 00413300 with catch @ 00413368
          if ((pcVar16 < *(char **)pCVar2) && (*pcVar16 == '%')) {
            *(char **)pCVar1 = pcVar16 + 1;
            goto LAB_0041337c;
          }
        }
      }
      goto LAB_00413a30;
    case 2:
      if ((uVar11 & 7) == 0) {
        pbVar15 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
        if (pbVar15 < pbVar13) goto LAB_004130b0;
        goto LAB_004132ec;
      }
      break;
    case 3:
      if ((uVar9 & 7) == 5) goto LAB_00413334;
      break;
    case 4:
      if ((uVar9 & 7) == 5) {
LAB_0041337c:
        uVar11 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                           (param_1,&local_6c);
        if ((uVar11 & 1) == 0) goto LAB_00413a64;
                    // try { // try from 0041338c to 005133b3 has its CatchHandler @ 004133c4
        *(uint *)(this + 0x6c) = local_6c;
        *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x10000;
        pcVar16 = *(char **)pCVar1;
                    // try { // try from 004133b4 to 005133c7 has its CatchHandler @ 004132dc
        if ((pcVar16 < *(char **)pCVar2) && (*pcVar16 == '-')) {
          *(char **)pCVar1 = pcVar16 + 1;
          goto LAB_004133c4;
        }
        goto LAB_00413a30;
      }
      break;
    case 5:
      if ((uVar9 & 7) == 5) {
LAB_004133c4:
                    // catch() { ... } // from try @ 0041338c with catch @ 004133c4
        uVar11 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                           (param_1,&local_6c);
        if ((uVar11 & 1) == 0) goto LAB_00413a64;
        *(uint *)(this + 0x70) = local_6c;
        *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x20000;
        pbVar15 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
        if ((pbVar15 < pbVar13) && (*pbVar15 == 0x30)) {
          pbVar15 = pbVar15 + 1;
          *(byte **)pCVar1 = pbVar15;
          if (pbVar15 < pbVar13) goto LAB_00413118;
          goto LAB_00413414;
        }
        goto LAB_00413a30;
      }
      break;
    case 6:
      if ((uVar11 & 7) == 0) {
        pbVar15 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
        if (pbVar15 < pbVar13) {
LAB_00413118:
          if ((char)*pbVar15 < '\0') goto LAB_00413414;
          pbVar17 = pbVar15 + 1;
          local_6c = (uint)*pbVar15;
          *(byte **)pCVar1 = pbVar17;
        }
        else {
LAB_00413414:
          uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar11 & 1) == 0) goto LAB_00413a64;
          pbVar17 = *(byte **)pCVar1;
          pbVar13 = *(byte **)pCVar2;
        }
        *(uint *)(this + 0x40) = local_6c;
        *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x2000;
        if ((pbVar17 < pbVar13) && (*pbVar17 == 0x38)) {
          pbVar17 = pbVar17 + 1;
          *(byte **)pCVar1 = pbVar17;
          if (pbVar17 < pbVar13) {
LAB_0041314c:
            if ((char)*pbVar17 < '\0') goto LAB_00413464;
            pbVar15 = pbVar17 + 1;
            local_6c = (uint)*pbVar17;
            *(byte **)pCVar1 = pbVar15;
          }
          else {
LAB_00413464:
            uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c)
            ;
            if ((uVar11 & 1) == 0) goto LAB_00413a64;
            pbVar15 = *(byte **)pCVar1;
            pbVar13 = *(byte **)pCVar2;
          }
          *(uint *)(this + 0xc) = local_6c;
          *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 1;
          if ((pbVar15 < pbVar13) && (*pbVar15 == 0x40)) {
            do {
              pbVar15 = pbVar15 + 1;
              *(byte **)pCVar1 = pbVar15;
              if (pbVar15 < pbVar13) {
LAB_0041307c:
                if ((char)*pbVar15 < '\0') goto LAB_00413850;
                local_6c = (uint)*pbVar15;
                *(byte **)pCVar1 = pbVar15 + 1;
              }
              else {
LAB_00413850:
                uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                   (param_1,&local_6c);
                if ((uVar11 & 1) == 0) goto LAB_00413a64;
              }
              uVar9 = local_6c;
              iVar12 = *(int *)(this + 0x50);
              if (iVar12 == *(int *)(this + 0x54)) {
                uVar5 = iVar12 * 2;
                if ((int)uVar5 < iVar12 + 1) {
                  uVar5 = iVar12 + 1;
                }
                __src = *(CharControllerComponent **)(this + 0x48);
                auVar6._8_8_ = 0;
                auVar6._0_8_ = (long)(int)uVar5;
                *(uint *)(this + 0x54) = uVar5;
                uVar11 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
                if (SUB168(auVar6 * ZEXT816(4),8) != 0) {
                  uVar11 = 0xffffffffffffffff;
                }
                __dest = operator_new__(uVar11);
                *(void **)(this + 0x48) = __dest;
                memcpy(__dest,__src,(long)iVar12 << 2);
                if ((__src != this + 0x58) && (__src != (CharControllerComponent *)0x0)) {
                  operator_delete__(__src);
                  iVar12 = *(int *)(this + 0x50);
                }
              }
              lVar14 = *(long *)(this + 0x48);
              *(int *)(this + 0x50) = iVar12 + 1;
              *(uint *)(lVar14 + (long)iVar12 * 4) = uVar9;
              if (0 < *(int *)(this + 0x54) - *(int *)(this + 0x50)) {
                iVar12 = (*(int *)(this + 0x54) + 1) - *(int *)(this + 0x50);
                do {
                  pbVar15 = *(byte **)pCVar1;
                  if ((*(byte **)pCVar2 <= pbVar15) || (*pbVar15 != 0x40)) break;
                  pbVar13 = pbVar15 + 1;
                  *(byte **)pCVar1 = pbVar13;
                  if ((pbVar13 < *(byte **)pCVar2) && (-1 < (char)*pbVar13)) {
                    // try { // try from 0041394c to 005139c3 has its CatchHandler @ 0041394c
                    // catch() { ... } // from try @ 0041394c with catch @ 0041394c
                    // catch() { ... } // from try @ 004139f0 with catch @ 0041394c
                    // catch() { ... } // from try @ 00413b54 with catch @ 0041394c
                    local_6c = (uint)*pbVar13;
                    *(byte **)pCVar1 = pbVar15 + 2;
                  }
                  else {
                    uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                       (param_1,&local_6c);
                    if ((uVar11 & 1) == 0) goto LAB_00413a64;
                    lVar14 = *(long *)(this + 0x48);
                  }
                  iVar4 = *(int *)(this + 0x50);
                  iVar12 = iVar12 + -1;
                  *(int *)(this + 0x50) = iVar4 + 1;
                  *(uint *)(lVar14 + (long)iVar4 * 4) = local_6c;
                } while (1 < iVar12);
              }
LAB_00413990:
              pbVar15 = *(byte **)pCVar1;
              pbVar13 = *(byte **)pCVar2;
              if (pbVar13 <= pbVar15) goto LAB_00413a30;
            } while (*pbVar15 == 0x40);
                    // try { // try from 004139c4 to 005139d7 has its CatchHandler @ 00413ad8
            if (*pbVar15 == 0x48) {
              pbVar15 = pbVar15 + 1;
              *(byte **)pCVar1 = pbVar15;
              if (pbVar15 < pbVar13) {
LAB_004131b4:
                if ((char)*pbVar15 < '\0') goto LAB_004139dc;
                pbVar17 = pbVar15 + 1;
                local_6c = (uint)*pbVar15;
                *(byte **)pCVar1 = pbVar17;
              }
              else {
LAB_004139dc:
                    // try { // try from 004139dc to 005139ef has its CatchHandler @ 00413a74
                uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                   (param_1,&local_6c);
                if ((uVar11 & 1) == 0) goto LAB_00413a64;
                    // try { // try from 004139f0 to 00513b47 has its CatchHandler @ 0041394c
                pbVar17 = *(byte **)pCVar1;
                pbVar13 = *(byte **)pCVar2;
              }
              *(uint *)(this + 0x14) = local_6c;
              *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 4;
              if ((pbVar17 < pbVar13) && (*pbVar17 == 0x50)) {
                pbVar17 = pbVar17 + 1;
                *(byte **)pCVar1 = pbVar17;
                if (pbVar17 < pbVar13) {
LAB_00413010:
                  if ((char)*pbVar17 < '\0') goto LAB_004137ac;
                  pbVar15 = pbVar17 + 1;
                  local_6c = (uint)*pbVar17;
                  *(byte **)pCVar1 = pbVar15;
                }
                else {
LAB_004137ac:
                  uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                     (param_1,&local_6c);
                  if ((uVar11 & 1) == 0) goto LAB_00413a64;
                  pbVar15 = *(byte **)pCVar1;
                  pbVar13 = *(byte **)pCVar2;
                }
                *(uint *)(this + 0x18) = local_6c;
                *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 8;
                if ((pbVar15 < pbVar13) && (*pbVar15 == 0x58)) {
                  pbVar15 = pbVar15 + 1;
                  *(byte **)pCVar1 = pbVar15;
                  if (pbVar15 < pbVar13) {
LAB_004131e8:
                    if ((char)*pbVar15 < '\0') goto LAB_004137fc;
                    pbVar17 = pbVar15 + 1;
                    local_6c = (uint)*pbVar15;
                    *(byte **)pCVar1 = pbVar17;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041326c with catch @ 00413200
                    // catch(type#1 @ 00000000) { ... } // from try @ 004132d0 with catch @ 00413200
                  }
                  else {
LAB_004137fc:
                    uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                       (param_1,&local_6c);
                    if ((uVar11 & 1) == 0) goto LAB_00413a64;
                    pbVar17 = *(byte **)pCVar1;
                    pbVar13 = *(byte **)pCVar2;
                  }
                  *(uint *)(this + 0x1c) = local_6c;
                  *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x10;
                  if ((pbVar17 < pbVar13) && (*pbVar17 == 0x60)) {
                    pbVar17 = pbVar17 + 1;
                    *(byte **)pCVar1 = pbVar17;
                    if (pbVar17 < pbVar13) {
LAB_00412f98:
                      if ((char)*pbVar17 < '\0') goto LAB_004136b8;
                      pbVar15 = pbVar17 + 1;
                      local_6c = (uint)*pbVar17;
                      *(byte **)pCVar1 = pbVar15;
                    }
                    else {
LAB_004136b8:
                      uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                         (param_1,&local_6c);
                      if ((uVar11 & 1) == 0) goto LAB_00413a64;
                      pbVar15 = *(byte **)pCVar1;
                      pbVar13 = *(byte **)pCVar2;
                    }
                    *(uint *)(this + 0x20) = local_6c;
                    *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x20;
                    if ((pbVar15 < pbVar13) && (*pbVar15 == 0x68)) {
                      pbVar15 = pbVar15 + 1;
                      *(byte **)pCVar1 = pbVar15;
                      if (pbVar15 < pbVar13) {
LAB_00412fdc:
                        if ((char)*pbVar15 < '\0') goto LAB_00413708;
                        pbVar17 = pbVar15 + 1;
                        local_6c = (uint)*pbVar15;
                        *(byte **)pCVar1 = pbVar17;
                      }
                      else {
LAB_00413708:
                        uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                           (param_1,&local_6c);
                        if ((uVar11 & 1) == 0) goto LAB_00413a64;
                        pbVar17 = *(byte **)pCVar1;
                        pbVar13 = *(byte **)pCVar2;
                      }
                      *(uint *)(this + 0x28) = local_6c;
                      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x80;
                      if ((pbVar17 < pbVar13) && (*pbVar17 == 0x70)) {
                        pbVar17 = pbVar17 + 1;
                        *(byte **)pCVar1 = pbVar17;
                        if (pbVar17 < pbVar13) {
LAB_00413180:
                          if ((char)*pbVar17 < '\0') goto LAB_00413758;
                          pbVar15 = pbVar17 + 1;
                          local_6c = (uint)*pbVar17;
                          *(byte **)pCVar1 = pbVar15;
                        }
                        else {
LAB_00413758:
                          uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                             (param_1,&local_6c);
                          if ((uVar11 & 1) == 0) goto LAB_00413a64;
                          pbVar15 = *(byte **)pCVar1;
                          pbVar13 = *(byte **)pCVar2;
                        }
                        *(uint *)(this + 0x2c) = local_6c;
                        *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x100;
                        if ((pbVar15 < pbVar13) && (*pbVar15 == 0x78)) {
                          pbVar15 = pbVar15 + 1;
                          *(byte **)pCVar1 = pbVar15;
                          if (pbVar15 < pbVar13) {
LAB_00412f64:
                            iVar12 = (int)pbVar13;
                            if ((char)*pbVar15 < '\0') goto LAB_004134a8;
                            pbVar13 = pbVar15 + 1;
                            local_6c = (uint)*pbVar15;
                            *(byte **)pCVar1 = pbVar13;
                          }
                          else {
LAB_004134a8:
                            uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                               (param_1,&local_6c);
                            if ((uVar11 & 1) == 0) goto LAB_00413a64;
                            iVar12 = (int)*(ulong *)pCVar2;
                            pbVar13 = *(byte **)pCVar1;
                          }
                          *(uint *)(this + 0x24) = local_6c;
                          *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x40;
                          if (((1 < iVar12 - (int)pbVar13) && (*pbVar13 == 0x85)) &&
                             (pbVar13[1] == 1)) {
                            *(byte **)pCVar1 = pbVar13 + 2;
LAB_00413500:
                            uVar11 = google::protobuf::io::CodedInputStream::
                                     ReadLittleEndian32Fallback(param_1,&local_6c);
                            if ((uVar11 & 1) == 0) goto LAB_00413a64;
                            *(uint *)(this + 0x74) = local_6c;
                            *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x40000;
                            pcVar16 = *(char **)pCVar1;
                            if (((1 < *(int *)pCVar2 - (int)pcVar16) && (*pcVar16 == -0x73)) &&
                               (pcVar16[1] == '\x01')) {
                              *(char **)pCVar1 = pcVar16 + 2;
                              goto LAB_00413558;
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
        goto LAB_00413a30;
      }
      break;
    case 7:
      if ((uVar11 & 7) == 0) {
        pbVar17 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
        if (pbVar17 < pbVar13) goto LAB_0041314c;
        goto LAB_00413464;
      }
      break;
    case 8:
      if ((uVar9 & 7) == 2) {
        bVar8 = google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<>
                          (param_1,(RepeatedField *)(this + 0x48));
        if (bVar8) goto LAB_00413990;
        goto LAB_00413a64;
      }
      if ((uVar11 & 7) == 0) {
        pbVar15 = *(byte **)pCVar1;
        if (*(byte **)pCVar2 <= pbVar15) goto LAB_00413850;
        goto LAB_0041307c;
      }
      break;
    case 9:
      if ((uVar11 & 7) == 0) {
        pbVar15 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
        if (pbVar15 < pbVar13) goto LAB_004131b4;
        goto LAB_004139dc;
      }
      break;
    case 10:
      if ((uVar11 & 7) == 0) {
        pbVar17 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
        if (pbVar17 < pbVar13) goto LAB_00413010;
        goto LAB_004137ac;
      }
      break;
    case 0xb:
      if ((uVar11 & 7) == 0) {
        pbVar15 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
        if (pbVar15 < pbVar13) goto LAB_004131e8;
        goto LAB_004137fc;
      }
      break;
    case 0xc:
      if ((uVar11 & 7) == 0) {
        pbVar17 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
        if (pbVar17 < pbVar13) goto LAB_00412f98;
        goto LAB_004136b8;
      }
      break;
    case 0xd:
      if ((uVar11 & 7) == 0) {
        pbVar15 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
        if (pbVar15 < pbVar13) goto LAB_00412fdc;
        goto LAB_00413708;
      }
      break;
    case 0xe:
      if ((uVar11 & 7) == 0) {
        pbVar17 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
        if (pbVar17 < pbVar13) goto LAB_00413180;
        goto LAB_00413758;
      }
      break;
    case 0xf:
      if ((uVar11 & 7) == 0) {
        pbVar15 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
        if (pbVar15 < pbVar13) goto LAB_00412f64;
        goto LAB_004134a8;
      }
      break;
    case 0x10:
      if ((uVar9 & 7) == 5) goto LAB_00413500;
      break;
    case 0x11:
      if ((uVar9 & 7) == 5) {
LAB_00413558:
        uVar11 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                           (param_1,&local_6c);
        if ((uVar11 & 1) == 0) goto LAB_00413a64;
        *(uint *)(this + 0x78) = local_6c;
        *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x80000;
        pbVar13 = *(byte **)pCVar2;
        pcVar16 = *(char **)pCVar1;
        if (((1 < (int)pbVar13 - (int)pcVar16) && (*pcVar16 == -0x70)) && (pcVar16[1] == '\x01')) {
          pbVar15 = (byte *)(pcVar16 + 2);
          *(byte **)pCVar1 = pbVar15;
          if (pbVar15 < pbVar13) goto LAB_004130e4;
          goto LAB_004135b8;
        }
        goto LAB_00413a30;
      }
      break;
    case 0x12:
      if ((uVar11 & 7) != 0) break;
      pbVar15 = *(byte **)pCVar1;
      pbVar13 = *(byte **)pCVar2;
      if (pbVar15 < pbVar13) {
LAB_004130e4:
        if ((char)*pbVar15 < '\0') goto LAB_004135b8;
        pbVar17 = pbVar15 + 1;
        local_6c = (uint)*pbVar15;
        *(byte **)pCVar1 = pbVar17;
      }
      else {
LAB_004135b8:
        uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
        if ((uVar11 & 1) == 0) goto LAB_00413a64;
        pbVar13 = *(byte **)pCVar2;
        pbVar17 = *(byte **)pCVar1;
      }
      *(uint *)(this + 0x30) = local_6c;
      *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x200;
      if (((1 < (int)pbVar13 - (int)pbVar17) && (*pbVar17 == 0x98)) && (pbVar17[1] == 1)) {
        pbVar17 = pbVar17 + 2;
        *(byte **)pCVar1 = pbVar17;
        if (pbVar17 < pbVar13) {
LAB_0041321c:
                    // try { // try from 00413220 to 00513223 has its CatchHandler @ 00413284
          if ((char)*pbVar17 < '\0') goto LAB_00413618;
          pbVar15 = pbVar17 + 1;
          local_6c = (uint)*pbVar17;
          *(byte **)pCVar1 = pbVar15;
        }
        else {
LAB_00413618:
          uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar11 & 1) == 0) goto LAB_00413a64;
          pbVar13 = *(byte **)pCVar2;
          pbVar15 = *(byte **)pCVar1;
        }
        *(uint *)(this + 0x34) = local_6c;
        *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x400;
        if (((1 < (int)pbVar13 - (int)pbVar15) && (*pbVar15 == 0xa0)) && (pbVar15[1] == 1)) {
          pbVar15 = pbVar15 + 2;
          *(byte **)pCVar1 = pbVar15;
          if (pbVar15 < pbVar13) {
LAB_0041326c:
                    // try { // try from 0041326c to 005132a7 has its CatchHandler @ 00413200
            if ((char)*pbVar15 < '\0') goto LAB_00413678;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00413244 with catch @ 00413278
            pbVar17 = pbVar15 + 1;
            local_6c = (uint)*pbVar15;
            *(byte **)pCVar1 = pbVar17;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00413220 with catch @ 00413284
          }
          else {
LAB_00413678:
            uVar11 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c)
            ;
            if ((uVar11 & 1) == 0) goto LAB_00413a64;
            pbVar17 = *(byte **)pCVar1;
            pbVar13 = *(byte **)pCVar2;
          }
          *(uint *)(this + 0x38) = local_6c;
          *(uint *)(this + 0x7c) = *(uint *)(this + 0x7c) | 0x800;
          if ((pbVar17 == pbVar13) && (*(int *)(param_1 + 0x2c) != 0)) {
            uVar10 = 1;
            *(undefined4 *)(param_1 + 0x20) = 0;
            param_1[0x24] = (CodedInputStream)0x1;
LAB_00413a68:
                    // catch() { ... } // from try @ 004139dc with catch @ 00413a74
            if (*(long *)(lVar7 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
              __stack_chk_fail(uVar10);
            }
            return;
          }
        }
      }
      goto LAB_00413a30;
    case 0x13:
      if ((uVar11 & 7) == 0) {
        pbVar17 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
        if (pbVar17 < pbVar13) goto LAB_0041321c;
        goto LAB_00413618;
      }
      break;
    case 0x14:
      if ((uVar11 & 7) == 0) {
        pbVar15 = *(byte **)pCVar1;
        pbVar13 = *(byte **)pCVar2;
        if (pbVar15 < pbVar13) goto LAB_0041326c;
        goto LAB_00413678;
      }
    }
                    // try { // try from 00413244 to 0051326b has its CatchHandler @ 00413278
    if ((uVar9 & 7) != 4) {
      uVar11 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar9);
      if ((uVar11 & 1) == 0) {
LAB_00413a64:
        uVar10 = 0;
        goto LAB_00413a68;
      }
      goto LAB_00413a30;
    }
  }
  else {
    uVar9 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar11 = (ulong)uVar9;
    *(uint *)(param_1 + 0x20) = uVar9;
    if (uVar9 != 0) goto LAB_00412eec;
  }
LAB_00413a5c:
  uVar10 = 1;
  goto LAB_00413a68;
}



// bool google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<int,
// (google::protobuf::internal::WireFormatLite::FieldType)5>(google::protobuf::io::CodedInputStream*,
// google::protobuf::RepeatedField<int>*)

bool google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<>
               (CodedInputStream *param_1,RepeatedField *param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  void *__dest;
  ulong uVar9;
  RepeatedField *__src;
  uint local_70;
  uint local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 004139c4 with catch @ 00413ad8
  pbVar1 = *(byte **)(param_1 + 8);
  if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
    local_70 = (uint)*pbVar1;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
  }
  else {
    uVar9 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_70);
    if ((uVar9 & 1) == 0) {
LAB_00413c18:
      bVar6 = false;
      goto LAB_00413c1c;
    }
  }
  iVar7 = io::CodedInputStream::PushLimit(param_1,local_70);
  iVar8 = io::CodedInputStream::BytesUntilLimit(param_1);
  if (0 < iVar8) {
    do {
      pbVar1 = *(byte **)(param_1 + 8);
                    // try { // try from 00413b48 to 00513b53 has its CatchHandler @ 00413b74
      if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                    // try { // try from 00413b54 to 00513b77 has its CatchHandler @ 0041394c
        local_6c = (uint)*pbVar1;
        *(byte **)(param_1 + 8) = pbVar1 + 1;
      }
      else {
        uVar9 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
                    // catch() { ... } // from try @ 00413b48 with catch @ 00413b74
        if ((uVar9 & 1) == 0) goto LAB_00413c18;
      }
      uVar5 = local_6c;
      iVar8 = *(int *)(param_2 + 8);
      if (iVar8 == *(int *)(param_2 + 0xc)) {
        uVar2 = iVar8 * 2;
        if ((int)uVar2 < iVar8 + 1) {
          uVar2 = iVar8 + 1;
        }
        __src = *(RepeatedField **)param_2;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = (long)(int)uVar2;
        *(uint *)(param_2 + 0xc) = uVar2;
        uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
        if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
          uVar9 = 0xffffffffffffffff;
        }
                    // try { // try from 00413bb4 to 00513bb7 has its CatchHandler @ 00413ccc
        __dest = operator_new__(uVar9);
        *(void **)param_2 = __dest;
        memcpy(__dest,__src,(long)iVar8 << 2);
        if ((__src != param_2 + 0x10) && (__src != (RepeatedField *)0x0)) {
                    // try { // try from 00413bd8 to 00513bff has its CatchHandler @ 00413cac
          operator_delete__(__src);
          iVar8 = *(int *)(param_2 + 8);
        }
      }
      *(int *)(param_2 + 8) = iVar8 + 1;
      *(uint *)(*(long *)param_2 + (long)iVar8 * 4) = uVar5;
      iVar8 = io::CodedInputStream::BytesUntilLimit(param_1);
    } while (0 < iVar8);
  }
                    // try { // try from 00413c04 to 00513c07 has its CatchHandler @ 00413cc4
                    // try { // try from 00413c0c to 00513c0f has its CatchHandler @ 00413cbc
  io::CodedInputStream::PopLimit(param_1,iVar7);
  bVar6 = true;
                    // try { // try from 00413c14 to 00513c17 has its CatchHandler @ 00413cb4
LAB_00413c1c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return bVar6;
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::CharControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::CharControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:254053-254474 (impl)
// const

void __thiscall
Caver::Proto::CharControllerComponent::SerializeWithCachedSizes
          (CharControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  long lVar2;
  
                    // try { // try from 00413c5c to 00513c83 has its CatchHandler @ 00413c98
  uVar1 = *(uint *)(this + 0x7c);
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 0xc & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x3c),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 0xf & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(3,*(float *)(this + 0x68),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 0x10 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x6c),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 0x11 & 1) != 0) {
                    // try { // try from 00413d74 to 00513d9b has its CatchHandler @ 00413dac
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x70),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 0xd & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(6,*(int *)(this + 0x40),param_1);
    uVar1 = *(uint *)(this + 0x7c);
                    // try { // try from 00413d9c to 00513da3 has its CatchHandler @ 00413dc0
  }
                    // try { // try from 00413c84 to 00513c9b has its CatchHandler @ 00413b78
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(7,*(int *)(this + 0xc),param_1);
  }
                    // catch() { ... } // from try @ 00413c5c with catch @ 00413c98
                    // try { // try from 00413c9c to 00513ca3 has its CatchHandler @ 00413ca8
  if (0 < *(int *)(this + 0x50)) {
    lVar2 = 0;
    do {
                    // catch() { ... } // from try @ 00413c9c with catch @ 00413ca8
                    // catch() { ... } // from try @ 00413bd8 with catch @ 00413cac
                    // catch() { ... } // from try @ 00413c14 with catch @ 00413cb4
      google::protobuf::internal::WireFormatLite::WriteInt32
                (8,*(int *)(*(long *)(this + 0x48) + lVar2 * 4),param_1);
                    // catch() { ... } // from try @ 00413c0c with catch @ 00413cbc
      lVar2 = lVar2 + 1;
                    // catch() { ... } // from try @ 00413c04 with catch @ 00413cc4
    } while (lVar2 < *(int *)(this + 0x50));
  }
                    // catch() { ... } // from try @ 00413bb4 with catch @ 00413ccc
  uVar1 = *(uint *)(this + 0x7c);
  if ((uVar1 >> 2 & 1) != 0) {
                    // try { // try from 00413da4 to 00513daf has its CatchHandler @ 00413b78
                    // catch() { ... } // from try @ 00413d74 with catch @ 00413dac
                    // try { // try from 00413db0 to 00513db7 has its CatchHandler @ 00413dbc
    google::protobuf::internal::WireFormatLite::WriteInt32(9,*(int *)(this + 0x14),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 3 & 1) != 0) {
                    // catch() { ... } // from try @ 00413db0 with catch @ 00413dbc
                    // catch() { ... } // from try @ 00413cf0 with catch @ 00413dc0
                    // catch() { ... } // from try @ 00413d9c with catch @ 00413dc0
    google::protobuf::internal::WireFormatLite::WriteInt32(10,*(int *)(this + 0x18),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(0xb,*(int *)(this + 0x1c),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(0xc,*(int *)(this + 0x20),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 7 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(0xd,*(int *)(this + 0x28),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 8 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(0xe,*(int *)(this + 0x2c),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 6 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(0xf,*(int *)(this + 0x24),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 0x12 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(0x10,*(float *)(this + 0x74),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 0x13 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(0x11,*(float *)(this + 0x78),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(0x12,*(int *)(this + 0x30),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 10 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(0x13,*(int *)(this + 0x34),param_1);
    uVar1 = *(uint *)(this + 0x7c);
  }
  if ((uVar1 >> 0xb & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(0x14,*(int *)(this + 0x38),param_1);
    return;
  }
  return;
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::CharControllerComponent::ByteSize() const

void __thiscall Caver::Proto::CharControllerComponent::ByteSize(CharControllerComponent *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  
  uVar5 = *(uint *)(this + 0x7c);
  if ((uVar5 & 0xff) == 0) {
    iVar2 = 0;
  }
  else {
    if ((uVar5 & 1) == 0) {
      iVar2 = 0;
    }
    else {
      uVar1 = *(uint *)(this + 0xc);
      if ((int)uVar1 < 0) {
        iVar2 = 0xb;
      }
      else if (uVar1 < 0x80) {
        iVar2 = 2;
      }
      else {
        iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x7c);
        iVar2 = iVar2 + 1;
      }
    }
    if ((uVar5 >> 1 & 1) != 0) {
      uVar1 = *(uint *)(this + 0x10);
      if ((int)uVar1 < 0) {
        iVar3 = 10;
      }
      else if (uVar1 < 0x80) {
        iVar3 = 1;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x7c);
      }
      iVar2 = iVar2 + iVar3 + 1;
    }
    if ((uVar5 >> 2 & 1) != 0) {
      uVar1 = *(uint *)(this + 0x14);
      if ((int)uVar1 < 0) {
        iVar3 = 10;
      }
      else if (uVar1 < 0x80) {
        iVar3 = 1;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x7c);
      }
                    // try { // try from 0041402c to 00514067 has its CatchHandler @ 00414144
      iVar2 = iVar2 + iVar3 + 1;
    }
    if ((uVar5 >> 3 & 1) != 0) {
      uVar1 = *(uint *)(this + 0x18);
      if ((int)uVar1 < 0) {
        iVar3 = 10;
      }
      else if (uVar1 < 0x80) {
        iVar3 = 1;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x7c);
      }
      iVar2 = iVar2 + iVar3 + 1;
    }
    if ((uVar5 >> 4 & 1) != 0) {
      uVar1 = *(uint *)(this + 0x1c);
      if ((int)uVar1 < 0) {
        iVar3 = 10;
      }
      else if (uVar1 < 0x80) {
                    // catch() { ... } // from try @ 0041402c with catch @ 00414144
        iVar3 = 1;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x7c);
      }
      iVar2 = iVar2 + iVar3 + 1;
    }
    if ((uVar5 >> 5 & 1) != 0) {
      uVar1 = *(uint *)(this + 0x20);
      if ((int)uVar1 < 0) {
        iVar3 = 10;
      }
      else if (uVar1 < 0x80) {
        iVar3 = 1;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x7c);
      }
      iVar2 = iVar2 + iVar3 + 1;
    }
    if ((uVar5 >> 6 & 1) != 0) {
      uVar1 = *(uint *)(this + 0x24);
      if ((int)uVar1 < 0) {
        iVar3 = 10;
      }
      else if (uVar1 < 0x80) {
        iVar3 = 1;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x7c);
      }
      iVar2 = iVar2 + iVar3 + 1;
    }
    if ((uVar5 >> 7 & 1) != 0) {
      uVar1 = *(uint *)(this + 0x28);
      if ((int)uVar1 < 0) {
        iVar3 = 10;
      }
      else if (uVar1 < 0x80) {
        iVar3 = 1;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x7c);
      }
      iVar2 = iVar2 + iVar3 + 1;
    }
  }
  if ((uVar5 & 0xff00) != 0) {
    if ((uVar5 >> 8 & 1) != 0) {
      uVar1 = *(uint *)(this + 0x2c);
      if ((int)uVar1 < 0) {
        iVar3 = 10;
                    // try { // try from 00413ff8 to 00514003 has its CatchHandler @ 004141a8
      }
      else {
                    // try { // try from 00413fd4 to 00513fe7 has its CatchHandler @ 00414214
        if (uVar1 < 0x80) {
          iVar3 = 1;
        }
        else {
          iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
          uVar5 = *(uint *)(this + 0x7c);
        }
      }
      iVar2 = iVar2 + iVar3 + 1;
    }
                    // try { // try from 00414068 to 00514217 has its CatchHandler @ 00413fa8
    if ((uVar5 >> 9 & 1) != 0) {
      uVar1 = *(uint *)(this + 0x30);
      if ((int)uVar1 < 0) {
        iVar2 = iVar2 + 0xc;
      }
      else if (uVar1 < 0x80) {
        iVar2 = iVar2 + 3;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x7c);
        iVar2 = iVar3 + 2 + iVar2;
      }
    }
    if ((uVar5 >> 10 & 1) != 0) {
      uVar1 = *(uint *)(this + 0x34);
      if ((int)uVar1 < 0) {
        iVar2 = iVar2 + 0xc;
      }
      else if (uVar1 < 0x80) {
        iVar2 = iVar2 + 3;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x7c);
        iVar2 = iVar3 + 2 + iVar2;
      }
    }
    if ((uVar5 >> 0xb & 1) != 0) {
      uVar1 = *(uint *)(this + 0x38);
      if ((int)uVar1 < 0) {
        iVar2 = iVar2 + 0xc;
      }
      else if (uVar1 < 0x80) {
        iVar2 = iVar2 + 3;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x7c);
        iVar2 = iVar3 + 2 + iVar2;
      }
    }
    if ((uVar5 >> 0xc & 1) != 0) {
      uVar1 = *(uint *)(this + 0x3c);
      if ((int)uVar1 < 0) {
        iVar2 = iVar2 + 0xb;
      }
      else if (uVar1 < 0x80) {
        iVar2 = iVar2 + 2;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x7c);
                    // catch() { ... } // from try @ 00413ff8 with catch @ 004141a8
        iVar2 = iVar3 + 1 + iVar2;
      }
    }
    if ((uVar5 >> 0xd & 1) != 0) {
      uVar1 = *(uint *)(this + 0x40);
      if ((int)uVar1 < 0) {
        iVar3 = 0xb;
      }
      else {
                    // try { // try from 00413fa8 to 00513fd3 has its CatchHandler @ 00413fa8
                    // catch() { ... } // from try @ 00413fa8 with catch @ 00413fa8
                    // catch() { ... } // from try @ 00414068 with catch @ 00413fa8
        if (uVar1 < 0x80) {
          iVar3 = 2;
        }
        else {
          iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
          uVar5 = *(uint *)(this + 0x7c);
          iVar3 = iVar3 + 1;
        }
      }
      iVar2 = iVar3 + iVar2;
    }
    if ((uVar5 & 0x8000) != 0) {
      iVar2 = iVar2 + 5;
    }
  }
  if ((uVar5 & 0xff0000) != 0) {
    if ((uVar5 & 0x10000) != 0) {
      iVar2 = iVar2 + 5;
    }
    if ((uVar5 & 0x20000) != 0) {
      iVar2 = iVar2 + 5;
    }
    if ((uVar5 & 0x40000) != 0) {
      iVar2 = iVar2 + 6;
    }
    if ((uVar5 & 0x80000) != 0) {
      iVar2 = iVar2 + 6;
    }
  }
  iVar3 = *(int *)(this + 0x50);
  if (iVar3 < 1) {
    iVar6 = 0;
  }
  else {
    lVar7 = 0;
    iVar6 = 0;
    do {
      uVar5 = *(uint *)(*(long *)(this + 0x48) + lVar7 * 4);
      if ((int)uVar5 < 0) {
        iVar4 = 10;
      }
      else {
                    // catch() { ... } // from try @ 00413fd4 with catch @ 00414214
        if (uVar5 < 0x80) {
          iVar4 = 1;
                    // try { // try from 00414220 to 00514417 has its CatchHandler @ 00414220
                    // catch() { ... } // from try @ 00414220 with catch @ 00414220
                    // catch() { ... } // from try @ 0041446c with catch @ 00414220
                    // catch() { ... } // from try @ 004145b8 with catch @ 00414220
        }
        else {
          iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar5);
          iVar3 = *(int *)(this + 0x50);
        }
      }
      lVar7 = lVar7 + 1;
      iVar6 = iVar4 + iVar6;
    } while (lVar7 < iVar3);
  }
  *(int *)(this + 8) = iVar6 + iVar2 + iVar3;
  return;
}



// Caver::Proto::CharControllerComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void Caver::Proto::CharControllerComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  CharControllerComponent *in_x1;
  
  MergeFrom((CharControllerComponent *)param_1,in_x1);
  return;
}



// Caver::Proto::CharControllerComponent::CopyFrom(Caver::Proto::CharControllerComponent const&)



// Caver::Proto::CharControllerComponent::CopyFrom(Caver::Proto::CharControllerComponent const&)
// source: libswordigo_v1.4.12.so.c:254475-254486 (impl)
// address: 0x00259e3b
void __thiscall
Caver::Proto::CharControllerComponent::CopyFrom
          (CharControllerComponent *this,CharControllerComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::CharControllerComponent::Swap(Caver::Proto::CharControllerComponent*)
// source: libswordigo_v1.4.12.so.c:254502-254642 (impl)
// address: 0x00259e61
void __thiscall
Caver::Proto::CharControllerComponent::Swap
          (CharControllerComponent *this,CharControllerComponent *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  CharControllerComponent *pCVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  if (param_1 != this) {
    uVar2 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
                    // try { // try from 00414418 to 00514423 has its CatchHandler @ 00414524
    uVar2 = *(undefined4 *)(this + 0x2c);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x34);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
                    // try { // try from 00414444 to 0051446b has its CatchHandler @ 004144d0
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x38);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x3c);
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
                    // try { // try from 0041446c to 005144f3 has its CatchHandler @ 00414220
    uVar2 = *(undefined4 *)(this + 0x40);
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = uVar2;
    uVar8 = *(undefined8 *)(this + 0x60);
    uVar6 = *(undefined8 *)(this + 0x58);
    pCVar5 = *(CharControllerComponent **)(this + 0x48);
    uVar2 = *(undefined4 *)(this + 0x50);
    uVar1 = *(undefined4 *)(this + 0x54);
    *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_1 + 0x48);
    *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
    uVar7 = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(this + 0x58) = uVar7;
    *(CharControllerComponent **)(param_1 + 0x48) = pCVar5;
    *(undefined4 *)(param_1 + 0x50) = uVar2;
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    *(undefined8 *)(param_1 + 0x60) = uVar8;
    *(undefined8 *)(param_1 + 0x58) = uVar6;
    if (*(CharControllerComponent **)(this + 0x48) == param_1 + 0x58) {
      *(CharControllerComponent **)(this + 0x48) = this + 0x58;
      pCVar5 = *(CharControllerComponent **)(param_1 + 0x48);
    }
    if (pCVar5 == this + 0x58) {
      *(CharControllerComponent **)(param_1 + 0x48) = param_1 + 0x58;
    }
    uVar2 = *(undefined4 *)(this + 0x68);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x68) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x6c);
    *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(param_1 + 0x6c) = uVar2;
                    // try { // try from 004144f4 to 0051451b has its CatchHandler @ 00414520
    uVar2 = *(undefined4 *)(this + 0x70);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x70) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x74);
    *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x74);
    *(undefined4 *)(param_1 + 0x74) = uVar2;
    uVar6 = *(undefined8 *)(this + 0x78);
    *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x78);
                    // catch() { ... } // from try @ 004144f4 with catch @ 00414520
    *(undefined8 *)(param_1 + 0x78) = uVar6;
                    // catch() { ... } // from try @ 00414418 with catch @ 00414524
    uVar2 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  if (*(long *)(lVar3 + 0x28) == lVar4) {
                    // try { // try from 00414548 to 0051456f has its CatchHandler @ 004145cc
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::CharControllerComponent::GetTypeName() const

void __thiscall Caver::Proto::CharControllerComponent::GetTypeName(CharControllerComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00414590 to 005145b7 has its CatchHandler @ 004145c0
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // try { // try from 004145b8 to 005145ef has its CatchHandler @ 00414220
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::EntityComponent::EntityComponent()



