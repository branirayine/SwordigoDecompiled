// Caver::OverlayTargetArrowComponent::OverlayTargetArrowComponent()
// source: libswordigo_v1.4.12.so.c:74831-74849 (impl)
// address: 0x001dafe9
void __thiscall
Caver::OverlayTargetArrowComponent::OverlayTargetArrowComponent(OverlayTargetArrowComponent *this)

{
  OverlayComponent::OverlayComponent((OverlayComponent *)this);
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined ***)this = &PTR__OverlayTargetArrowComponent_007ba950;
  this[0x9a] = (OverlayTargetArrowComponent)0x0;
  *(undefined2 *)(this + 0x98) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007baab0;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007baa70;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  return;
}


// Caver::OverlayTargetArrowComponent::InitWithComponent(Caver::OverlayTargetArrowComponent const*)
// source: libswordigo_v1.4.12.so.c:74855-74862 (impl)
// address: 0x001db06d
void __thiscall
Caver::OverlayTargetArrowComponent::InitWithComponent
          (OverlayTargetArrowComponent *this,OverlayTargetArrowComponent *param_1)

{
  OverlayComponent::InitWithComponent((OverlayComponent *)this,(OverlayComponent *)param_1);
  return;
}


// Caver::OverlayTargetArrowComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:74942-74947 (impl)
// address: 0x001db08d
void Caver::OverlayTargetArrowComponent::ValueForBindedProperty(int param_1)

{
  OverlayComponent::ValueForBindedProperty(param_1);
  return;
}


// Caver::OverlayTargetArrowComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:74966-74972 (impl)
// address: 0x001db0a3
void Caver::OverlayTargetArrowComponent::SetValueForBindedProperty
               (int param_1,BindingValue *param_2)

{
  OverlayComponent::SetValueForBindedProperty(param_1,param_2);
  return;
}


// Caver::OverlayTargetArrowComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:74993-74998 (impl)
// address: 0x001db0ad
void Caver::OverlayTargetArrowComponent::PerformBindedAction(int param_1)

{
  OverlayComponent::PerformBindedAction(param_1);
  return;
}


