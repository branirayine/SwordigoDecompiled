// Caver::CollisionShapeComponent::Interface()
// source: libswordigo_v1.4.12.so.c:59345-59349 (impl)
code * Caver::CollisionShapeComponent::Interface(void)

{
  return Interface;
}


// Caver::CollisionShapeComponent::CollisionShapeComponent()
// source: libswordigo_v1.4.12.so.c:60437-60490 (impl)
// address: 0x001d1bb1
void __thiscall
Caver::CollisionShapeComponent::CollisionShapeComponent(CollisionShapeComponent *this)

{
  ShapeComponent::ShapeComponent((ShapeComponent *)this);
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007b96c0;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007b9680;
  *(undefined ***)this = &PTR__CollisionShapeComponent_007b9540;
  *(undefined1 **)(this + 0x90) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0xb8) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0xe0) = &DAT_007fd2f8;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 300) = 0x3f800000;
  this[0x130] = (CollisionShapeComponent)0x0;
  *(undefined8 *)(this + 0x144) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x150) = 0x41700000c1700000;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  this[0x178] = (CollisionShapeComponent)0x1;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x179) = 0;
  *(undefined4 *)(this + 0x184) = 0x3f800000;
  this[0x17d] = (CollisionShapeComponent)0x0;
  this[0x188] = (CollisionShapeComponent)0x0;
  *(undefined8 *)(this + 0x1a4) = 0;
  *(undefined8 *)(this + 0x1ac) = 0;
  this[0x1a0] = (CollisionShapeComponent)0x0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  this[0x1c0] = (CollisionShapeComponent)0x0;
  this[0x1cc] = (CollisionShapeComponent)0x0;
  *(undefined8 *)(this + 0x1c4) = 0;
  *(CollisionShapeComponent **)(this + 0x198) = this;
  return;
}


// Caver::CollisionShapeComponent::InitWithComponent(Caver::CollisionShapeComponent const*)
// source: libswordigo_v1.4.12.so.c:60496-60646 (impl)
// address: 0x001d1c75
void __thiscall
Caver::CollisionShapeComponent::InitWithComponent
          (CollisionShapeComponent *this,CollisionShapeComponent *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  ShapeComponent::InitWithComponent((ShapeComponent *)this,(ShapeComponent *)param_1);
  uVar1 = *(undefined8 *)(this + 0x78);
  lVar2 = *(long *)(this + 0x80);
  this[0x178] = param_1[0x178];
  *(undefined4 *)(this + 0x108) = *(undefined4 *)(this + 0x70);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x118);
  *(undefined8 *)(this + 0x110) = uVar1;
  *(long *)(this + 0x118) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  *(undefined8 *)(this + 0x150) = *(undefined8 *)(param_1 + 0x150);
  this[0x17a] = param_1[0x17a];
  this[0x17b] = param_1[0x17b];
  this[0x17c] = param_1[0x17c];
  this[0x17d] = param_1[0x17d];
  *(undefined8 *)(this + 0x180) = *(undefined8 *)(param_1 + 0x180);
  this[0x188] = param_1[0x188];
  FUN_0066a6a8(this + 0x90,param_1 + 0x90);
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  lVar2 = *(long *)(param_1 + 0xa0);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xa0);
  *(undefined8 *)(this + 0x98) = uVar1;
  *(long *)(this + 0xa0) = lVar2;
  if ((plVar3 == (long *)0x0) || (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 != 0)) {
LAB_003179c0:
    uVar1 = *(undefined8 *)(param_1 + 0xa8);
    lVar2 = *(long *)(param_1 + 0xb0);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 != 0) goto LAB_003179c0;
    (**(code **)(*plVar3 + 0x18))(plVar3);
    uVar1 = *(undefined8 *)(param_1 + 0xa8);
    lVar2 = *(long *)(param_1 + 0xb0);
  }
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xb0);
  *(undefined8 *)(this + 0xa8) = uVar1;
  *(long *)(this + 0xb0) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  FUN_0066a6a8(this + 0xb8,param_1 + 0xb8);
  uVar1 = *(undefined8 *)(param_1 + 0xc0);
  lVar2 = *(long *)(param_1 + 200);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 200);
  *(undefined8 *)(this + 0xc0) = uVar1;
  *(long *)(this + 200) = lVar2;
  if ((plVar3 == (long *)0x0) || (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 != 0)) {
LAB_00317a7c:
    uVar1 = *(undefined8 *)(param_1 + 0xd0);
    lVar2 = *(long *)(param_1 + 0xd8);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 != 0) goto LAB_00317a7c;
    (**(code **)(*plVar3 + 0x18))(plVar3);
    uVar1 = *(undefined8 *)(param_1 + 0xd0);
    lVar2 = *(long *)(param_1 + 0xd8);
  }
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xd8);
  *(undefined8 *)(this + 0xd0) = uVar1;
  *(long *)(this + 0xd8) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  FUN_0066a6a8(this + 0xe0,param_1 + 0xe0);
  uVar1 = *(undefined8 *)(param_1 + 0xe8);
  lVar2 = *(long *)(param_1 + 0xf0);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xf0);
  *(undefined8 *)(this + 0xe8) = uVar1;
  *(long *)(this + 0xf0) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
      uVar1 = *(undefined8 *)(param_1 + 0xf8);
      lVar2 = *(long *)(param_1 + 0x100);
      goto joined_r0x00317b3c;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0xf8);
  lVar2 = *(long *)(param_1 + 0x100);
joined_r0x00317b3c:
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x100);
  *(undefined8 *)(this + 0xf8) = uVar1;
  *(long *)(this + 0x100) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x00317c04. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  return;
}


