// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "civil.hpp"

namespace calendar {
inline constexpr Day low = civil<false>(INT32_MIN,1), high = civil<false>(INT32_MAX,12,31);
constexpr bool valid(Day j) { return j>=low && j<=high; }
inline bool readDate(Day j, Date& d) {
    d = split<false>(j);

    return true;
}

inline bool move(Day j, Day amount, bool years, Day& out) {
    auto [y,m,d,era,special] = split<false>(j);
    if (years) y+=amount; else shift(y,m,12,amount);
    out = civil<false>(y,m,lesser(d,monthDays(m,y%4==0)));
    return true;
}

inline bool first(Day j, Day& out) {
    Date d{};
    if (!readDate(j,d)) return false;
    out = j - (d.day-1);
    return true;
}
} // namespace calendar
