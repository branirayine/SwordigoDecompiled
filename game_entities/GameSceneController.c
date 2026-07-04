// Caver::GameSceneController::SpawnHeroAt(std::string const&)
// source: libswordigo_v1.4.12.so.c:307034-307148 (impl)
void __thiscall Caver::GameSceneController::SpawnHeroAt(GameSceneController *this,string *param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  SceneObject *pSVar6;
  long lVar7;
  int *piVar8;
  string *psVar9;
  float fVar10;
  float fVar11;
  SceneObject *local_68;
  undefined4 local_60;
  undefined1 auStack_58 [8];
  long local_50;
  SceneObject *local_48;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
                    // try { // try from 00448b94 to 00548ba3 has its CatchHandler @ 0044cef0
  Scene::ObjectWithIdentifier(*(string **)(this + 0x20));
  if ((*(long *)(*(long *)param_1 + -0x18) == 0) || (local_48 == (SceneObject *)0x0)) {
    psVar9 = *(string **)(this + 0x20);
                    // try { // try from 00448bb8 to 00548bc7 has its CatchHandler @ 0044eaac
    FUN_00666bb8(&local_50,"spawn_default",auStack_58);
    Scene::ObjectWithIdentifier(psVar9);
    pSVar6 = local_48;
                    // try { // try from 00448be0 to 00548bef has its CatchHandler @ 0044cef0
    if (local_68 != (SceneObject *)0x0) {
      *(int *)(local_68 + 8) = *(int *)(local_68 + 8) + 1;
    }
    local_48 = local_68;
                    // try { // try from 00448c04 to 00548c17 has its CatchHandler @ 0044eaa8
    if ((pSVar6 != (SceneObject *)0x0) &&
       (iVar1 = *(int *)(pSVar6 + 8), *(int *)(pSVar6 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
                    // try { // try from 00448c34 to 00548c43 has its CatchHandler @ 0044cee8
      (**(code **)(*(long *)pSVar6 + 8))(pSVar6);
    }
    if ((local_68 != (SceneObject *)0x0) &&
       (iVar1 = *(int *)(local_68 + 8), *(int *)(local_68 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)(*(long *)local_68 + 8))();
    }
                    // try { // try from 00448c58 to 00548c67 has its CatchHandler @ 0044ea44
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_50 + -8);
      do {
                    // try { // try from 00448d74 to 00548d83 has its CatchHandler @ 0044ced8
        iVar1 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
                    // try { // try from 00448d98 to 00548da7 has its CatchHandler @ 0044e974
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
    if (local_48 == (SceneObject *)0x0) goto LAB_00448d40;
  }
  lVar7 = SceneObject::ComponentWithInterface(local_48,(long)SpawnPointComponent::Interface);
  pSVar6 = local_48;
  local_68 = *(SceneObject **)(lVar7 + 0x74);
                    // try { // try from 00448c80 to 00548c8f has its CatchHandler @ 0044cee8
  local_60 = *(undefined4 *)(lVar7 + 0x7c);
  Vector2::Vector2((Vector2 *)&local_50,(Vector3 *)&local_68);
                    // try { // try from 00448ca4 to 00548cb7 has its CatchHandler @ 0044ea40
  fVar10 = *(float *)(lVar7 + 0x7c);
  fVar11 = *(float *)(local_48 + 0x78);
  iVar1 = *(int *)(lVar7 + 0x70);
  *(ulong *)(this + 0x14c) =
       CONCAT44((float)((ulong)*(long *)(pSVar6 + 0x70) >> 0x20) + (float)((ulong)local_50 >> 0x20),
                (float)*(long *)(pSVar6 + 0x70) + (float)local_50);
  *(float *)(this + 0x154) = fVar11 + fVar10;
  CreateHeroObjectAt(this,(Vector3 *)(this + 0x14c),iVar1,true);
  fVar10 = *(float *)(this + 0x14c);
                    // try { // try from 00448cd4 to 00548ce3 has its CatchHandler @ 0044cee0
  fVar11 = *(float *)(this + 0x150);
  fVar2 = *(float *)(this + 0x154);
                    // try { // try from 00448cf8 to 00548d07 has its CatchHandler @ 0044e9dc
  *(float *)(this + 0x58) = fVar10;
  *(float *)(this + 0x5c) = fVar11;
  *(float *)(this + 0x60) = fVar2;
  *(float *)(this + 0x74) = fVar10;
  *(float *)(this + 0x78) = fVar11;
  *(float *)(this + 0x7c) = fVar2;
  *(float *)(this + 0x48) = *(float *)(this + 0x3c) + fVar10;
  *(float *)(this + 0x4c) = *(float *)(this + 0x40) + fVar11;
  *(float *)(this + 0x50) = *(float *)(this + 0x44) + fVar2;
  *(float *)(this + 0x68) = *(float *)(this + 0x3c) + fVar10;
  *(float *)(this + 0x6c) = *(float *)(this + 0x40) + fVar11;
  *(float *)(this + 0x70) = *(float *)(this + 0x44) + fVar2;
                    // try { // try from 00448d20 to 00548d2f has its CatchHandler @ 0044cee0
  if ((local_48 != (SceneObject *)0x0) &&
     (iVar1 = *(int *)(local_48 + 8), *(int *)(local_48 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_48 + 8))();
  }
LAB_00448d40:
                    // try { // try from 00448d44 to 00548d57 has its CatchHandler @ 0044e9d8
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x00449350)


// Caver::GameSceneController::EquipItem(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:307506-307634 (impl)
// address: 0x002785ed
void __thiscall Caver::GameSceneController::EquipItem(GameSceneController *this,shared_ptr *param_1)

{
  shared_ptr *this_00;
  char cVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  int iVar6;
  SceneObject *this_01;
  long lVar7;
  int *piVar8;
  size_t *psVar9;
  void *local_68;
  void *local_60;
  undefined8 local_58;
  long local_48;
  
                    // try { // try from 004499f4 to 00549a03 has its CatchHandler @ 0044ce38
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    // try { // try from 00449a18 to 00549a27 has its CatchHandler @ 0044e154
  if (**(int **)param_1 == 2) {
                    // try { // try from 00449a64 to 00549a77 has its CatchHandler @ 0044e150
    lVar7 = SceneObject::ComponentWithInterface
                      (*(SceneObject **)(this + 0xd8),(long)ModelComponent::Interface);
    FUN_0066a528(&local_60,lVar7 + 0x70);
    this_00 = (shared_ptr *)(this + 0x100);
    HeroEquipmentManager::ModelNameForArmor(this_00);
                    // try { // try from 00449a94 to 00549aa3 has its CatchHandler @ 0044ce30
    psVar9 = (size_t *)((long)local_68 + -0x18);
    if (*(size_t *)((long)local_60 + -0x18) == *psVar9) {
      iVar6 = memcmp(local_60,local_68,*(size_t *)((long)local_60 + -0x18));
      bVar5 = iVar6 != 0;
                    // try { // try from 00449ab8 to 00549ac7 has its CatchHandler @ 0044e0ec
    }
    else {
      bVar5 = true;
    }
    if (psVar9 != &DAT_007fd2e0) {
      piVar8 = (int *)((long)local_68 + -8);
      do {
        iVar6 = *piVar8;
                    // try { // try from 00449b34 to 00549b43 has its CatchHandler @ 0044ce28
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 < 1) {
                    // try { // try from 00449b80 to 00549b8f has its CatchHandler @ 0044ce28
        operator_delete(psVar9);
      }
    }
                    // try { // try from 00449ae0 to 00549aef has its CatchHandler @ 0044ce30
    if ((undefined8 *)((long)local_60 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)((long)local_60 + -8);
      do {
        iVar6 = *piVar8;
                    // try { // try from 00449b58 to 00549b67 has its CatchHandler @ 0044e084
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)((long)local_60 + -0x18));
      }
    }
    if (bVar5) {
      this_01 = *(SceneObject **)(this + 0xd8);
      local_60 = *(void **)(this_01 + 0x70);
      local_58 = (long *)CONCAT44(local_58._4_4_,*(undefined4 *)(this_01 + 0x78));
                    // try { // try from 00449b04 to 00549b17 has its CatchHandler @ 0044e0e8
      lVar7 = SceneObject::ComponentWithInterface(this_01,(long)EntityComponent::Interface);
      CreateHeroObjectAt(this,(Vector3 *)&local_60,*(int *)(lVar7 + 0x70),false);
      goto LAB_00449c40;
    }
    HeroEquipmentManager::EquipArmor((HeroEquipmentManager *)this_00,param_1);
                    // try { // try from 00449bd4 to 00549be3 has its CatchHandler @ 0044ce20
    local_60 = *(void **)(*(long *)(this + 8) + 0x88);
    local_58 = *(long **)(*(long *)(this + 8) + 0x90);
    if (local_58 != (long *)0x0) {
      local_58[1] = local_58[1] + 1;
    }
    HeroEquipmentManager::ApplyArmorTrinket((HeroEquipmentManager *)this_00,(shared_ptr *)&local_60)
    ;
  }
  else {
    if (**(int **)param_1 != 1) goto LAB_00449c40;
    HeroEquipmentManager::EquipWeapon((HeroEquipmentManager *)(this + 0x100),param_1);
    local_60 = *(void **)(*(long *)(this + 8) + 0x78);
    local_58 = *(long **)(*(long *)(this + 8) + 0x80);
                    // try { // try from 00449a40 to 00549a4f has its CatchHandler @ 0044ce38
    if (local_58 != (long *)0x0) {
      local_58[1] = local_58[1] + 1;
    }
    HeroEquipmentManager::ApplyWeaponTrinket
              ((HeroEquipmentManager *)(this + 0x100),(shared_ptr *)&local_60);
  }
                    // try { // try from 00449bf8 to 00549c07 has its CatchHandler @ 0044e01c
  plVar4 = local_58;
  if ((local_58 != (long *)0x0) && (lVar7 = local_58[1], local_58[1] = lVar7 + -1, lVar7 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
                    // try { // try from 00449c20 to 00549c2f has its CatchHandler @ 0044ce20
    lVar7 = plVar4[2];
    plVar4[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
LAB_00449c40:
                    // try { // try from 00449c44 to 00549c57 has its CatchHandler @ 0044e018
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0044a178)


// Caver::GameSceneController::ConsumeItem(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:308127-308185 (impl)
// address: 0x00278e25
void __thiscall
Caver::GameSceneController::ConsumeItem(GameSceneController *this,shared_ptr *param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  long local_48 [2];
  long local_38;
  
                    // try { // try from 0044a784 to 0054a793 has its CatchHandler @ 0044cd88
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
                    // try { // try from 0044a7a8 to 0054a7b7 has its CatchHandler @ 0044d838
  FUN_0066a528(local_48,*(long *)param_1 + 8);
  iVar6 = FUN_006689e0(local_48,"healingpotion");
                    // try { // try from 0044a7d0 to 0054a7df has its CatchHandler @ 0044cd88
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_48[0] + -8);
    do {
      iVar2 = *piVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // try { // try from 0044a848 to 0054a857 has its CatchHandler @ 0044d7d0
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if ((iVar6 == 0) && (lVar7 = *(long *)(this + 0xf0), *(char *)(lVar7 + 0x78) == '\0')) {
    uVar1 = *(int *)(lVar7 + 0x80) + 10;
                    // try { // try from 0044a7f4 to 0054a807 has its CatchHandler @ 0044d834
    if ((int)*(uint *)(lVar7 + 0x7c) <= (int)uVar1) {
      uVar1 = *(uint *)(lVar7 + 0x7c);
    }
    *(uint *)(lVar7 + 0x80) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  }
  if (*(long *)(lVar5 + 0x28) == local_38) {
                    // try { // try from 0044a824 to 0054a833 has its CatchHandler @ 0044cd80
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 0044a870 to 0054a87f has its CatchHandler @ 0044cd80
  __stack_chk_fail();
}



// Caver::GameSceneController::UnequipArmor()



