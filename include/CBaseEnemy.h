#pragma once
#include "CBaseEntity.h"

class CBaseEnemy : public CBaseEntity
{
  private:
    // класс врага
    int m_nGold;

  public:
    CBaseEnemy(std::string name, float health, int damage, int gold);
};