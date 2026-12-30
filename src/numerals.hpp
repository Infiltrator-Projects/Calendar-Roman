// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include "core.hpp"
namespace calendar {
inline void numeral(Text& t, Day value) {
    if (value<1 || value>3999) { t.number(value); return; }
    constexpr char glyph[]="IVXLCDM";
    int n=static_cast<int>(value);
    int unit=1000;
    for (int i=6;i>=0;i-=2,unit/=10) {
        int k=n/unit;
        n%=unit;
        if (k==4 || k==9) {
            t.put(glyph[i]);
            t.put(glyph[i+1+(k==9)]);
        } else {
            if (k>=5) t.put(glyph[i+1]);
            for (int j=0;j<k%5;++j) t.put(glyph[i]);
        }
    }
}
} // namespace calendar
