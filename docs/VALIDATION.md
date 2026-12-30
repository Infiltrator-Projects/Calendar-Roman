# Ancient Roman Calendar Notation · validation

[Reference manual, reconstruction and verification (PDF)](GUIDE.pdf)

The independent [period generator](../tests/rules.hpp) constructs a forward sequence from the declared epoch, month rules or dated almanac. The extended suite checks **779,079 consecutive days**, JDN 1719597 through 2498675, in 25,596 represented periods. It checks every field and period start, walks both directions by 1, 7, 13 and 25 periods where the data permit and checks neighbouring years where the target is within the evidence. Boundary months can contribute partial data. A separate endpoint test exercises the public range and the invalid values immediately outside it.

For one independent presentation check, take JDN 2451558. The full English face must be `Kal. Ian., MMDCCLIII A.U.C.`. For each selected display boundary the harness checks all five part codes, exact-fit and short buffers and preservation of sentinel bytes. The extended run also repeats field comparisons across eight threads.
