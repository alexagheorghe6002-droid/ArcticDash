//
// Created by Administrator on 12/12/2026.
//

#ifndef OOP_TOPITOR_H
#define OOP_TOPITOR_H

#include "Enemy.h"
#include <memory>
#include <ostream>

class Topitor : public Enemy {
public:
    Topitor(const Position& pos, Direction dir, int meltedIceBlocks = 0);

    std::shared_ptr<Enemy> clone() const override;

protected:
    void afisare(std::ostream& os) const override;

private:
    int meltedIceBlocks_;

    Position chooseNextPosition(const Position& current, Direction dir, const Map& map) const override;
};

#endif // OOP_TOPITOR_H