// Caver::OverlayTargetArrowComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:75018-75108 (impl)
// address: 0x001db0b9
void __thiscall Caver::OverlayTargetArrowComponent::Prepare(OverlayTargetArrowComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  Sprite *pSVar6;
  long *plVar7;
  int *piVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined4 local_68 [2];
  undefined8 local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  SceneObject::SetAlwaysActive(*(SceneObject **)(this + 0x28),true);
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_50,&DAT_0068432c,local_68);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_50,0));
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_50 + -8);
    do {
      iVar3 = *piVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar2) {
        *piVar8 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  uVar10 = *(undefined8 *)((long)local_40 + 0x54);
  pSVar6 = operator_new(0x58);
  *(undefined4 *)(pSVar6 + 0x30) = 0;
  pSVar6[0x50] = (Sprite)0x0;
  *(undefined8 *)(pSVar6 + 0x18) = 0;
  *(undefined8 *)(pSVar6 + 0x10) = 0;
  *(undefined8 *)(pSVar6 + 0x28) = 0;
  *(undefined8 *)(pSVar6 + 0x20) = 0;
  *(undefined8 *)(pSVar6 + 8) = 0;
  *(undefined8 *)pSVar6 = 0;
  *(undefined8 *)(pSVar6 + 0x48) = 0;
  *(undefined8 *)(pSVar6 + 0x40) = 0;
  *(undefined8 *)(pSVar6 + 0x38) = 0;
  plVar9 = *(long **)(this + 0xa0);
  *(Sprite **)(this + 0xa0) = pSVar6;
  if (plVar9 != (long *)0x0) {
    if ((void *)plVar9[7] != (void *)0x0) {
      operator_delete__((void *)plVar9[7]);
    }
    if ((void *)plVar9[4] != (void *)0x0) {
      operator_delete__((void *)plVar9[4]);
    }
    plVar7 = (long *)*plVar9;
    if ((plVar7 != (long *)0x0) &&
       (iVar3 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar7 + 8))();
    }
    operator_delete(plVar9);
    pSVar6 = *(Sprite **)(this + 0xa0);
  }
  Sprite::Init(pSVar6,(intrusive_ptr *)&local_40,2,4,false);
  pSVar6 = *(Sprite **)(this + 0xa0);
  local_60 = CONCAT44((float)((ulong)uVar10 >> 0x20) * -0.5,(float)uVar10 * -0.5);
  Vector2::Rounded();
  local_50 = local_58;
  local_68[0] = 0xffffffff;
  local_48 = uVar10;
  Sprite::AddRectangle
            (pSVar6,(Rectangle *)&local_50,(Rectangle *)((long)local_40 + 0x5c),(Color *)local_68);
  if ((local_40 != (long *)0x0) &&
     (iVar3 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_40 + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::OverlayTargetArrowComponent::SetIconTexture(boost::intrusive_ptr<Caver::Texture> const&)
// source: libswordigo_v1.4.12.so.c:75114-75179 (impl)
// address: 0x001db209
void __thiscall
Caver::OverlayTargetArrowComponent::SetIconTexture
          (OverlayTargetArrowComponent *this,intrusive_ptr *param_1)

{
  int iVar1;
  long lVar2;
  Sprite *pSVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar6 = *(undefined8 *)(*(long *)param_1 + 0x54);
  pSVar3 = operator_new(0x58);
  *(undefined4 *)(pSVar3 + 0x30) = 0;
  *(undefined8 *)(pSVar3 + 0x20) = 0;
  *(undefined8 *)(pSVar3 + 0x28) = 0;
  *(undefined8 *)(pSVar3 + 0x10) = 0;
  *(undefined8 *)(pSVar3 + 0x18) = 0;
  *(undefined8 *)pSVar3 = 0;
  *(undefined8 *)(pSVar3 + 8) = 0;
  pSVar3[0x50] = (Sprite)0x0;
  *(undefined8 *)(pSVar3 + 0x40) = 0;
  *(undefined8 *)(pSVar3 + 0x48) = 0;
  *(undefined8 *)(pSVar3 + 0x38) = 0;
  plVar5 = *(long **)(this + 0xa8);
  *(Sprite **)(this + 0xa8) = pSVar3;
  if (plVar5 != (long *)0x0) {
    if ((void *)plVar5[7] != (void *)0x0) {
      operator_delete__((void *)plVar5[7]);
    }
    if ((void *)plVar5[4] != (void *)0x0) {
      operator_delete__((void *)plVar5[4]);
    }
    plVar4 = (long *)*plVar5;
    if ((plVar4 != (long *)0x0) &&
       (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar4 + 8))();
    }
    operator_delete(plVar5);
    pSVar3 = *(Sprite **)(this + 0xa8);
  }
  Sprite::Init(pSVar3,param_1,2,4,false);
  pSVar3 = *(Sprite **)(this + 0xa8);
  local_68 = CONCAT44((float)((ulong)uVar6 >> 0x20) * -0.5,(float)uVar6 * -0.5);
  Vector2::Rounded();
  local_58 = local_60;
  local_6c = 0xffffffff;
  local_50 = uVar6;
  Sprite::AddRectangle
            (pSVar3,(Rectangle *)&local_58,(Rectangle *)(*(long *)param_1 + 0x5c),(Color *)&local_6c
            );
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::OverlayTargetArrowComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:75213-75400 (impl)
// address: 0x001db31d
void Caver::OverlayTargetArrowComponent::Update(float param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long in_x0;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  float *pfVar11;
  long *plVar12;
  float *pfVar13;
  string *psVar14;
  long *plVar15;
  SceneObject *this;
  long *plVar16;
  ulong uVar17;
  undefined4 in_register_00005004;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_88 [8];
  long local_80;
  long *local_78;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar8 = *(long *)(in_x0 + 0x70);
  if (lVar8 == 0) {
    psVar14 = *(string **)(*(long *)(in_x0 + 0x28) + 0x20);
    FUN_00666bb8(CONCAT44(in_register_00005004,param_1),&local_80,"hero",auStack_88);
    Scene::ObjectWithIdentifier(psVar14);
    if (local_78 != (long *)0x0) {
      *(int *)(local_78 + 1) = (int)local_78[1] + 1;
    }
    plVar15 = *(long **)(in_x0 + 0x70);
    *(long **)(in_x0 + 0x70) = local_78;
    if ((plVar15 != (long *)0x0) &&
       (iVar4 = (int)plVar15[1] + -1, *(int *)(plVar15 + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*plVar15 + 8))(plVar15);
    }
    if ((local_78 != (long *)0x0) &&
       (iVar4 = (int)local_78[1] + -1, *(int *)(local_78 + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*local_78 + 8))();
    }
    if ((undefined8 *)(local_80 + -0x18) == &DAT_007fd2e0) {
LAB_0032c030:
      lVar8 = *(long *)(in_x0 + 0x70);
    }
    else {
      piVar10 = (int *)(local_80 + -8);
      do {
        iVar4 = *piVar10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar3) {
          *piVar10 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (0 < iVar4) goto LAB_0032c030;
      operator_delete((undefined8 *)(local_80 + -0x18));
      lVar8 = *(long *)(in_x0 + 0x70);
    }
    if (lVar8 == 0) goto LAB_0032c284;
    pfVar11 = (float *)(lVar8 + 0xac);
    pfVar13 = (float *)(lVar8 + 0xa4);
    uVar18 = CONCAT44((float)((ulong)*(undefined8 *)pfVar13 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar11 >> 0x20) * 0.5,
                      (float)*(undefined8 *)pfVar13 + (float)*(undefined8 *)pfVar11 * 0.5);
    *(undefined8 *)(in_x0 + 0xb0) = uVar18;
  }
  else {
    uVar18 = *(undefined8 *)(in_x0 + 0xb0);
    pfVar13 = (float *)(lVar8 + 0xa4);
    pfVar11 = (float *)(lVar8 + 0xac);
  }
  fVar21 = *(float *)(lVar8 + 0xb0);
  fVar20 = *(float *)(lVar8 + 0xa8);
  plVar15 = *(long **)(in_x0 + 0x90);
  *(float *)(in_x0 + 0xb0) = (*pfVar13 + *pfVar11 * 0.5) * 0.2 + (float)uVar18 * 0.8;
  *(float *)(in_x0 + 0xb4) = (float)((ulong)uVar18 >> 0x20) * 0.8 + (fVar20 + fVar21 * 0.5) * 0.2;
  *(undefined8 *)(in_x0 + 0x90) = 0;
  if ((plVar15 != (long *)0x0) &&
     (iVar4 = (int)plVar15[1] + -1, *(int *)(plVar15 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*plVar15 + 8))(plVar15);
  }
  plVar6 = *(long **)(in_x0 + 0x78);
  plVar7 = *(long **)(in_x0 + 0x80);
  if (plVar7 != plVar6) {
    fVar20 = 3.4028235e+38;
    uVar17 = 0;
    do {
      plVar16 = (long *)plVar6[uVar17];
      if (plVar16 != (long *)0x0) {
        *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
      }
      if (plVar16[4] == 0) {
        plVar6 = plVar6 + uVar17;
        plVar1 = plVar6 + 1;
        plVar12 = plVar1;
        if ((plVar1 != plVar7) && (plVar12 = plVar7, 0 < (long)plVar7 - (long)plVar1)) {
          lVar8 = ((ulong)((long)plVar7 - (long)plVar1) >> 3) + 1;
          do {
            lVar9 = plVar6[1];
            if (lVar9 != 0) {
              *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
            }
            plVar7 = (long *)*plVar6;
            *plVar6 = lVar9;
            if ((plVar7 != (long *)0x0) &&
               (iVar4 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar4, iVar4 == 0)) {
              (**(code **)(*plVar7 + 8))();
            }
            lVar8 = lVar8 + -1;
            plVar6 = plVar6 + 1;
          } while (1 < lVar8);
          plVar12 = *(long **)(in_x0 + 0x80);
        }
        *(long **)(in_x0 + 0x80) = plVar12 + -1;
        plVar6 = (long *)plVar12[-1];
        if ((plVar6 != (long *)0x0) &&
           (iVar4 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar4, iVar4 == 0)) {
          (**(code **)(*plVar6 + 8))();
        }
        uVar17 = uVar17 - 1;
      }
      else {
        fVar21 = *(float *)(in_x0 + 0xb0) -
                 ((float)*(undefined8 *)((long)plVar16 + 0xa4) +
                 (float)*(undefined8 *)((long)plVar16 + 0xac) * 0.5);
        fVar19 = *(float *)(in_x0 + 0xb4) -
                 ((float)((ulong)*(undefined8 *)((long)plVar16 + 0xa4) >> 0x20) +
                 (float)((ulong)*(undefined8 *)((long)plVar16 + 0xac) >> 0x20) * 0.5);
        fVar21 = fVar21 * fVar21 + fVar19 * fVar19;
        if (fVar21 < fVar20) {
          *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
          plVar6 = *(long **)(in_x0 + 0x90);
          *(long **)(in_x0 + 0x90) = plVar16;
          fVar20 = fVar21;
          if ((plVar6 != (long *)0x0) &&
             (iVar4 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar4, iVar4 == 0)) {
            (**(code **)(*plVar6 + 8))();
          }
        }
      }
      if ((plVar16 != (long *)0x0) &&
         (iVar4 = (int)plVar16[1] + -1, *(int *)(plVar16 + 1) = iVar4, iVar4 == 0)) {
        (**(code **)(*plVar16 + 8))(plVar16);
      }
      plVar6 = *(long **)(in_x0 + 0x78);
      plVar7 = *(long **)(in_x0 + 0x80);
      uVar17 = uVar17 + 1;
    } while (uVar17 < (ulong)((long)plVar7 - (long)plVar6 >> 3));
  }
  if ((plVar15 != (long *)0x0) && (*(long *)(in_x0 + 0x90) == 0)) {
    *(undefined1 *)(*(long *)(in_x0 + 0x28) + 0xe8) = 1;
  }
LAB_0032c284:
  lVar8 = *(long *)(in_x0 + 0x90);
  if (lVar8 != 0) {
    this = *(SceneObject **)(in_x0 + 0x28);
    fVar20 = (float)*(undefined8 *)(lVar8 + 0xa4) + (float)*(undefined8 *)(lVar8 + 0xac) * 0.5;
    fVar21 = (float)((ulong)*(undefined8 *)(lVar8 + 0xa4) >> 0x20) +
             (float)((ulong)*(undefined8 *)(lVar8 + 0xac) >> 0x20) * 0.5;
    if (((0.0001 < ABS(fVar20 - *(float *)(this + 0x70))) ||
        (0.0001 < ABS(fVar21 - *(float *)(this + 0x74)))) &&
       (*(ulong *)(this + 0x70) = CONCAT44(fVar21,fVar20), this[0xb4] == (SceneObject)0x0)) {
      SceneObject::RegisterForWorldBoundsUpdate(this);
      this[0xb4] = (SceneObject)0x1;
      this = *(SceneObject **)(in_x0 + 0x28);
      lVar8 = *(long *)(in_x0 + 0x90);
    }
    *(undefined4 *)(this + 0x78) = *(undefined4 *)(lVar8 + 0x78);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::OverlayTargetArrowComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:75685-75689 (impl)
undefined8 Caver::OverlayTargetArrowComponent::ShouldSave(void)

{
  return 1;
}


// Caver::OverlayTargetArrowComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:75695-75701 (impl)
bool __thiscall
Caver::OverlayTargetArrowComponent::ImplementsInterface
          (OverlayTargetArrowComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == OverlayComponent::Interface;
}


// Caver::OverlayTargetArrowComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:75707-75716 (impl)
void __thiscall
Caver::OverlayTargetArrowComponent::RegisterInterfaces
          (OverlayTargetArrowComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)OverlayComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::OverlayTargetArrowComponent::Interface()
// source: libswordigo_v1.4.12.so.c:75752-75756 (impl)
code * Caver::OverlayTargetArrowComponent::Interface(void)

{
  return Interface;
}


