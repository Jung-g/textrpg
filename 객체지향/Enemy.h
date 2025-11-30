#pragma once
#include "Character.h"

// 스테이지에 따라 체력/공격력이 달라지는 적 캐릭터
// 템플릿 함수로 스탯 스케일링 구현 (템플릿 활용 요구사항)
template <typename T>
T scaleStat(int stage, T base, double factor) {
    // stage가 커질수록 base에 factor 비율만큼 증가
    // 예: base * (1 + factor * (stage - 1))
    return static_cast<T>(base * (1.0 + factor * (stage - 1)));
}

class Enemy : public Character {
public:
    Enemy(int stage);  // 스테이지 번호를 받아 난이도 조절
    int attack() override;
};
