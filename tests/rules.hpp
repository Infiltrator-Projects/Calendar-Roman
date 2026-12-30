// SPDX-License-Identifier: GPL-3.0-or-later
// Independent forward enumeration. See docs/GUIDE.pdf for epochs and sources.

template<class Append> void construct(Append add) {
    I cursor=1719597;
    constexpr int size[]={31,28,31,30,31,30,31,31,30,31,30,31};
    for(int y=-4;y<2129;++y) for(int m=1;m<=12;++m){
        int len=size[m-1]+(m==2 && (y%4==0));

        add(cursor,y,m,len);
        cursor+=len;
    }
}
F fields(Period a,int d) {
    F f{a.year,a.month,d+base,a.aux,a.special};

    return f;
}
I year_target([[maybe_unused]] const std::vector<Period>& v,I i,int delta) {
    return i+delta*12;
}
