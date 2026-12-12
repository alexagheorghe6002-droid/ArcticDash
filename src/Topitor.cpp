//
// Created by Administrator on 12/12/2026.
//
#include "Topitor.h"

Topitor::Topitor(const Position& pos, Direction dir, int meltedIceBlocks)
    : Enemy(pos, dir), meltedIceBlocks_(meltedIceBlocks) {}

std::shared_ptr<Enemy> Topitor::clone() const {
    return std::make_shared<Topitor>(*this);
}

Position Topitor::chooseNextPosition(const Position& current, Direction dir, const Map&) const {
    return current.next(dir);
}
void Topitor::afisare(std::ostream& os) const {
    os << ", melted ice blocks: " << meltedIceBlocks_;
}

