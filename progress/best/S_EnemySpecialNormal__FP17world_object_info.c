void S_EnemySpecialDestroyed(struct world_object_info *p);
void t_EnemyShootGun(struct world_object_info *p);
void t_EnemyShootMissile(struct world_object_info *p);
void S_EnemySpecialNormal(struct world_object_info *p)
{
 int temp;
 if (p != 0) {
  if (*(unsigned char *)((char *)p + 4) == 0) {
   temp = *(int *)((char *)p + 0x24C);
   if (temp & 0x200) {
    t_EnemyShootGun(p);
   } else if (temp & 0x10000000) {
    t_EnemyShootMissile(p);
   }
  }
  S_EnemySpecialDestroyed(p);
 }
}
