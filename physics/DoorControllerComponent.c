// Caver::DoorControllerComponent::SetCollisionEnabled(bool)
// source: libswordigo_v1.4.12.so.c:174754-174772 (impl)
// address: 0x0021f6d5
void __thiscall
Caver::DoorControllerComponent::SetCollisionEnabled(DoorControllerComponent *this,bool param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  
  puVar2 = *(undefined8 **)(*(long *)(this + 0x28) + 200);
  for (puVar1 = *(undefined8 **)(*(long *)(this + 0x28) + 0xc0); puVar1 != puVar2;
      puVar1 = puVar1 + 1) {
    uVar3 = (**(code **)(*(long *)*puVar1 + 0xa0))
                      ((long *)*puVar1,CollisionShapeComponent::Interface);
    if ((uVar3 & 1) != 0) {
      CollisionShapeComponent::SetEnabled((CollisionShapeComponent *)*puVar1,param_1);
    }
  }
  return;
}