// Caver::CollisionShapeComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:60652-60730 (impl)
// address: 0x001d1d55
void __thiscall
Caver::CollisionShapeComponent::LoadFromProtobufMessage
          (CollisionShapeComponent *this,Component *param_1)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  
  ShapeComponent::LoadFromProtobufMessage((ShapeComponent *)this,param_1);
  uVar2 = *(undefined8 *)(this + 0x78);
  lVar5 = *(long *)(this + 0x80);
  *(undefined4 *)(this + 0x108) = *(undefined4 *)(this + 0x70);
  if (lVar5 != 0) {
    *(long *)(lVar5 + 8) = *(long *)(lVar5 + 8) + 1;
  }
  plVar6 = *(long **)(this + 0x118);
  *(undefined8 *)(this + 0x110) = uVar2;
  *(long *)(this + 0x118) = lVar5;
  if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar5 = plVar6[2];
    plVar6[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  lVar5 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::CollisionShapeComponent::extension,
                     DAT_007e93c8);
  this[0x178] = *(CollisionShapeComponent *)(lVar5 + 0xc);
  uVar3 = *(uint *)(lVar5 + 0x40);
  if ((uVar3 >> 5 & 1) != 0) {
    *(undefined4 *)(this + 0x150) = *(undefined4 *)(lVar5 + 0x14);
  }
  if ((uVar3 >> 6 & 1) != 0) {
    *(undefined4 *)(this + 0x154) = *(undefined4 *)(lVar5 + 0x18);
  }
  this[0x17a] = *(CollisionShapeComponent *)(lVar5 + 0xd);
  this[0x17b] = *(CollisionShapeComponent *)(lVar5 + 0xe);
  this[0x17c] = *(CollisionShapeComponent *)(lVar5 + 0xf);
  this[0x17d] = *(CollisionShapeComponent *)(lVar5 + 0x10);
  uVar4 = *(int *)(lVar5 + 0x1c) - 1;
  if (uVar4 < 7) {
    *(undefined4 *)(this + 0x180) = *(undefined4 *)(&DAT_00683b30 + (long)(int)uVar4 * 4);
  }
  if ((uVar3 >> 8 & 1) != 0) {
    *(undefined4 *)(this + 0x184) = *(undefined4 *)(lVar5 + 0x20);
  }
  this[0x188] = *(CollisionShapeComponent *)(lVar5 + 0x24);
  if ((uVar3 >> 10 & 1) != 0) {
    lVar1 = Proto::CollisionShapeComponent::default_instance_;
    if (*(long *)(lVar5 + 0x28) != 0) {
      lVar1 = lVar5;
    }
    Program::LoadFromProtobufMessage((Program *)(this + 0x90),*(Program **)(lVar1 + 0x28));
    uVar3 = *(uint *)(lVar5 + 0x40);
  }
  if ((uVar3 >> 0xb & 1) != 0) {
    lVar1 = Proto::CollisionShapeComponent::default_instance_;
    if (*(long *)(lVar5 + 0x30) != 0) {
      lVar1 = lVar5;
    }
    Program::LoadFromProtobufMessage((Program *)(this + 0xb8),*(Program **)(lVar1 + 0x30));
    uVar3 = *(uint *)(lVar5 + 0x40);
  }
  if ((uVar3 >> 0xc & 1) != 0) {
    lVar1 = Proto::CollisionShapeComponent::default_instance_;
    if (*(long *)(lVar5 + 0x38) != 0) {
      lVar1 = lVar5;
    }
    Program::LoadFromProtobufMessage((Program *)(this + 0xe0),*(Program **)(lVar1 + 0x38));
    return;
  }
  return;
}


