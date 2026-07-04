// Caver::EntityControllerComponent::UpdateMoveAnimationSpeed()
// source: libswordigo_v1.4.12.so.c:121716-121725 (impl)
// address: 0x001faac5
void __thiscall
Caver::EntityControllerComponent::UpdateMoveAnimationSpeed(EntityControllerComponent *this)

{
  if ((*(long *)(this + 0x100) != 0) && (0.01 < *(float *)(this + 0x10c))) {
    *(float *)(*(long *)(this + 0x100) + 0x34) =
         *(float *)(this + 0x10c) / (*(float *)(*(long *)(this + 0x28) + 0x8c) * 100.0);
  }
  return;
}


// Caver::EntityControllerComponent::ShouldReverseMoveAnimation()
// source: libswordigo_v1.4.12.so.c:121731-121745 (impl)
// address: 0x001faafd
bool __thiscall
Caver::EntityControllerComponent::ShouldReverseMoveAnimation(EntityControllerComponent *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x80);
  iVar1 = *(int *)(this + 0x108);
  if (lVar2 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar2 = *(long *)(this + 0x80);
  }
  return iVar1 != *(int *)(lVar2 + 0x70);
}


