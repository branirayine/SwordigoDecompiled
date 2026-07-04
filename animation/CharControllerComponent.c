// Caver::CharControllerComponent::DropWithoutAnimation()
// source: libswordigo_v1.4.12.so.c:111057-111077 (impl)
// address: 0x001f3cb5
void __thiscall Caver::CharControllerComponent::DropWithoutAnimation(CharControllerComponent *this)

{
  int iVar1;
  long *plVar2;
  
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
  return;
}


// Caver::CharControllerComponent::SetInitialAnimationControllerState()
// source: libswordigo_v1.4.12.so.c:112095-112199 (impl)
// address: 0x001f4609
void __thiscall
Caver::CharControllerComponent::SetInitialAnimationControllerState(CharControllerComponent *this)

{
  int iVar1;
  CharAnimControllerComponent *pCVar2;
  long *plVar3;
  
  pCVar2 = *(CharAnimControllerComponent **)(this + 400);
  if (pCVar2 == (CharAnimControllerComponent *)0x0) {
    pCVar2 = *(CharAnimControllerComponent **)(this + 0x98);
    if (pCVar2 == (CharAnimControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      pCVar2 = *(CharAnimControllerComponent **)(this + 0x98);
      if (pCVar2 != (CharAnimControllerComponent *)0x0) goto LAB_0035ef74;
    }
    else {
LAB_0035ef74:
      *(int *)(pCVar2 + 8) = *(int *)(pCVar2 + 8) + 1;
    }
    plVar3 = *(long **)(this + 400);
    *(CharAnimControllerComponent **)(this + 400) = pCVar2;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))(plVar3);
      pCVar2 = *(CharAnimControllerComponent **)(this + 400);
    }
    if (pCVar2 == (CharAnimControllerComponent *)0x0) {
      return;
    }
  }
  CharAnimControllerComponent::Reset(pCVar2);
  if (*(int *)(this + 0x230) != 0) {
    pCVar2 = *(CharAnimControllerComponent **)(this + 400);
    if (pCVar2 == (CharAnimControllerComponent *)0x0) {
      pCVar2 = *(CharAnimControllerComponent **)(this + 0x98);
      if (pCVar2 == (CharAnimControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        pCVar2 = *(CharAnimControllerComponent **)(this + 0x98);
        if (pCVar2 != (CharAnimControllerComponent *)0x0) goto LAB_0035f014;
      }
      else {
LAB_0035f014:
        *(int *)(pCVar2 + 8) = *(int *)(pCVar2 + 8) + 1;
      }
      plVar3 = *(long **)(this + 400);
      *(CharAnimControllerComponent **)(this + 400) = pCVar2;
      if ((plVar3 != (long *)0x0) &&
         (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*plVar3 + 8))(plVar3);
        pCVar2 = *(CharAnimControllerComponent **)(this + 400);
      }
    }
    CharAnimControllerComponent::StartMoving(pCVar2);
  }
  if (*(int *)(this + 0x250) != 3) {
    if (this[0x25c] == (CharControllerComponent)0x0) {
      return;
    }
    pCVar2 = *(CharAnimControllerComponent **)(this + 400);
    if (pCVar2 != (CharAnimControllerComponent *)0x0) goto LAB_0035efec;
    pCVar2 = *(CharAnimControllerComponent **)(this + 0x98);
    if (pCVar2 == (CharAnimControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      pCVar2 = *(CharAnimControllerComponent **)(this + 0x98);
      if (pCVar2 != (CharAnimControllerComponent *)0x0) goto LAB_0035f0cc;
    }
    else {
LAB_0035f0cc:
      *(int *)(pCVar2 + 8) = *(int *)(pCVar2 + 8) + 1;
    }
    plVar3 = *(long **)(this + 400);
    *(CharAnimControllerComponent **)(this + 400) = pCVar2;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))(plVar3);
      pCVar2 = *(CharAnimControllerComponent **)(this + 400);
    }
LAB_0035efec:
    CharAnimControllerComponent::StartFalling(pCVar2);
    return;
  }
  pCVar2 = *(CharAnimControllerComponent **)(this + 400);
  if (pCVar2 != (CharAnimControllerComponent *)0x0) goto LAB_0035efcc;
  pCVar2 = *(CharAnimControllerComponent **)(this + 0x98);
  if (pCVar2 == (CharAnimControllerComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    pCVar2 = *(CharAnimControllerComponent **)(this + 0x98);
    if (pCVar2 != (CharAnimControllerComponent *)0x0) goto LAB_0035f070;
  }
  else {
LAB_0035f070:
    *(int *)(pCVar2 + 8) = *(int *)(pCVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 400);
  *(CharAnimControllerComponent **)(this + 400) = pCVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))(plVar3);
    pCVar2 = *(CharAnimControllerComponent **)(this + 400);
  }
LAB_0035efcc:
  CharAnimControllerComponent::StartJumping(pCVar2,false);
  return;
}