// Caver::CollisionShapeComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:61726-61817 (impl)
// address: 0x001d26e9
void Caver::CollisionShapeComponent::ValueForBindedProperty(int param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  BindingValue *pBVar6;
  Program *in_x1;
  string *in_x2;
  int *piVar7;
  float fVar8;
  long local_48 [2];
  long local_38;
  
  pBVar6 = (BindingValue *)(ulong)(uint)param_1;
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  switch((int)in_x1) {
  case 200:
    pBVar6 = (BindingValue *)(ulong)(byte)pBVar6[0x178];
    break;
  default:
    ShapeComponent::ValueForBindedProperty((ShapeComponent *)pBVar6,(int)in_x1);
    goto LAB_00319f9c;
  case 0xca:
    fVar8 = *(float *)(pBVar6 + 0x150);
    goto LAB_00319f94;
  case 0xcb:
    fVar8 = *(float *)(pBVar6 + 0x154);
    goto LAB_00319f94;
  case 0xcc:
    pBVar6 = (BindingValue *)(ulong)(byte)pBVar6[0x17a];
    break;
  case 0xcd:
    pBVar6 = (BindingValue *)(ulong)(byte)pBVar6[0x17b];
    break;
  case 0xce:
    pBVar6 = (BindingValue *)(ulong)(byte)pBVar6[0x17c];
    break;
  case 0xcf:
    pBVar6 = (BindingValue *)(ulong)(byte)pBVar6[0x17d];
    break;
  case 0xd0:
    uVar2 = *(uint *)(pBVar6 + 0x180);
    FUN_00319d38(local_48,uVar2);
    BindingValue::ValueWithInt((BindingValue *)(ulong)uVar2,(int)local_48,in_x2);
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
    goto LAB_00319f9c;
  case 0xd1:
    fVar8 = *(float *)(pBVar6 + 0x184);
LAB_00319f94:
    BindingValue::ValueWithFloat(pBVar6,fVar8);
    goto LAB_00319f9c;
  case 0xd2:
    pBVar6 = (BindingValue *)(ulong)(byte)pBVar6[0x188];
    break;
  case 0xd3:
    pBVar6 = pBVar6 + 0x90;
    goto LAB_00319eec;
  case 0xd4:
    pBVar6 = pBVar6 + 0xb8;
    goto LAB_00319eec;
  case 0xd5:
    pBVar6 = pBVar6 + 0xe0;
LAB_00319eec:
    BindingValue::ValueWithProgram(pBVar6,in_x1);
    goto LAB_00319f9c;
  }
  BindingValue::ValueWithBool(pBVar6,SUB81(in_x1,0));
LAB_00319f9c:
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::CollisionShapeComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:61975-62136 (impl)
// address: 0x001d29b9
void __thiscall
Caver::CollisionShapeComponent::SetValueForBindedProperty
          (CollisionShapeComponent *this,int param_1,BindingValue *param_2)

{
  CollisionShapeComponent CVar1;
  long lVar2;
  long lVar3;
  SceneObject *this_00;
  long *plVar4;
  Program aPStack_60 [8];
  undefined8 local_58;
  long lStack_50;
  undefined8 local_48;
  long lStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  switch(param_1) {
  case 200:
    CVar1 = **(CollisionShapeComponent **)(param_2 + 8);
    if (((CVar1 != this[0x178]) && (this[0x178] = CVar1, CVar1 != (CollisionShapeComponent)0x0)) &&
       (this_00 = *(SceneObject **)(this + 0x28), this_00[0xb4] == (SceneObject)0x0)) {
      SceneObject::RegisterForWorldBoundsUpdate(this_00);
      this_00[0xb4] = (SceneObject)0x1;
    }
    break;
  default:
    ShapeComponent::SetValueForBindedProperty((ShapeComponent *)this,param_1,param_2);
    break;
  case 0xca:
    *(undefined4 *)(this + 0x150) = **(undefined4 **)(param_2 + 8);
    break;
  case 0xcb:
    *(undefined4 *)(this + 0x154) = **(undefined4 **)(param_2 + 8);
    break;
  case 0xcc:
    this[0x17a] = **(CollisionShapeComponent **)(param_2 + 8);
    break;
  case 0xcd:
    this[0x17b] = **(CollisionShapeComponent **)(param_2 + 8);
    break;
  case 0xce:
    this[0x17c] = **(CollisionShapeComponent **)(param_2 + 8);
    break;
  case 0xcf:
    this[0x17d] = **(CollisionShapeComponent **)(param_2 + 8);
    break;
  case 0xd0:
    *(undefined4 *)(this + 0x180) = **(undefined4 **)(param_2 + 8);
    break;
  case 0xd1:
    *(undefined4 *)(this + 0x184) = **(undefined4 **)(param_2 + 8);
    break;
  case 0xd2:
    this[0x188] = **(CollisionShapeComponent **)(param_2 + 8);
    break;
  case 0xd3:
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0x90,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar4 = *(long **)(this + 0xa0);
    *(undefined8 *)(this + 0x98) = local_58;
    *(long *)(this + 0xa0) = lStack_50;
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    if (lStack_40 != 0) {
      *(long *)(lStack_40 + 8) = *(long *)(lStack_40 + 8) + 1;
    }
    plVar4 = *(long **)(this + 0xb0);
    *(undefined8 *)(this + 0xa8) = local_48;
    *(long *)(this + 0xb0) = lStack_40;
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    goto LAB_0031a72c;
  case 0xd4:
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0xb8,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar4 = *(long **)(this + 200);
    *(undefined8 *)(this + 0xc0) = local_58;
    *(long *)(this + 200) = lStack_50;
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    if (lStack_40 != 0) {
      *(long *)(lStack_40 + 8) = *(long *)(lStack_40 + 8) + 1;
    }
    plVar4 = *(long **)(this + 0xd8);
    *(undefined8 *)(this + 0xd0) = local_48;
    *(long *)(this + 0xd8) = lStack_40;
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    goto LAB_0031a72c;
  case 0xd5:
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0xe0,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar4 = *(long **)(this + 0xf0);
    *(undefined8 *)(this + 0xe8) = local_58;
    *(long *)(this + 0xf0) = lStack_50;
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    if (lStack_40 != 0) {
      *(long *)(lStack_40 + 8) = *(long *)(lStack_40 + 8) + 1;
    }
    plVar4 = *(long **)(this + 0x100);
    *(undefined8 *)(this + 0xf8) = local_48;
    *(long *)(this + 0x100) = lStack_40;
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
LAB_0031a72c:
    Program::~Program(aPStack_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CollisionShapeComponent::SetEnabled(bool)
// source: libswordigo_v1.4.12.so.c:62142-62155 (impl)
// address: 0x001d2bad
void __thiscall
Caver::CollisionShapeComponent::SetEnabled(CollisionShapeComponent *this,bool param_1)

{
  SceneObject *this_00;
  
  if ((((CollisionShapeComponent)param_1 != this[0x178]) &&
      (this[0x178] = (CollisionShapeComponent)param_1, param_1)) &&
     (this_00 = *(SceneObject **)(this + 0x28), this_00[0xb4] == (SceneObject)0x0)) {
    SceneObject::RegisterForWorldBoundsUpdate(this_00);
    this_00[0xb4] = (SceneObject)0x1;
  }
  return;
}


// Caver::CollisionShapeComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:62175-62187 (impl)
// address: 0x001d2be5
void __thiscall Caver::CollisionShapeComponent::Prepare(CollisionShapeComponent *this)

{
  long lVar1;
  
  RegisterLibrary(this);
  if (this[0x17a] != (CollisionShapeComponent)0x0) {
    lVar1 = SceneObject::ComponentWithInterface
                      (*(SceneObject **)(this + 0x28),(long)GroundMeshComponent::Interface);
    this[0x1cc] = (CollisionShapeComponent)(lVar1 != 0);
  }
  return;
}


// Caver::CollisionShapeComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:62194-62234 (impl)
// address: 0x001d2c11
void __thiscall Caver::CollisionShapeComponent::RegisterLibrary(CollisionShapeComponent *this)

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
  FUN_00666bb8(local_38,&DAT_00683843,auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_IsEnabled_007b96d0);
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


// Caver::CollisionShapeComponent::UpdateCollisionShape()
// source: libswordigo_v1.4.12.so.c:62262-62281 (impl)
// address: 0x001d2cb1
void __thiscall Caver::CollisionShapeComponent::UpdateCollisionShape(CollisionShapeComponent *this)

{
  float fVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x28);
  *(undefined8 *)(this + 0x120) = *(undefined8 *)(lVar2 + 0x70);
  *(undefined4 *)(this + 0x128) = *(undefined4 *)(lVar2 + 0x80);
  fVar1 = *(float *)(lVar2 + 0x8c);
  *(float *)(this + 300) = fVar1;
  this[0x130] = *(CollisionShapeComponent *)(lVar2 + 0x90);
  *(undefined8 *)(this + 0x134) = *(undefined8 *)(lVar2 + 0x68);
  *(ulong *)(this + 0x13c) =
       CONCAT44(*(float *)(lVar2 + 0x78) +
                (float)((ulong)*(undefined8 *)(this + 0x150) >> 0x20) * fVar1,
                *(float *)(lVar2 + 0x78) + (float)*(undefined8 *)(this + 0x150) * fVar1);
  *(undefined8 *)(this + 0x144) = *(undefined8 *)(this + 0x1c4);
  return;
}


// Caver::CollisionShapeComponent::collisionShape()
// source: libswordigo_v1.4.12.so.c:62287-62293 (impl)
// address: 0x001d2d0d
CollisionShapeComponent * __thiscall
Caver::CollisionShapeComponent::collisionShape(CollisionShapeComponent *this)

{
  (**(code **)(*(long *)this + 0x128))();
  return this + 0x108;
}


// Caver::CollisionShapeComponent::SetShape(Caver::Shape const&)
// source: libswordigo_v1.4.12.so.c:62299-62363 (impl)
// address: 0x001d2d21
void __thiscall
Caver::CollisionShapeComponent::SetShape(CollisionShapeComponent *this,Shape *param_1)

{
  undefined8 uVar1;
  CollisionShapeComponent CVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)param_1;
  uVar1 = *(undefined8 *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 != 0) {
    *(long *)(lVar5 + 8) = *(long *)(lVar5 + 8) + 1;
  }
  plVar6 = *(long **)(this + 0x80);
  *(undefined8 *)(this + 0x78) = uVar1;
  *(long *)(this + 0x80) = lVar5;
  if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar5 = plVar6[2];
    plVar6[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  uVar1 = *(undefined8 *)(this + 0x78);
  lVar5 = *(long *)(this + 0x80);
  *(undefined4 *)(this + 0x108) = *(undefined4 *)(this + 0x70);
  if (lVar5 != 0) {
    *(long *)(lVar5 + 8) = *(long *)(lVar5 + 8) + 1;
  }
  plVar6 = *(long **)(this + 0x118);
  *(undefined8 *)(this + 0x110) = uVar1;
  *(long *)(this + 0x118) = lVar5;
  if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar5 = plVar6[2];
    plVar6[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
      CVar2 = this[0x179];
      goto joined_r0x0031ab98;
    }
  }
  CVar2 = this[0x179];
joined_r0x0031ab98:
  if (CVar2 == (CollisionShapeComponent)0x0) {
    Shape::Bounds();
    *(undefined8 *)(this + 0x160) = uStack_40;
    *(undefined8 *)(this + 0x158) = local_48;
    Component::UpdateObjectBounds((Component *)this);
  }
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CollisionShapeComponent::UpdateBounds()
// source: libswordigo_v1.4.12.so.c:62369-62390 (impl)
// address: 0x001d2d51
void __thiscall Caver::CollisionShapeComponent::UpdateBounds(CollisionShapeComponent *this)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (this[0x179] == (CollisionShapeComponent)0x0) {
    Shape::Bounds();
    *(undefined8 *)(this + 0x160) = uStack_30;
    *(undefined8 *)(this + 0x158) = local_38;
    Component::UpdateObjectBounds((Component *)this);
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CollisionShapeComponent::SetUpdatedShape(Caver::Shape const&)
// source: libswordigo_v1.4.12.so.c:62396-62458 (impl)
// address: 0x001d2dad
void __thiscall
Caver::CollisionShapeComponent::SetUpdatedShape(CollisionShapeComponent *this,Shape *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  SceneObject *pSVar4;
  long *plVar5;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  *(undefined4 *)(this + 0x108) = *(undefined4 *)param_1;
  uVar1 = *(undefined8 *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  plVar5 = *(long **)(this + 0x118);
  *(undefined8 *)(this + 0x110) = uVar1;
  *(long *)(this + 0x118) = lVar3;
  if ((plVar5 != (long *)0x0) && (lVar3 = plVar5[1], plVar5[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar3 = plVar5[2];
    plVar5[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  Shape::Bounds();
  *(undefined8 *)(this + 0x160) = uStack_40;
  *(undefined8 *)(this + 0x158) = local_48;
  uStack_58 = *(undefined8 *)(*(long *)(this + 0x28) + 0x9c);
  local_60 = *(undefined8 *)(*(long *)(this + 0x28) + 0x94);
  Rectangle::ExpandToincludeRectangle((Rectangle *)&local_60,(Rectangle *)&local_48);
  pSVar4 = *(SceneObject **)(this + 0x28);
  if ((((0.0001 < ABS((float)local_60 - *(float *)(pSVar4 + 0x94))) ||
       (0.0001 < ABS(local_60._4_4_ - *(float *)(pSVar4 + 0x98)))) ||
      (0.0001 < ABS((float)uStack_58 - *(float *)(pSVar4 + 0x9c)))) ||
     (0.0001 < ABS(uStack_58._4_4_ - *(float *)(pSVar4 + 0xa0)))) {
    *(undefined8 *)(pSVar4 + 0x9c) = uStack_58;
    *(undefined8 *)(pSVar4 + 0x94) = local_60;
    if (pSVar4[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(pSVar4);
      pSVar4[0xb4] = (SceneObject)0x1;
    }
  }
  pSVar4 = *(SceneObject **)(this + 0x28);
  if (pSVar4[0xb4] == (SceneObject)0x0) {
    SceneObject::RegisterForWorldBoundsUpdate(pSVar4);
    pSVar4[0xb4] = (SceneObject)0x1;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CollisionShapeComponent::SetDefaultShapeOfType(Caver::Shape::Type)
// source: libswordigo_v1.4.12.so.c:62464-62540 (impl)
// address: 0x001d2ee1
void __thiscall
Caver::CollisionShapeComponent::SetDefaultShapeOfType(CollisionShapeComponent *this,Circle *param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_60;
  float local_58;
  undefined1 auStack_50 [16];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(this + 0x28);
  if (lVar3 == 0) {
    ShapeComponent::SetDefaultShapeOfType((ShapeComponent *)this);
  }
  else {
    if ((int)param_2 == 2) {
      fVar5 = *(float *)(lVar3 + 0x94);
      fVar6 = *(float *)(lVar3 + 0x98);
      fVar8 = fVar5 + *(float *)(lVar3 + 0x9c);
      if (fVar5 <= fVar6) {
        fVar5 = fVar6;
      }
      fVar6 = fVar6 + *(float *)(lVar3 + 0xa0);
      fVar5 = -fVar5;
      fVar7 = fVar6;
      if (fVar5 <= fVar6) {
        fVar7 = fVar5;
      }
      pcVar4 = *(code **)(*(long *)this + 0x118);
      local_58 = fVar8;
      if (fVar7 <= fVar8) {
        local_58 = fVar6;
      }
      bVar2 = true;
      if ((fVar5 <= fVar6) && (bVar2 = false, !NAN(fVar8) && !NAN(fVar7))) {
        bVar2 = fVar8 < fVar7;
      }
      if (!bVar2) {
        local_58 = fVar5;
      }
      local_60 = 0;
      Shape::ShapeWithCircle((Shape *)&local_60,param_2);
      (*pcVar4)(this,auStack_50);
    }
    else {
      if ((int)param_2 != 1) goto LAB_0031af14;
      pcVar4 = *(code **)(*(long *)this + 0x118);
      Shape::ShapeWithRectangle((Shape *)(lVar3 + 0x94),(Rectangle *)param_2);
      (*pcVar4)(this,auStack_50);
    }
    if ((local_40 != (long *)0x0) &&
       (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar3 = local_40[2];
      local_40[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
  }
LAB_0031af14:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CollisionShapeComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:62615-62731 (impl)
// address: 0x001d30b1
undefined8 __thiscall
Caver::CollisionShapeComponent::HandleMessage
          (CollisionShapeComponent *this,int param_1,void *param_2)

{
  long lVar1;
  ProgramState *this_00;
  long *plVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  ProgramState *local_58;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == 8) {
    if (*(long *)(this + 0xd0) == 0) goto LAB_0031b418;
    if (*(char *)((long)param_2 + 0x17b) == '\0') {
      if ((this[0x17b] == (CollisionShapeComponent)0x0) ||
         (*(char *)((long)param_2 + 0x17a) == '\0')) goto LAB_0031b418;
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    Component::NewProgramStateForProgram((Program *)this);
    if (local_58 != (ProgramState *)0x0) {
      SceneObjectLib::PushSceneObject(local_58,*(SceneObject **)(this + 0x28));
      SceneObjectLib::PushSceneObject(local_58,*(SceneObject **)((long)param_2 + 0x28));
      ProgramState::PushBool(local_58,bVar5);
      ProgramState::Execute(local_58,3);
    }
  }
  else {
    if (((param_1 != 7) || (*(CollisionShapeComponent **)param_2 != this)) ||
       (*(char *)((long)param_2 + 0x34) == '\0')) goto LAB_0031b418;
    lVar6 = *(long *)((long)param_2 + 8);
    if (*(long *)(this + 0xa8) != 0) {
      if (*(char *)(lVar6 + 0x17b) == '\0') {
        if ((this[0x17b] == (CollisionShapeComponent)0x0) || (*(char *)(lVar6 + 0x17a) == '\0'))
        goto LAB_0031b3b8;
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      Component::NewProgramStateForProgram((Program *)this);
      if (local_58 != (ProgramState *)0x0) {
        SceneObjectLib::PushSceneObject(local_58,*(SceneObject **)(this + 0x28));
        SceneObjectLib::PushSceneObject(local_58,*(SceneObject **)(lVar6 + 0x28));
        local_68 = *(undefined8 *)((long)param_2 + 0x28);
        local_60 = 0;
        ProgramState::PushVector3(local_58,(Vector3 *)&local_68);
        ProgramState::PushBool(local_58,bVar5);
        local_68 = *(undefined8 *)((long)param_2 + 0x18);
        local_60 = 0;
        ProgramState::PushVector3(local_58,(Vector3 *)&local_68);
        local_68 = *(undefined8 *)((long)param_2 + 0x20);
        local_60 = 0;
        ProgramState::PushVector3(local_58,(Vector3 *)&local_68);
        ProgramState::Execute(local_58,6);
      }
      plVar2 = local_50;
      if ((local_50 != (long *)0x0) &&
         (lVar4 = local_50[1], local_50[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*local_50 + 0x10))(local_50);
        lVar4 = plVar2[2];
        plVar2[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
LAB_0031b3b8:
    if (((*(long *)(this + 0xf8) == 0) || (*(char *)(lVar6 + 0x17d) == '\0')) ||
       (this[0x17c] == (CollisionShapeComponent)0x0)) goto LAB_0031b418;
    lVar4 = SceneObject::ComponentWithInterface
                      (*(SceneObject **)(this + 0x28),(long)HealthComponent::Interface);
    lVar3 = SceneObject::ComponentWithInterface
                      (*(SceneObject **)(lVar6 + 0x28),(long)DamageComponent::Interface);
    if (((lVar3 == 0) || (*(char *)(lVar3 + 0xbc) == '\0')) ||
       ((lVar4 != 0 && (*(int *)(lVar4 + 0x88) == *(int *)(lVar3 + 0xb4))))) goto LAB_0031b418;
    Component::NewProgramStateForProgram((Program *)this);
    if (local_58 != (ProgramState *)0x0) {
      SceneObjectLib::PushSceneObject(local_58,*(SceneObject **)(this + 0x28));
      SceneObjectLib::PushSceneObject(local_58,*(SceneObject **)(lVar6 + 0x28));
      this_00 = local_58;
      (**(code **)(*(long *)this + 0x128))(this);
      CollisionShape::NearestPointInShape((Vector2 *)(this + 0x108));
      local_60 = 0;
      local_68 = local_70;
      ProgramState::PushVector3(this_00,(Vector3 *)&local_68);
      ProgramState::Execute(local_58,3);
    }
  }
  if ((local_50 != (long *)0x0) && (lVar6 = local_50[1], local_50[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar6 = local_50[2];
    local_50[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*local_50 + 0x18))(local_50);
    }
  }
LAB_0031b418:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 0;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CollisionShapeComponent::Draw(Caver::RenderingContext*, Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:62810-62843 (impl)
// address: 0x001d33b5
void __thiscall
Caver::CollisionShapeComponent::Draw
          (CollisionShapeComponent *this,RenderingContext *param_1,Matrix4 *param_2)

{
  long lVar1;
  float fVar2;
  float afStack_c8 [16];
  Matrix4 aMStack_88 [64];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)this + 0x128))();
  if (*(int *)(this + 0x108) != 0) {
    if (drawDepth == '\0') {
      fVar2 = 0.0;
    }
    else {
      WorldMatrix(*(float *)(this + 0x13c));
      C_Matrix4Mul((float *)param_2,afStack_c8,(float *)aMStack_88);
      ShapeComponent::DrawShape((ShapeComponent *)this,param_1,(Shape *)(this + 0x108),aMStack_88);
      fVar2 = *(float *)(this + 0x140);
    }
    WorldMatrix(fVar2);
    C_Matrix4Mul((float *)param_2,afStack_c8,(float *)aMStack_88);
    ShapeComponent::DrawShape((ShapeComponent *)this,param_1,(Shape *)(this + 0x108),aMStack_88);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CollisionShapeComponent::UpdateWorldAABB()
// source: libswordigo_v1.4.12.so.c:62849-62878 (impl)
// address: 0x001d3471
void __thiscall Caver::CollisionShapeComponent::UpdateWorldAABB(CollisionShapeComponent *this)

{
  Rectangle *this_00;
  long lVar1;
  long lVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = (Rectangle *)(this + 0x168);
  *(undefined8 *)(this + 0x170) = *(undefined8 *)(this + 0x160);
  *(undefined8 *)this_00 = *(undefined8 *)(this + 0x158);
  lVar2 = *(long *)(this + 0x28);
  if (*(char *)(lVar2 + 0x90) != '\0') {
    Rectangle::FlipHorizontally(this_00);
    lVar2 = *(long *)(this + 0x28);
  }
  local_40 = *(undefined4 *)(lVar2 + 0x8c);
  uStack_3c = local_40;
  Rectangle::Transform
            (this_00,(Vector2 *)(lVar2 + 0x70),*(float *)(lVar2 + 0x80),(Vector2 *)&local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CollisionShapeComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:63066-63070 (impl)
undefined8 Caver::CollisionShapeComponent::ShouldSave(void)

{
  return 1;
}


// Caver::CollisionShapeComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:63076-63081 (impl)
bool __thiscall
Caver::CollisionShapeComponent::ImplementsInterface(CollisionShapeComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == ShapeComponent::Interface;
}


// Caver::CollisionShapeComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:63087-63096 (impl)
void __thiscall
Caver::CollisionShapeComponent::RegisterInterfaces
          (CollisionShapeComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)ShapeComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::CollisionShapeComponent::Create()
// source: libswordigo_v1.4.12.so.c:98988-98996 (impl)
CollisionShapeComponent * Caver::CollisionShapeComponent::Create(void)

{
  CollisionShapeComponent *this;
  
  this = operator_new(0x1d0);
  CollisionShapeComponent(this);
  return this;
}


// Caver::CollisionShapeComponent::setOnCollide(Caver::Program const&)
// source: libswordigo_v1.4.12.so.c:184569-184618 (impl)
void __thiscall
Caver::CollisionShapeComponent::setOnCollide(CollisionShapeComponent *this,Program *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  FUN_0066a6a8(this + 0x90);
  uVar1 = *(undefined8 *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xa0);
  *(undefined8 *)(this + 0x98) = uVar1;
  *(long *)(this + 0xa0) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
      uVar1 = *(undefined8 *)(param_1 + 0x18);
      lVar2 = *(long *)(param_1 + 0x20);
      goto joined_r0x003c048c;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  lVar2 = *(long *)(param_1 + 0x20);
joined_r0x003c048c:
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xb0);
  *(undefined8 *)(this + 0xa8) = uVar1;
  *(long *)(this + 0xb0) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x003c051c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  return;
}


// Caver::Proto::CollisionShapeComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230323-230336 (impl)
// address: 0x00249d59
void __thiscall
Caver::Proto::CollisionShapeComponent::InitAsDefaultInstance(CollisionShapeComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x28) = uVar1;
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x30) = uVar1;
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x38) = uVar1;
  return;
}


// Caver::Proto::CollisionShapeComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230342-230349 (impl)
// address: 0x00249d75
long Caver::Proto::CollisionShapeComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::CollisionShapeComponent::CollisionShapeComponent()
// source: libswordigo_v1.4.12.so.c:245665-245681 (impl)
// address: 0x00254685
void __thiscall
Caver::Proto::CollisionShapeComponent::CollisionShapeComponent(CollisionShapeComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xd) = 0;
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x14) = 0;
  this[0x24] = (CollisionShapeComponent)0x0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0xc] = (CollisionShapeComponent)0x1;
  *(undefined ***)this = &PTR__CollisionShapeComponent_007c7a88;
  *(undefined4 *)(this + 0x40) = 0;
  return;
}


// Caver::Proto::CollisionShapeComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:245687-245701 (impl)
// address: 0x002546bd
void __thiscall Caver::Proto::CollisionShapeComponent::SharedCtor(CollisionShapeComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xd) = 0;
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x14) = 0;
  this[0x24] = (CollisionShapeComponent)0x0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0xc] = (CollisionShapeComponent)0x1;
  *(undefined4 *)(this + 0x40) = 0;
  return;
}


// Caver::Proto::CollisionShapeComponent::MergeFrom(Caver::Proto::CollisionShapeComponent const&)
// source: libswordigo_v1.4.12.so.c:245733-245874 (impl)
// address: 0x00254741
void __thiscall
Caver::Proto::CollisionShapeComponent::MergeFrom
          (CollisionShapeComponent *this,CollisionShapeComponent *param_1)

{
  CollisionShapeComponent *pCVar1;
  undefined4 uVar2;
  CollisionShapeComponent CVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  Program *pPVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x1a29);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  uVar6 = *(uint *)(param_1 + 0x40);
  if ((uVar6 & 0xff) != 0) {
    if ((uVar6 & 1) != 0) {
      CVar3 = param_1[0xc];
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 1;
      this[0xc] = CVar3;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 1 & 1) != 0) {
      CVar3 = param_1[0xd];
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 2;
      this[0xd] = CVar3;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 2 & 1) != 0) {
      CVar3 = param_1[0xe];
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 4;
      this[0xe] = CVar3;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 3 & 1) != 0) {
      CVar3 = param_1[0xf];
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 8;
      this[0xf] = CVar3;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 4 & 1) != 0) {
      CVar3 = param_1[0x10];
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x10;
      this[0x10] = CVar3;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 5 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x20;
      *(undefined4 *)(this + 0x14) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 6 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x40;
      *(undefined4 *)(this + 0x18) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 7 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x80;
      *(undefined4 *)(this + 0x1c) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
  }
  if ((uVar6 & 0xff00) != 0) {
    if ((uVar6 >> 8 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x20);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x100;
      *(undefined4 *)(this + 0x20) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 9 & 1) != 0) {
      CVar3 = param_1[0x24];
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x200;
      this[0x24] = CVar3;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 10 & 1) != 0) {
      pPVar7 = *(Program **)(this + 0x28);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x400;
      if (pPVar7 == (Program *)0x0) {
        pPVar7 = operator_new(0x30);
        Program::Program(pPVar7);
        *(Program **)(this + 0x28) = pPVar7;
      }
      pCVar1 = default_instance_;
      if (*(long *)(param_1 + 0x28) != 0) {
        pCVar1 = param_1;
      }
      Program::MergeFrom(pPVar7,*(Program **)(pCVar1 + 0x28));
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 0xb & 1) != 0) {
      pPVar7 = *(Program **)(this + 0x30);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x800;
      if (pPVar7 == (Program *)0x0) {
        pPVar7 = operator_new(0x30);
        Program::Program(pPVar7);
        *(Program **)(this + 0x30) = pPVar7;
      }
      pCVar1 = default_instance_;
      if (*(long *)(param_1 + 0x30) != 0) {
        pCVar1 = param_1;
      }
      Program::MergeFrom(pPVar7,*(Program **)(pCVar1 + 0x30));
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 0xc & 1) != 0) {
      pPVar7 = *(Program **)(this + 0x38);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x1000;
      if (pPVar7 == (Program *)0x0) {
        pPVar7 = operator_new(0x30);
        Program::Program(pPVar7);
        *(Program **)(this + 0x38) = pPVar7;
      }
      pCVar1 = default_instance_;
      if (*(long *)(param_1 + 0x38) != 0) {
        pCVar1 = param_1;
      }
      Program::MergeFrom(pPVar7,*(Program **)(pCVar1 + 0x38));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::CollisionShapeComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:245904-245922 (impl)
// address: 0x00254981
void __thiscall Caver::Proto::CollisionShapeComponent::SharedDtor(CollisionShapeComponent *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x28) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x28) + 8))();
    }
    if (*(long **)(this + 0x30) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x30) + 8))();
    }
    if (*(long **)(this + 0x38) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0040bb40. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x38) + 8))();
      return;
    }
  }
  return;
}


