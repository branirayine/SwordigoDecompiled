// Caver::HeroEquipmentManager::HeroEquipmentManager()
// source: libswordigo_v1.4.12.so.c:326252-326257 (impl)
// address: 0x00283b69
void __thiscall Caver::HeroEquipmentManager::HeroEquipmentManager(HeroEquipmentManager *this)

{
  memset(this,0,0x48);
  return;
}


// Caver::HeroEquipmentManager::EquipWeapon(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:326343-326478 (impl)
// address: 0x00283bb5
void __thiscall
Caver::HeroEquipmentManager::EquipWeapon(HeroEquipmentManager *this,shared_ptr *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  SceneObject *pSVar12;
  int *piVar13;
  long *plVar14;
  SwingableWeaponControllerComponent *this_00;
  long *plVar15;
  long local_80;
  SceneObject *local_78 [2];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
                    // catch() { ... } // from try @ 00468cfc with catch @ 00468e14
  plVar15 = *(long **)(this + 0x20);
  plVar14 = *(long **)(this + 0x18);
  for (plVar2 = plVar14; plVar15 != plVar2; plVar2 = plVar2 + 1) {
    plVar8 = (long *)*plVar2;
    if ((plVar8 != (long *)0x0) &&
       (iVar7 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar7, iVar7 == 0)) {
      (**(code **)(*plVar8 + 8))();
    }
  }
  *(long **)(this + 0x20) = plVar14;
  puVar3 = *(undefined8 **)(*(long *)(this + 0x10) + 200);
  for (puVar1 = *(undefined8 **)(*(long *)(this + 0x10) + 0xc0); puVar1 != puVar3;
      puVar1 = puVar1 + 1) {
    this_00 = (SwingableWeaponControllerComponent *)*puVar1;
    if (this_00 != (SwingableWeaponControllerComponent *)0x0) {
      *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
    }
    uVar9 = (**(code **)(*(long *)this_00 + 0xa0))
                      (this_00,SwingableWeaponControllerComponent::Interface);
    if ((uVar9 & 1) != 0) {
      FUN_0066a528(&local_80,*(long *)param_1 + 8);
      FUN_0035a030(local_78,"weapon_",&local_80);
      FUN_0066a6a8(this_00 + 0x90,local_78);
      if (local_78[0] + -0x18 != (SceneObject *)&DAT_007fd2e0) {
        pSVar12 = local_78[0] + -8;
        do {
          iVar7 = *(int *)pSVar12;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pSVar12,0x10);
          if (bVar5) {
            *(int *)pSVar12 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 < 1) {
          operator_delete(local_78[0] + -0x18);
        }
      }
      if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
        piVar13 = (int *)(local_80 + -8);
        do {
          iVar7 = *piVar13;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar5) {
            *piVar13 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 < 1) {
          operator_delete((undefined8 *)(local_80 + -0x18));
        }
      }
      SwingableWeaponControllerComponent::CreateWeapon(this_00);
      if (*(long *)(this_00 + 0x98) != 0) {
        local_78[0] = *(SceneObject **)(*(long *)(this_00 + 0x98) + 0x28);
        if (local_78[0] != (SceneObject *)0x0) {
          *(int *)(local_78[0] + 8) = *(int *)(local_78[0] + 8) + 1;
        }
        plVar2 = *(long **)(this + 0x20);
        if (plVar2 == *(long **)(this + 0x28)) {
                    // try { // try from 00468ff0 to 005690b7 has its CatchHandler @ 00468ff0
                    // catch() { ... } // from try @ 00468ff0 with catch @ 00468ff0
                    // catch() { ... } // from try @ 0046926c with catch @ 00468ff0
                    // catch() { ... } // from try @ 00469390 with catch @ 00468ff0
                    // catch() { ... } // from try @ 00469450 with catch @ 00468ff0
          std::vector<>::_M_insert_aux((vector<> *)(this + 0x18),plVar2,local_78);
        }
        else {
          *plVar2 = (long)local_78[0];
          if (local_78[0] != (SceneObject *)0x0) {
            *(int *)(local_78[0] + 8) = *(int *)(local_78[0] + 8) + 1;
          }
          *(long **)(this + 0x20) = plVar2 + 1;
        }
        lVar10 = SceneObject::ComponentWithInterface(local_78[0],(long)DamageComponent::Interface);
        if ((lVar10 != 0) && (*(long *)this != 0)) {
          uVar11 = CharacterState::WeaponDamageRange((CharacterState *)(*(long *)this + 0x10));
          iVar7 = (int)uVar11;
          *(int *)(lVar10 + 0xa4) = iVar7;
          *(int *)(lVar10 + 0xa8) = (int)((ulong)uVar11 >> 0x20) - iVar7;
          *(int *)(lVar10 + 0xac) = iVar7;
          *(int *)(lVar10 + 0xb0) = iVar7;
        }
        if ((local_78[0] != (SceneObject *)0x0) &&
           (iVar7 = *(int *)(local_78[0] + 8), *(int *)(local_78[0] + 8) = iVar7 + -1,
           iVar7 + -1 == 0)) {
          (**(code **)(*(long *)local_78[0] + 8))();
        }
      }
    }
    iVar7 = *(int *)(this_00 + 8);
    *(int *)(this_00 + 8) = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      (**(code **)(*(long *)this_00 + 8))(this_00);
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
                    // try { // try from 004690b8 to 005690cb has its CatchHandler @ 00469420
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::HeroEquipmentManager::UpdateWeaponDamage(boost::intrusive_ptr<Caver::SceneObject> const&)



// Caver::HeroEquipmentManager::UpdateWeaponDamage(boost::intrusive_ptr<Caver::SceneObject> const&)
// source: libswordigo_v1.4.12.so.c:326479-326503 (impl)
// address: 0x00283d01
void __thiscall
Caver::HeroEquipmentManager::UpdateWeaponDamage(HeroEquipmentManager *this,intrusive_ptr *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)param_1,(long)DamageComponent::Interface);
  if ((lVar2 != 0) && (*(long *)this != 0)) {
    uVar3 = CharacterState::WeaponDamageRange((CharacterState *)(*(long *)this + 0x10));
    iVar1 = (int)uVar3;
                    // try { // try from 00469230 to 00569237 has its CatchHandler @ 00469364
    *(int *)(lVar2 + 0xa4) = iVar1;
    *(int *)(lVar2 + 0xa8) = (int)((ulong)uVar3 >> 0x20) - iVar1;
    *(int *)(lVar2 + 0xac) = iVar1;
    *(int *)(lVar2 + 0xb0) = iVar1;
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0046934c)


