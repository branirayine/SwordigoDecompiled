// Caver::AnimNode::UpdateWithModelInstance(float, Caver::ModelInstance*)
// source: libswordigo_v1.4.12.so.c:57216-57232 (impl)
// address: 0x001cf6d9
void Caver::AnimNode::UpdateWithModelInstance(float param_1,ModelInstance *param_2)

{
  ulong uVar1;
  FloatDataBuffer *pFVar2;
  ModelInstance *in_x1;
  
  uVar1 = (**(code **)(*(long *)param_2 + 0x10))();
  if (((in_x1 != (ModelInstance *)0x0) && ((uVar1 & 1) != 0)) &&
     (*(long **)(in_x1 + 0x18) != (long *)0x0)) {
    (**(code **)(*(long *)param_2 + 0x20))(param_2,2,**(long **)(in_x1 + 0x18) + 0x10);
    pFVar2 = (FloatDataBuffer *)(**(code **)(*(long *)param_2 + 0x28))(param_2);
    ModelInstance::ExtractSkeletonDataFromBuffer(in_x1,pFVar2);
    return;
  }
  return;
}