// Caver::Proto::CollisionShapeComponent::Clear()
// source: libswordigo_v1.4.12.so.c:245989-246018 (impl)
// address: 0x00254a21
void __thiscall Caver::Proto::CollisionShapeComponent::Clear(CollisionShapeComponent *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x40);
  if ((uVar1 & 0xff) != 0) {
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0xc] = (CollisionShapeComponent)0x1;
    *(undefined4 *)(this + 0xd) = 0;
  }
  if ((uVar1 & 0xff00) != 0) {
    *(undefined4 *)(this + 0x20) = 0;
    this[0x24] = (CollisionShapeComponent)0x0;
    if (((uVar1 >> 10 & 1) != 0) && (*(Program **)(this + 0x28) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x28));
      uVar1 = *(uint *)(this + 0x40);
    }
    if (((uVar1 >> 0xb & 1) != 0) && (*(Program **)(this + 0x30) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x30));
      uVar1 = *(uint *)(this + 0x40);
    }
    if (((uVar1 >> 0xc & 1) != 0) && (*(Program **)(this + 0x38) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x38));
    }
  }
  *(undefined4 *)(this + 0x40) = 0;
  return;
}


// Caver::Proto::CollisionShapeComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:246024-246449 (impl)
// address: 0x00254a81
void __thiscall
Caver::Proto::CollisionShapeComponent::MergePartialFromCodedStream
          (CollisionShapeComponent *this,CodedInputStream *param_1)

