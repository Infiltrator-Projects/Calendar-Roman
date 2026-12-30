// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "model.hpp"
#include "language.hpp"
#include "labels.hpp"
#include "numerals.hpp"

namespace calendar {
inline const char* translated(unsigned index) {
    const auto row=language(labels::lookup,labels::fallback);
    return labels::pool+labels::offsets[row][index];
}
inline void render(Text& t,Day ,const Date& d,Part part) {
    if (part==dayPart) { numeral(t,d.day); return; }
    if (part==monthPart) { t.write(translated(d.month-1)); return; }
    if (part==yearPart) { numeral(t,d.year+753); return; }

    // Count inclusively to the next fixed marker, including the two sixth
    // days before March in a Julian leap year.
    constexpr const char* shortName[]={
        "Ian.","Feb.","Mar.","Apr.","Mai.","Iun.","Iul.","Aug.","Sep.","Oct.","Nov.","Dec."
    };
    const int m=d.month;
    const int nones=(m==3 || m==5 || m==7 || m==10) ? 7 : 5;
    const int ides=nones+8;
    int target=m, count=1;
    const char* marker="Kal.";
    const bool twice=m==2 && d.day==24 && d.year%4==0;
    if (d.day>ides) {
        target=m%12+1;
        count=twice ? 6 : monthDays(m,d.year%4==0)-d.day+2;
    } else if (d.day>nones) {
        marker="Id."; count=ides-d.day+1;
    } else if (d.day>1) {
        marker="Non."; count=nones-d.day+1;
    }
    if (count==2) t.write("prid. ");
    else if (count>2) {
        t.write(twice ? "a.d. bis " : "a.d. ");
        numeral(t,count); t.put(' ');
    }
    t.write(marker); t.put(' '); t.write(shortName[target-1]); t.write(", ");
    numeral(t,d.year+753+(target<m)); t.write(" A.U.C.");
}
} // namespace calendar