// Caver::CharControllerComponent::PickupWithoutAnimation()
// source: libswordigo_v1.4.12.so.c:112562-112816 (impl)
// address: 0x001f4acd
void __thiscall
Caver::CharControllerComponent::PickupWithoutAnimation(CharControllerComponent *this)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  SceneObject *this_00;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  Component *pCVar10;
  undefined8 *puVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_a0 [16];
  float local_90 [2];
  float local_88;
  undefined1 auStack_80 [8];
  long local_78 [2];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (*(long *)(this + 0x2c0) == 0) {
    pCVar10 = *(Component **)(this + 400);
    if (pCVar10 == (Component *)0x0) {
      pCVar10 = *(Component **)(this + 0x98);
      if (pCVar10 == (Component *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        pCVar10 = *(Component **)(this + 0x98);
        if (pCVar10 != (Component *)0x0) goto LAB_0035f99c;
      }
      else {
LAB_0035f99c:
        *(int *)(pCVar10 + 8) = *(int *)(pCVar10 + 8) + 1;
      }
      plVar6 = *(long **)(this + 400);
      *(Component **)(this + 400) = pCVar10;
      if ((plVar6 != (long *)0x0) &&
         (iVar5 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar5, iVar5 == 0)) {
        (**(code **)(*plVar6 + 8))();
        pCVar10 = *(Component **)(this + 400);
      }
      if (pCVar10 != (Component *)0x0) goto LAB_0035f9d8;
LAB_0035fc08:
      lVar8 = *(long *)(this + 0x2c0);
    }
    else {
LAB_0035f9d8:
      if (*(long *)(pCVar10 + 0x80) == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar10 + 0x70),pCVar10);
        if (*(long *)(pCVar10 + 0x80) != 0) {
          pCVar10 = *(Component **)(this + 400);
          if (pCVar10 == (Component *)0x0) goto LAB_0035f9e4;
          goto LAB_0035fa60;
        }
        goto LAB_0035fc08;
      }
      if (pCVar10 == (Component *)0x0) {
LAB_0035f9e4:
        pCVar10 = *(Component **)(this + 0x98);
        if (pCVar10 == (Component *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
          pCVar10 = *(Component **)(this + 0x98);
          if (pCVar10 != (Component *)0x0) goto LAB_0035fa00;
        }
        else {
LAB_0035fa00:
          *(int *)(pCVar10 + 8) = *(int *)(pCVar10 + 8) + 1;
        }
        plVar6 = *(long **)(this + 400);
        *(Component **)(this + 400) = pCVar10;
        if ((plVar6 == (long *)0x0) ||
           (iVar5 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar5, iVar5 != 0))
        goto LAB_0035fa60;
        (**(code **)(*plVar6 + 8))();
        pCVar10 = *(Component **)(this + 400);
        plVar6 = *(long **)(pCVar10 + 0x80);
        if (plVar6 != (long *)0x0) goto LAB_0035fa68;
LAB_0035fa74:
        ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar10 + 0x70),pCVar10);
        plVar6 = *(long **)(pCVar10 + 0x80);
        lVar8 = plVar6[0x11];
      }
      else {
LAB_0035fa60:
        plVar6 = *(long **)(pCVar10 + 0x80);
        if (plVar6 == (long *)0x0) goto LAB_0035fa74;
LAB_0035fa68:
        lVar8 = plVar6[0x11];
      }
      if ((lVar8 == 0) && ((**(code **)(*plVar6 + 0x40))(plVar6), plVar6[0x11] == 0))
      goto LAB_0035fc08;
      pCVar10 = *(Component **)(this + 400);
      if (pCVar10 == (Component *)0x0) {
        pCVar10 = *(Component **)(this + 0x98);
        if (pCVar10 == (Component *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
          pCVar10 = *(Component **)(this + 0x98);
          if (pCVar10 != (Component *)0x0) goto LAB_0035fb10;
        }
        else {
LAB_0035fb10:
          *(int *)(pCVar10 + 8) = *(int *)(pCVar10 + 8) + 1;
        }
        plVar6 = *(long **)(this + 400);
        *(Component **)(this + 400) = pCVar10;
        if ((plVar6 == (long *)0x0) ||
           (iVar5 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar5, iVar5 != 0))
        goto LAB_0035faac;
        (**(code **)(*plVar6 + 8))();
        pCVar10 = *(Component **)(this + 400);
        plVar6 = *(long **)(pCVar10 + 0x80);
        if (plVar6 != (long *)0x0) goto LAB_0035fab4;
LAB_0035fb50:
        ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar10 + 0x70),pCVar10);
        plVar6 = *(long **)(pCVar10 + 0x80);
        lVar8 = plVar6[0x11];
      }
      else {
LAB_0035faac:
        plVar6 = *(long **)(pCVar10 + 0x80);
        if (plVar6 == (long *)0x0) goto LAB_0035fb50;
LAB_0035fab4:
        lVar8 = plVar6[0x11];
      }
      if (lVar8 == 0) {
        (**(code **)(*plVar6 + 0x40))(plVar6);
        lVar8 = plVar6[0x11];
      }
      puVar11 = *(undefined8 **)(lVar8 + 0x18);
      FUN_00666bb8(local_78,"BoneRightHand2",auStack_80);
      iVar5 = Skeleton::BoneIndexForName((Skeleton *)*puVar11,(string *)local_78);
      if (iVar5 < 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = puVar11[2] + (long)iVar5 * 0xdc;
      }
      *(long *)(this + 0x2c0) = lVar8;
      if ((undefined8 *)(local_78[0] + -0x18) == &DAT_007fd2e0) {
LAB_0035fba0:
        pCVar10 = *(Component **)(this + 400);
        if (pCVar10 != (Component *)0x0) goto LAB_0035fba8;
LAB_0035fd88:
        pCVar10 = *(Component **)(this + 0x98);
        if (pCVar10 == (Component *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
          pCVar10 = *(Component **)(this + 0x98);
          if (pCVar10 != (Component *)0x0) goto LAB_0035fda4;
        }
        else {
LAB_0035fda4:
          *(int *)(pCVar10 + 8) = *(int *)(pCVar10 + 8) + 1;
        }
        plVar6 = *(long **)(this + 400);
        *(Component **)(this + 400) = pCVar10;
        if ((plVar6 == (long *)0x0) ||
           (iVar5 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar5, iVar5 != 0))
        goto LAB_0035fba8;
        (**(code **)(*plVar6 + 8))();
        pCVar10 = *(Component **)(this + 400);
        plVar6 = *(long **)(pCVar10 + 0x80);
        if (plVar6 == (long *)0x0) goto LAB_0035fde4;
LAB_0035fbb0:
        lVar8 = plVar6[0x11];
      }
      else {
        piVar9 = (int *)(local_78[0] + -8);
        do {
          iVar5 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar5 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (0 < iVar5) goto LAB_0035fba0;
        operator_delete((undefined8 *)(local_78[0] + -0x18));
        pCVar10 = *(Component **)(this + 400);
        if (pCVar10 == (Component *)0x0) goto LAB_0035fd88;
LAB_0035fba8:
        plVar6 = *(long **)(pCVar10 + 0x80);
        if (plVar6 != (long *)0x0) goto LAB_0035fbb0;
LAB_0035fde4:
        ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar10 + 0x70),pCVar10);
        plVar6 = *(long **)(pCVar10 + 0x80);
        lVar8 = plVar6[0x11];
      }
      if (lVar8 == 0) {
        (**(code **)(*plVar6 + 0x40))(plVar6);
        lVar8 = plVar6[0x11];
      }
      puVar11 = *(undefined8 **)(lVar8 + 0x18);
      FUN_00666bb8(local_78,"BoneLeftHand2",auStack_80);
      iVar5 = Skeleton::BoneIndexForName((Skeleton *)*puVar11,(string *)local_78);
      if (iVar5 < 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = puVar11[2] + (long)iVar5 * 0xdc;
      }
      *(long *)(this + 0x2c8) = lVar8;
      if ((undefined8 *)(local_78[0] + -0x18) == &DAT_007fd2e0) goto LAB_0035fc08;
      piVar9 = (int *)(local_78[0] + -8);
      do {
        iVar5 = *piVar9;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (0 < iVar5) goto LAB_0035fc08;
      operator_delete((undefined8 *)(local_78[0] + -0x18));
      lVar8 = *(long *)(this + 0x2c0);
    }
    if (lVar8 == 0) goto LAB_0035fcec;
  }
  this[0x2bd] = (CharControllerComponent)0x1;
  SceneObject::AddChildObject(*(SceneObject **)(this + 0x28),(intrusive_ptr *)(this + 0x298));
  this_00 = *(SceneObject **)(this + 0x298);
  *(undefined8 *)(this_00 + 0x68) = 0;
  SceneObject::HandleMessage(this_00,0x10,(void *)0x0);
  puVar11 = *(undefined8 **)(*(long *)(this + 0x298) + 0xc0);
  puVar1 = *(undefined8 **)(*(long *)(this + 0x298) + 200);
  if (puVar11 != puVar1) {
    do {
      uVar7 = (**(code **)(*(long *)*puVar11 + 0xa0))
                        ((long *)*puVar11,CollisionShapeComponent::Interface);
      if (((uVar7 & 1) != 0) && (plVar6 = (long *)*puVar11, *(char *)((long)plVar6 + 0x17b) != '\0')
         ) {
        (**(code **)(*plVar6 + 0xe0))(local_90,plVar6);
        fVar12 = local_90[0] + local_88 * 0.5;
        (**(code **)(*plVar6 + 0xe0))(auStack_a0,plVar6);
        fVar13 = *(float *)(*(long *)(this + 0x298) + 0x8c);
        *(ulong *)(this + 0x2dc) =
             CONCAT44(-(*(float *)((ulong)auStack_a0 | 4) * fVar13),-(fVar12 * fVar13));
      }
      puVar11 = puVar11 + 1;
    } while (puVar1 != puVar11);
  }
LAB_0035fcec:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