{
  CodedInputStream *pCVar1;
  CodedInputStream *pCVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  Program *pPVar13;
  uint local_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  pCVar1 = param_1 + 8;
  pCVar2 = param_1 + 0x10;
LAB_0040c51c:
  pbVar11 = *(byte **)pCVar1;
  if ((pbVar11 < *(byte **)pCVar2) && (bVar3 = *pbVar11, -1 < (char)bVar3)) {
    uVar8 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar11 + 1;
    if (bVar3 == 0) goto LAB_0040c548;
LAB_0040bd38:
    uVar5 = (uint)uVar8;
    switch((int)(uVar8 >> 3)) {
    case 2:
      if ((uVar8 & 7) != 0) break;
      pbVar12 = *(byte **)pCVar1;
      pbVar9 = *(byte **)pCVar2;
      if ((pbVar9 <= pbVar12) || ((char)*pbVar12 < '\0')) {
        uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
        if ((uVar8 & 1) != 0) {
          pbVar11 = *(byte **)pCVar1;
          pbVar9 = *(byte **)pCVar2;
          goto LAB_0040c328;
        }
        goto LAB_0040c550;
      }
      pbVar11 = pbVar12 + 1;
      local_5c = (uint)*pbVar12;
      *(byte **)pCVar1 = pbVar11;
LAB_0040c328:
      this[0xd] = (CollisionShapeComponent)(local_5c != 0);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 2;
      if ((pbVar11 < pbVar9) && (*pbVar11 == 0x18)) {
        pbVar11 = pbVar11 + 1;
        *(byte **)pCVar1 = pbVar11;
        if (pbVar11 < pbVar9) goto LAB_0040bea0;
        goto LAB_0040c364;
      }
      goto LAB_0040c51c;
    case 3:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        pbVar9 = *(byte **)pCVar2;
        if (pbVar11 < pbVar9) {
LAB_0040bea0:
          if ((char)*pbVar11 < '\0') goto LAB_0040c364;
          pbVar12 = pbVar11 + 1;
          local_5c = (uint)*pbVar11;
          *(byte **)pCVar1 = pbVar12;
        }
        else {
LAB_0040c364:
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
          if ((uVar8 & 1) == 0) goto LAB_0040c550;
          pbVar12 = *(byte **)pCVar1;
          pbVar9 = *(byte **)pCVar2;
        }
        this[0xe] = (CollisionShapeComponent)(local_5c != 0);
        *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 4;
        if ((pbVar12 < pbVar9) && (*pbVar12 == 0x20)) {
          pbVar12 = pbVar12 + 1;
          *(byte **)pCVar1 = pbVar12;
          if (pbVar12 < pbVar9) {
LAB_0040be28:
            if ((char)*pbVar12 < '\0') goto LAB_0040c3bc;
            pbVar11 = pbVar12 + 1;
            local_5c = (uint)*pbVar12;
            *(byte **)pCVar1 = pbVar11;
          }
          else {
LAB_0040c3bc:
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
            if ((uVar8 & 1) == 0) goto LAB_0040c550;
            pbVar11 = *(byte **)pCVar1;
            pbVar9 = *(byte **)pCVar2;
          }
          this[0xf] = (CollisionShapeComponent)(local_5c != 0);
          *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 8;
          if ((pbVar11 < pbVar9) && (*pbVar11 == 0x28)) {
            pbVar11 = pbVar11 + 1;
            *(byte **)pCVar1 = pbVar11;
            if (pbVar11 < pbVar9) {
LAB_0040be5c:
              if ((char)*pbVar11 < '\0') goto LAB_0040c414;
              pbVar12 = pbVar11 + 1;
              local_5c = (uint)*pbVar11;
              *(byte **)pCVar1 = pbVar12;
            }
            else {
LAB_0040c414:
              uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_5c);
              if ((uVar8 & 1) == 0) goto LAB_0040c550;
              pbVar12 = *(byte **)pCVar1;
              pbVar9 = *(byte **)pCVar2;
            }
            this[0x10] = (CollisionShapeComponent)(local_5c != 0);
            *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x10;
            if ((pbVar12 < pbVar9) && (*pbVar12 == 0x35)) {
              *(byte **)pCVar1 = pbVar12 + 1;
LAB_0040c464:
              uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_5c);
              if ((uVar8 & 1) == 0) goto LAB_0040c550;
              *(uint *)(this + 0x14) = local_5c;
              *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x20;
              pcVar10 = *(char **)pCVar1;
              if ((pcVar10 < *(char **)pCVar2) && (*pcVar10 == '=')) {
                *(char **)pCVar1 = pcVar10 + 1;
                goto LAB_0040c4ac;
              }
            }
          }
        }
        goto LAB_0040c51c;
      }
      break;
    case 4:
      if ((uVar8 & 7) == 0) {
        pbVar12 = *(byte **)pCVar1;
        pbVar9 = *(byte **)pCVar2;
        if (pbVar12 < pbVar9) goto LAB_0040be28;
        goto LAB_0040c3bc;
      }
      break;
    case 5:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        pbVar9 = *(byte **)pCVar2;
        if (pbVar11 < pbVar9) goto LAB_0040be5c;
        goto LAB_0040c414;
      }
      break;
    case 6:
      if ((uVar5 & 7) == 5) goto LAB_0040c464;
      break;
    case 7:
      if ((uVar5 & 7) == 5) {
LAB_0040c4ac:
        uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_5c);
        if ((uVar8 & 1) == 0) goto LAB_0040c550;
        *(uint *)(this + 0x18) = local_5c;
        *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x40;
        pbVar11 = *(byte **)pCVar1;
        if ((pbVar11 < *(byte **)pCVar2) && (*pbVar11 == 0x40)) {
          pbVar11 = pbVar11 + 1;
          *(byte **)pCVar1 = pbVar11;
          if (pbVar11 < *(byte **)pCVar2) goto LAB_0040bef4;
          goto LAB_0040c4fc;
        }
        goto LAB_0040c51c;
      }
      break;
    case 8:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        if (pbVar11 < *(byte **)pCVar2) {
LAB_0040bef4:
          if ((char)*pbVar11 < '\0') goto LAB_0040c4fc;
          local_5c = (uint)*pbVar11;
          *(byte **)pCVar1 = pbVar11 + 1;
        }
        else {
LAB_0040c4fc:
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
          if ((uVar8 & 1) == 0) goto LAB_0040c550;
        }
        if (local_5c < 8) {
          *(uint *)(this + 0x1c) = local_5c;
          *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x80;
        }
        pcVar10 = *(char **)pCVar1;
        if ((*(char **)pCVar2 <= pcVar10) || (*pcVar10 != 'J')) goto LAB_0040c51c;
        *(char **)pCVar1 = pcVar10 + 1;
