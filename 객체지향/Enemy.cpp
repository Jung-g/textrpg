#include "Enemy.h"
#include <iostream>
using namespace std;

// 스테이지별로 점점 강해지는 적 생성
Enemy::Enemy(int stage)
    : Character(0, 0) // 일단 0으로 초기화 후, 내부에서 재설정
{
    // 기본 스탯
    int baseHP = 60;
    int baseATK = 10;

    // 스테이지가 올라갈수록 점진적으로 증가 (템플릿 함수 사용)
    int scaledHP = scaleStat(stage, baseHP, 0.18);   // HP 점점 증가
    int scaledATK = scaleStat(stage, baseATK, 0.10); // ATK도 증가

    // 체력이 일정 수준 이상 높아지면 공격력을 조금 낮춰서
    // "탱키하지만 데미지는 과하지 않게" 조정
    if (scaledHP >= 140) {
        scaledATK -= 3;
    }
    if (scaledATK < 8) scaledATK = 8; // 최소 공격력 보장

    hp = scaledHP;
    maxHp = scaledHP;
    attackPower = scaledATK;

    cout << "적 등장! (스테이지 " << stage << ") HP: " << hp
        << ", ATK: " << attackPower << endl;
}

// 적의 공격: 단순히 공격력 만큼 데미지
int Enemy::attack() {
    cout << "[적의 공격] 적이 " << attackPower << " 만큼 피해를 줍니다!" << endl;
    return attackPower;
}
