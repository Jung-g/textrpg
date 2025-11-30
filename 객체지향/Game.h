#pragma once
#include "Player.h"
#include "Enemy.h"

// 전체 게임 진행을 관리하는 클래스
class Game {
private:
    Player* player; // 동적 할당된 플레이어 객체 포인터

public:
    Game();
    ~Game();

    void start();      // 시작 화면 및 캐릭터 선택
    void stageLoop();  // 스테이지 루프 (총 10스테이지)
    void battle(Enemy& enemy, int stage); // 한 스테이지의 전투 처리
};