LAB_0040bf48:
        pPVar13 = *(Program **)(this + 0x28);
        *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x400;
        if (pPVar13 == (Program *)0x0) {
          pPVar13 = operator_new(0x30);
          Program::Program(pPVar13);
          *(Program **)(this + 0x28) = pPVar13;
        }
        pbVar11 = *(byte **)pCVar1;
        if ((pbVar11 < *(byte **)pCVar2) && (-1 < (char)*pbVar11)) {
          local_5c = (uint)*pbVar11;
          *(byte **)pCVar1 = pbVar11 + 1;
        }
        else {
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
          if ((uVar8 & 1) == 0) goto LAB_0040c550;
        }
        iVar6 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar6 + 1;
        if (iVar6 < *(int *)(param_1 + 0x3c)) {
          iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
          uVar8 = Program::MergePartialFromCodedStream(pPVar13,param_1);
          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040c550;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar10 = *(char **)pCVar1;
          if ((pcVar10 < *(char **)pCVar2) && (*pcVar10 == 'R')) {
            *(char **)pCVar1 = pcVar10 + 1;
            goto LAB_0040c060;
          }
          goto LAB_0040c51c;
        }
        goto LAB_0040c550;
      }
      break;
    case 9:
      if ((uVar5 & 7) == 2) goto LAB_0040bf48;
      break;
    case 10:
      if ((uVar5 & 7) == 2) {
LAB_0040c060:
        pPVar13 = *(Program **)(this + 0x30);
        *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x800;
        if (pPVar13 == (Program *)0x0) {
          pPVar13 = operator_new(0x30);
          Program::Program(pPVar13);
          *(Program **)(this + 0x30) = pPVar13;
        }
        pbVar11 = *(byte **)pCVar1;
        if ((pbVar11 < *(byte **)pCVar2) && (-1 < (char)*pbVar11)) {
          local_5c = (uint)*pbVar11;
          *(byte **)pCVar1 = pbVar11 + 1;
        }
        else {
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
          if ((uVar8 & 1) == 0) goto LAB_0040c550;
        }
        iVar6 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar6 + 1;
        if (iVar6 < *(int *)(param_1 + 0x3c)) {
          iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
          uVar8 = Program::MergePartialFromCodedStream(pPVar13,param_1);
          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040c550;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pbVar11 = *(byte **)pCVar1;
          pbVar9 = *(byte **)pCVar2;
          if ((pbVar11 < pbVar9) && (*pbVar11 == 0x58)) {
                    // try { // try from 0040c138 to 0050c1a3 has its CatchHandler @ 0040c138
                    // catch() { ... } // from try @ 0040c138 with catch @ 0040c138
                    // catch() { ... } // from try @ 0040c1bc with catch @ 0040c138
            pbVar11 = pbVar11 + 1;
            *(byte **)pCVar1 = pbVar11;
            if (pbVar11 < pbVar9) goto LAB_0040bdf4;
            goto LAB_0040c148;
          }
          goto LAB_0040c51c;
        }
        goto LAB_0040c550;
      }
      break;
    case 0xb:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        pbVar9 = *(byte **)pCVar2;
        if (pbVar11 < pbVar9) {
LAB_0040bdf4:
          if ((char)*pbVar11 < '\0') goto LAB_0040c148;
          pbVar12 = pbVar11 + 1;
          local_5c = (uint)*pbVar11;
          *(byte **)pCVar1 = pbVar12;
        }
        else {
LAB_0040c148:
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
          if ((uVar8 & 1) == 0) goto LAB_0040c550;
          pbVar12 = *(byte **)pCVar1;
          pbVar9 = *(byte **)pCVar2;
        }
        this[0xc] = (CollisionShapeComponent)(local_5c != 0);
        uVar5 = *(uint *)(this + 0x40) | 1;
        *(uint *)(this + 0x40) = uVar5;
        if ((pbVar9 <= pbVar12) || (*pbVar12 != 0x62)) goto LAB_0040c51c;
        *(byte **)pCVar1 = pbVar12 + 1;