// Caver::HeroEquipmentManager::EquipArmor(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:326587-326624 (impl)
// address: 0x00283e35
void __thiscall
Caver::HeroEquipmentManager::EquipArmor(HeroEquipmentManager *this,shared_ptr *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined4 uVar6;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x10),(long)HealthComponent::Interface);
  if (lVar2 != 0) {
    lVar5 = *(long *)this;
    plVar4 = *(long **)(lVar5 + 0x90);
    if (plVar4 != (long *)0x0) {
      plVar4[1] = plVar4[1] + 1;
    }
    uVar6 = CharacterState::ArmorDamageMultiplierWithItem((shared_ptr *)(lVar5 + 0x10),param_1);
    *(undefined4 *)(lVar2 + 0x98) = uVar6;
    if ((plVar4 != (long *)0x0) && (lVar2 = plVar4[1], plVar4[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar2 = plVar4[2];
      plVar4[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::HeroEquipmentManager::ApplyWeaponTrinket(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:326630-326642 (impl)
// address: 0x00283ec5
void __thiscall
Caver::HeroEquipmentManager::ApplyWeaponTrinket(HeroEquipmentManager *this,shared_ptr *param_1)

{
  intrusive_ptr *piVar1;
  intrusive_ptr *piVar2;
  
  piVar2 = *(intrusive_ptr **)(this + 0x20);
  for (piVar1 = *(intrusive_ptr **)(this + 0x18); piVar1 != piVar2; piVar1 = piVar1 + 8) {
    ApplyTrinketToWeapon(this,piVar1,param_1);
  }
  return;
}


// Caver::HeroEquipmentManager::ApplyArmorTrinket(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:326834-327107 (impl)
// address: 0x002840ed
void __thiscall
Caver::HeroEquipmentManager::ApplyArmorTrinket(HeroEquipmentManager *this,shared_ptr *param_1)

{
  intrusive_ptr *piVar1;
  int iVar2;
  undefined8 *puVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  undefined4 uVar8;
  int iVar9;
  long *plVar10;
  SceneObject *pSVar11;
  OrbitControllerComponent *this_00;
  long lVar12;
  long lVar13;
  int *piVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long *local_80;
  SceneObject *local_78;
  long local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  plVar15 = *(long **)(this + 0x30);
  plVar17 = *(long **)(this + 0x38);
  if (plVar15 != plVar17) {
    do {
      plVar16 = plVar15 + 1;
      SceneObject::RemoveChildObject(*(SceneObject **)(this + 0x10),(SceneObject *)*plVar15,true);
      plVar15 = plVar16;
    } while (plVar17 != plVar16);
                    // try { // try from 00469b30 to 00569b33 has its CatchHandler @ 00469b8c
    plVar16 = *(long **)(this + 0x38);
    plVar15 = *(long **)(this + 0x30);
                    // try { // try from 00469b34 to 00569b8f has its CatchHandler @ 00469ab0
    for (plVar17 = plVar15; plVar16 != plVar17; plVar17 = plVar17 + 1) {
      plVar10 = (long *)*plVar17;
      if ((plVar10 != (long *)0x0) &&
         (iVar9 = (int)plVar10[1] + -1, *(int *)(plVar10 + 1) = iVar9, iVar9 == 0)) {
        (**(code **)(*plVar10 + 8))();
      }
    }
  }
  *(long **)(this + 0x38) = plVar15;
  if (*(long *)param_1 == 0) {
LAB_00469d10:
    lVar12 = *(long *)this;
    if (lVar12 != 0) goto LAB_00469d18;
LAB_00469db8:
    uVar8 = 1;
  }
  else {
    FUN_0066a528(&local_78,*(long *)param_1 + 8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00469b30 with catch @ 00469b8c
                    // try { // try from 00469b90 to 00569b97 has its CatchHandler @ 00469ba8
    FUN_0066a528(&local_70,&local_78);
                    // try { // try from 00469b98 to 00569bab has its CatchHandler @ 00469ab0
    FUN_006677d4(&local_70,"_wisp",5);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00469b90 with catch @ 00469ba8
    if (local_78 + -0x18 != (SceneObject *)&DAT_007fd2e0) {
      pSVar11 = local_78 + -8;
      do {
        iVar9 = *(int *)pSVar11;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pSVar11,0x10);
        if (bVar5) {
          *(int *)pSVar11 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar9 < 1) {
        operator_delete(local_78 + -0x18);
      }
    }
    piVar1 = (intrusive_ptr *)(this + 0x10);
    bVar5 = false;
    do {
      pSVar11 = operator_new(0x128);
      SceneObject::SceneObject(pSVar11);
      *(int *)(pSVar11 + 8) = *(int *)(pSVar11 + 8) + 1;
      local_78 = pSVar11;
      SceneObject::SetAlwaysActive(pSVar11,true);
      pSVar11 = local_78;
                    // catch() { ... } // from try @ 00469c34 with catch @ 00469c04
                    // try { // try from 00469c20 to 00569c33 has its CatchHandler @ 00469c58
      ObjectLibrary::TemplateForName
                (*(string **)(*(long *)(*(long *)piVar1 + 0x20) + 0xa0),SUB81(&local_70,0));
      SceneObject::InitWithTemplate(pSVar11,(intrusive_ptr *)&local_80);
                    // try { // try from 00469c34 to 00569c5b has its CatchHandler @ 00469c04
      if ((local_80 != (long *)0x0) &&
         (iVar9 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar9, iVar9 == 0)) {
        (**(code **)(*local_80 + 8))();
      }
                    // catch() { ... } // from try @ 00469c20 with catch @ 00469c58
      this_00 = (OrbitControllerComponent *)
                SceneObject::ComponentWithInterface
                          (local_78,(long)OrbitControllerComponent::Interface);
                    // catch() { ... } // from try @ 00469e78 with catch @ 00469c68
                    // catch() { ... } // from try @ 0046a264 with catch @ 00469c68
      OrbitControllerComponent::FollowObject(this_00,piVar1);
      if (bVar5) {
        *(float *)(this_00 + 0x88) = -*(float *)(this_00 + 0x88);
      }
      SceneObject::AddChildObject(*(SceneObject **)piVar1,(intrusive_ptr *)&local_78);
      puVar3 = *(undefined8 **)(this + 0x38);
      if (puVar3 == *(undefined8 **)(this + 0x40)) {
        std::vector<>::_M_insert_aux((vector<> *)(this + 0x30),puVar3,&local_78);
      }
      else {
        *puVar3 = local_78;
        if (local_78 != (SceneObject *)0x0) {
          *(int *)(local_78 + 8) = *(int *)(local_78 + 8) + 1;
        }
        *(undefined8 **)(this + 0x38) = puVar3 + 1;
      }
      if ((local_78 != (SceneObject *)0x0) &&
         (iVar9 = *(int *)(local_78 + 8), *(int *)(local_78 + 8) = iVar9 + -1, iVar9 + -1 == 0)) {
        (**(code **)(*(long *)local_78 + 8))();
      }
      bVar6 = !bVar5;
      bVar5 = true;
    } while (bVar6);
    if ((undefined8 *)(local_70 + -0x18) == &DAT_007fd2e0) goto LAB_00469d10;
    piVar14 = (int *)(local_70 + -8);
    do {
      iVar9 = *piVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar5) {
        *piVar14 = iVar9 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (0 < iVar9) goto LAB_00469d10;
                    // try { // try from 00469dac to 00569dc3 has its CatchHandler @ 0046a080
    operator_delete((undefined8 *)(local_70 + -0x18));
    lVar12 = *(long *)this;
    if (lVar12 == 0) goto LAB_00469db8;
LAB_00469d18:
    uVar8 = CharacterState::ItemCount((CharacterState *)(lVar12 + 0x10),param_1);
  }
  lVar12 = SceneObject::ComponentWithInterface
                     (*(SceneObject **)(this + 0x10),(long)HealthComponent::Interface);
                    // try { // try from 00469dd4 to 00569de7 has its CatchHandler @ 0046a07c
  if (*(long *)param_1 == 0) {
    if (lVar12 == 0) goto LAB_00469fd8;
LAB_00469e20:
    *(undefined4 *)(lVar12 + 0x9c) = 0;
                    // try { // try from 00469e24 to 00569e3b has its CatchHandler @ 0046a008
LAB_00469e74:
    bVar5 = true;
                    // try { // try from 00469e78 to 0056a10b has its CatchHandler @ 00469c68
    lVar13 = *(long *)param_1;
    if (lVar13 == 0) goto LAB_00469ed0;
LAB_00469e80:
    FUN_0066a528(&local_70,lVar13 + 8);
    iVar9 = FUN_006689e0(&local_70,0x68eb35);
    if ((undefined8 *)(local_70 + -0x18) == &DAT_007fd2e0) {
LAB_00469eb8:
      if (iVar9 != 0) goto LAB_00469ebc;
LAB_00469f20:
      if (!bVar5) goto LAB_00469f38;
      *(undefined4 *)(lVar12 + 0xa0) = uVar8;
      goto LAB_00469f28;
    }
    piVar14 = (int *)(local_70 + -8);
    do {
      iVar2 = *piVar14;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar6) {
        *piVar14 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (0 < iVar2) goto LAB_00469eb8;
    operator_delete((undefined8 *)(local_70 + -0x18));
    if (iVar9 == 0) goto LAB_00469f20;
LAB_00469ebc:
    if (bVar5) goto LAB_00469ed4;
LAB_00469f38:
    bVar5 = false;
    lVar13 = *(long *)param_1;
  }
  else {
    FUN_0066a528(&local_70,*(long *)param_1 + 8);
                    // try { // try from 00469de8 to 00569dff has its CatchHandler @ 0046a044
    iVar9 = FUN_006689e0(&local_70,"firetrinket");
    if ((undefined8 *)(local_70 + -0x18) == &DAT_007fd2e0) {
LAB_00469e10:
                    // try { // try from 00469e10 to 00569e23 has its CatchHandler @ 0046a040
      if (iVar9 != 0) goto LAB_00469e14;
LAB_00469e6c:
      if (lVar12 == 0) goto LAB_00469ec4;
      *(undefined4 *)(lVar12 + 0x9c) = uVar8;
      goto LAB_00469e74;
    }
    piVar14 = (int *)(local_70 + -8);
    do {
      iVar2 = *piVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar5) {
        *piVar14 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (0 < iVar2) goto LAB_00469e10;
                    // try { // try from 00469e60 to 00569e77 has its CatchHandler @ 00469fcc
    operator_delete((undefined8 *)(local_70 + -0x18));
    if (iVar9 == 0) goto LAB_00469e6c;
LAB_00469e14:
    if (lVar12 != 0) goto LAB_00469e20;
LAB_00469ec4:
    bVar5 = false;
    lVar13 = *(long *)param_1;
    if (lVar13 != 0) goto LAB_00469e80;
LAB_00469ed0:
    if (!bVar5) goto LAB_00469fd8;
LAB_00469ed4:
    *(undefined4 *)(lVar12 + 0xa0) = 0;
LAB_00469f28:
    bVar5 = true;
    lVar13 = *(long *)param_1;
  }
  if (lVar13 != 0) {
    FUN_0066a528(&local_70,lVar13 + 8);
    iVar9 = FUN_006689e0(&local_70,"shadowtrinket");
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar14 = (int *)(local_70 + -8);
      do {
        iVar2 = *piVar14;
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar6) {
          *piVar14 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
                    // catch() { ... } // from try @ 00469e60 with catch @ 00469fcc
    if (iVar9 == 0) {
      if (bVar5) {
        *(undefined4 *)(lVar12 + 0xa4) = uVar8;
      }
      goto LAB_00469fd8;
    }
  }
  if (bVar5) {
    *(undefined4 *)(lVar12 + 0xa4) = 0;
  }
LAB_00469fd8:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00469e24 with catch @ 0046a008
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 00469e4c with catch @ 0046a004
  return;
}



// Caver::HeroEquipmentManager::ApplyLevelUp()



// Caver::HeroEquipmentManager::ApplyLevelUp()
// source: libswordigo_v1.4.12.so.c:327108-327131 (impl)
// address: 0x0028439d
void __thiscall Caver::HeroEquipmentManager::ApplyLevelUp(HeroEquipmentManager *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar2 = *(undefined8 **)(this + 0x20);
  for (puVar1 = *(undefined8 **)(this + 0x18); puVar1 != puVar2; puVar1 = puVar1 + 1) {
    lVar4 = SceneObject::ComponentWithInterface
                      ((SceneObject *)*puVar1,(long)DamageComponent::Interface);
    if ((lVar4 != 0) && (*(long *)this != 0)) {
      uVar5 = CharacterState::WeaponDamageRange((CharacterState *)(*(long *)this + 0x10));
      iVar3 = (int)uVar5;
      *(int *)(lVar4 + 0xa4) = iVar3;
      *(int *)(lVar4 + 0xa8) = (int)((ulong)uVar5 >> 0x20) - iVar3;
      *(int *)(lVar4 + 0xac) = iVar3;
      *(int *)(lVar4 + 0xb0) = iVar3;
    }
  }
  return;
}


// Caver::HeroEquipmentManager::ApplyCharacterStatsToSpell(Caver::SceneObject*)
// source: libswordigo_v1.4.12.so.c:327137-327153 (impl)
// address: 0x002843c5
void __thiscall
Caver::HeroEquipmentManager::ApplyCharacterStatsToSpell
          (HeroEquipmentManager *this,SceneObject *param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = SceneObject::ComponentWithInterface(param_1,(long)DamageComponent::Interface);
  if ((lVar1 != 0) && (*(long *)this != 0)) {
    uVar2 = CharacterState::SkillDamageRange((CharacterState *)(*(long *)this + 0x10));
    *(int *)(lVar1 + 0xa4) = (int)uVar2;
    *(int *)(lVar1 + 0xa8) = (int)((ulong)uVar2 >> 0x20) - (int)uVar2;
    *(undefined8 *)(lVar1 + 200) = 0x3f80000000000000;
  }
  return;
}


// Caver::HeroEquipmentManager::ApplyTrinketToSpells(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:327160-327219 (impl)
// address: 0x0028442d
void __thiscall
Caver::HeroEquipmentManager::ApplyTrinketToSpells(HeroEquipmentManager *this,shared_ptr *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*(long *)this == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = CharacterState::ItemCount((CharacterState *)(*(long *)this + 0x10),param_1);
  }
  lVar7 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x10),(long)ManaComponent::Interface);
  if (*(long *)param_1 != 0) {
    FUN_0066a528(local_48,*(long *)param_1 + 8);
    iVar6 = FUN_006689e0(local_48,"shadowtrinket");
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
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
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
    if (iVar6 == 0) {
      if (lVar7 != 0) {
        *(undefined4 *)(lVar7 + 0x78) = uVar5;
      }
      goto LAB_0046a478;
    }
  }
  if (lVar7 != 0) {
    *(undefined4 *)(lVar7 + 0x78) = 0;
  }
LAB_0046a478:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