LAB_0040c198:
        pPVar13 = *(Program **)(this + 0x38);
        *(uint *)(this + 0x40) = uVar5 | 0x1000;
                    // try { // try from 0040c1a4 to 0050c1bb has its CatchHandler @ 0040c1fc
        if (pPVar13 == (Program *)0x0) {
          pPVar13 = operator_new(0x30);
          Program::Program(pPVar13);
          *(Program **)(this + 0x38) = pPVar13;
        }
                    // try { // try from 0040c1bc to 0050c1ff has its CatchHandler @ 0040c138
        pbVar11 = *(byte **)pCVar1;
        if ((pbVar11 < *(byte **)pCVar2) && (-1 < (char)*pbVar11)) {
          local_5c = (uint)*pbVar11;
          *(byte **)pCVar1 = pbVar11 + 1;
        }
        else {
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
          if ((uVar8 & 1) == 0) goto LAB_0040c550;
        }
        iVar6 = *(int *)(param_1 + 0x38);
                    // catch() { ... } // from try @ 0040c1a4 with catch @ 0040c1fc
        *(int *)(param_1 + 0x38) = iVar6 + 1;
        if (iVar6 < *(int *)(param_1 + 0x3c)) {
          iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
          uVar8 = Program::MergePartialFromCodedStream(pPVar13,param_1);
          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040c550;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar10 = *(char **)pCVar1;
          if ((pcVar10 < *(char **)pCVar2) && (*pcVar10 == 'm')) {
            *(char **)pCVar1 = pcVar10 + 1;
            goto LAB_0040c274;
          }
          goto LAB_0040c51c;
        }
        goto LAB_0040c550;
      }
      break;
    case 0xc:
      if ((uVar5 & 7) == 2) {
        uVar5 = *(uint *)(this + 0x40);
        goto LAB_0040c198;
      }
      break;
    case 0xd:
      if ((uVar5 & 7) == 5) {
LAB_0040c274:
        uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_5c);
        if ((uVar8 & 1) == 0) goto LAB_0040c550;
        *(uint *)(this + 0x20) = local_5c;
        *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x100;
        pbVar11 = *(byte **)pCVar1;
        pbVar9 = *(byte **)pCVar2;
        if ((pbVar11 < pbVar9) && (*pbVar11 == 0x70)) {
          pbVar11 = pbVar11 + 1;
          *(byte **)pCVar1 = pbVar11;
          if (pbVar11 < pbVar9) goto LAB_0040bdc0;
          goto LAB_0040c2c4;
        }
        goto LAB_0040c51c;
      }
      break;
    case 0xe:
      if ((uVar8 & 7) != 0) break;
      pbVar11 = *(byte **)pCVar1;
      pbVar9 = *(byte **)pCVar2;
      if (pbVar11 < pbVar9) {
LAB_0040bdc0:
        if ((char)*pbVar11 < '\0') goto LAB_0040c2c4;
        pbVar12 = pbVar11 + 1;
        local_5c = (uint)*pbVar11;
        *(byte **)pCVar1 = pbVar12;
      }
      else {
LAB_0040c2c4:
        uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
        if ((uVar8 & 1) == 0) goto LAB_0040c550;
        pbVar12 = *(byte **)pCVar1;
        pbVar9 = *(byte **)pCVar2;
      }
      this[0x24] = (CollisionShapeComponent)(local_5c != 0);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x200;
      if ((pbVar12 == pbVar9) && (*(int *)(param_1 + 0x2c) != 0)) {
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_0040c554:
        if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar7);
        }
        return;
      }
      goto LAB_0040c51c;
    default:
    }
    if ((uVar5 & 7) != 4) {
      uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
      if ((uVar8 & 1) != 0) goto LAB_0040c51c;
LAB_0040c550:
      uVar7 = 0;
      goto LAB_0040c554;
    }
  }
  else {
    uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar8 = (ulong)uVar5;
    *(uint *)(param_1 + 0x20) = uVar5;
    if (uVar5 != 0) goto LAB_0040bd38;
  }
LAB_0040c548:
  uVar7 = 1;
  goto LAB_0040c554;
}



// Caver::Proto::CollisionShapeComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::CollisionShapeComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:246450-246529 (impl)
// const

void __thiscall
Caver::Proto::CollisionShapeComponent::SerializeWithCachedSizes
          (CollisionShapeComponent *this,CodedOutputStream *param_1)

{
  CollisionShapeComponent *pCVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x40);
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(2,(bool)this[0xd],param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(3,(bool)this[0xe],param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(4,(bool)this[0xf],param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(5,(bool)this[0x10],param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(6,*(float *)(this + 0x14),param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 6 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(7,*(float *)(this + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 7 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteEnum(8,*(int *)(this + 0x1c),param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 10 & 1) != 0) {
    pCVar1 = default_instance_;
    if (*(long *)(this + 0x28) != 0) {
      pCVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (9,*(MessageLite **)(pCVar1 + 0x28),param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 0xb & 1) != 0) {
    pCVar1 = default_instance_;
    if (*(long *)(this + 0x30) != 0) {
      pCVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (10,*(MessageLite **)(pCVar1 + 0x30),param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(0xb,(bool)this[0xc],param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 0xc & 1) != 0) {
    pCVar1 = default_instance_;
    if (*(long *)(this + 0x38) != 0) {
      pCVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (0xc,*(MessageLite **)(pCVar1 + 0x38),param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 8 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(0xd,*(float *)(this + 0x20),param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 9 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(0xe,(bool)this[0x24],param_1);
    return;
  }
  return;
}


// Caver::Proto::CollisionShapeComponent::CopyFrom(Caver::Proto::CollisionShapeComponent const&)
// source: libswordigo_v1.4.12.so.c:246658-246669 (impl)
// address: 0x00255375
void __thiscall
Caver::Proto::CollisionShapeComponent::CopyFrom
          (CollisionShapeComponent *this,CollisionShapeComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::CollisionShapeComponent::Swap(Caver::Proto::CollisionShapeComponent*)
// source: libswordigo_v1.4.12.so.c:246685-246739 (impl)
// address: 0x0025539b
void __thiscall
Caver::Proto::CollisionShapeComponent::Swap
          (CollisionShapeComponent *this,CollisionShapeComponent *param_1)

{
  undefined4 uVar1;
  CollisionShapeComponent CVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    CVar2 = this[0xc];
    this[0xc] = param_1[0xc];
    param_1[0xc] = CVar2;
    CVar2 = this[0xd];
    this[0xd] = param_1[0xd];
    param_1[0xd] = CVar2;
    CVar2 = this[0xe];
    this[0xe] = param_1[0xe];
    param_1[0xe] = CVar2;
    CVar2 = this[0xf];
    this[0xf] = param_1[0xf];
    param_1[0xf] = CVar2;
    CVar2 = this[0x10];
    this[0x10] = param_1[0x10];
    param_1[0x10] = CVar2;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    CVar2 = this[0x24];
    this[0x24] = param_1[0x24];
    param_1[0x24] = CVar2;
    uVar3 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x30);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x38);
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x38) = uVar3;
    uVar1 = *(undefined4 *)(this + 0x40);
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


