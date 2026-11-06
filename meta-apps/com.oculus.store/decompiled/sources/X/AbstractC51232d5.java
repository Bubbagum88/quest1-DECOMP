package X;

import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.2d5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC51232d5 {
    public static int A00;
    public static int A01;
    public static C51182d0 A02 = new C51182d0();

    public static void A00(C51202d2 c51202d2, C51202d2 c51202d22, InterfaceC51582de interfaceC51582de, int i) {
        float f = c51202d22.A06;
        C51342dG c51342dG = c51202d22.A0g;
        int iA00 = c51342dG.A04.A00() + c51342dG.A01();
        C51342dG c51342dG2 = c51202d22.A0a;
        int iA002 = c51342dG2.A04.A00() - c51342dG2.A01();
        if (iA002 >= iA00) {
            int iA08 = c51202d22.A08();
            if (c51202d22.A0R != 8) {
                int i2 = c51202d22.A0G;
                if (i2 == 2) {
                    if (!(c51202d2 instanceof C51192d1)) {
                        c51202d2 = c51202d2.A0h;
                    }
                    iA08 = (int) (f * 0.5f * c51202d2.A08());
                } else if (i2 == 0) {
                    iA08 = iA002 - iA00;
                }
                iA08 = Math.max(c51202d22.A0K, iA08);
                int i3 = c51202d22.A0I;
                if (i3 > 0) {
                    iA08 = Math.min(i3, iA08);
                }
            }
            int i4 = iA00 + ((int) ((f * ((iA002 - iA00) - iA08)) + 0.5f));
            c51202d22.A0J(i4, iA08 + i4);
            A02(c51202d22, interfaceC51582de, i + 1);
        }
    }

    public static void A01(C51202d2 c51202d2, C51202d2 c51202d22, InterfaceC51582de interfaceC51582de, int i, boolean z) {
        float f = c51202d22.A02;
        C51342dG c51342dG = c51202d22.A0e;
        int iA00 = c51342dG.A04.A00() + c51342dG.A01();
        C51342dG c51342dG2 = c51202d22.A0f;
        int iA002 = c51342dG2.A04.A00() - c51342dG2.A01();
        if (iA002 >= iA00) {
            int iA09 = c51202d22.A09();
            if (c51202d22.A0R != 8) {
                int i2 = c51202d22.A0H;
                if (i2 == 2) {
                    if (!(c51202d2 instanceof C51192d1)) {
                        c51202d2 = c51202d2.A0h;
                    }
                    iA09 = (int) (f * 0.5f * c51202d2.A09());
                } else if (i2 == 0) {
                    iA09 = iA002 - iA00;
                }
                iA09 = Math.max(c51202d22.A0L, iA09);
                int i3 = c51202d22.A0J;
                if (i3 > 0) {
                    iA09 = Math.min(i3, iA09);
                }
            }
            int i4 = iA00 + ((int) ((f * ((iA002 - iA00) - iA09)) + 0.5f));
            c51202d22.A0I(i4, iA09 + i4);
            A04(c51202d22, interfaceC51582de, i + 1, z);
        }
    }

    public static void A02(C51202d2 c51202d2, InterfaceC51582de interfaceC51582de, int i) {
        C51342dG c51342dG;
        C51342dG c51342dG2;
        C51342dG c51342dG3;
        C51342dG c51342dG4;
        C51342dG c51342dG5;
        C51342dG c51342dG6;
        C51342dG c51342dG7;
        if (c51202d2.A0u) {
            return;
        }
        A01++;
        if (!(c51202d2 instanceof C51192d1) && c51202d2.A0X() && A06(c51202d2)) {
            C51192d1.A00(c51202d2, new C51182d0(), interfaceC51582de);
        }
        C51342dG c51342dGA0C = c51202d2.A0C(EnumC51042cl.TOP);
        C51342dG c51342dGA0C2 = c51202d2.A0C(EnumC51042cl.BOTTOM);
        int iA00 = c51342dGA0C.A00();
        int iA002 = c51342dGA0C2.A00();
        HashSet<C51342dG> hashSet = c51342dGA0C.A05;
        if (hashSet != null && c51342dGA0C.A06) {
            Iterator<C51342dG> it = hashSet.iterator();
            while (it.hasNext()) {
                C51342dG next = it.next();
                C51202d2 c51202d22 = next.A08;
                int i2 = i + 1;
                boolean zA06 = A06(c51202d22);
                if (c51202d22.A0X() && zA06) {
                    C51192d1.A00(c51202d22, new C51182d0(), interfaceC51582de);
                }
                C51342dG c51342dG8 = c51202d22.A0g;
                boolean z = (next == c51342dG8 && (c51342dG7 = (c51342dG5 = c51202d22.A0a).A04) != null && c51342dG7.A06) || (next == (c51342dG5 = c51202d22.A0a) && (c51342dG6 = c51342dG8.A04) != null && c51342dG6.A06);
                if (c51202d22.A12[1] != C1VU.A0C || zA06) {
                    if (!c51202d22.A0X()) {
                        if (next == c51342dG8 && c51342dG5.A04 == null) {
                            int iA01 = c51342dG8.A01() + iA00;
                            c51202d22.A0J(iA01, c51202d22.A08() + iA01);
                        } else if (next == c51342dG5 && c51342dG8.A04 == null) {
                            int iA012 = iA00 - c51342dG5.A01();
                            c51202d22.A0J(iA012 - c51202d22.A08(), iA012);
                        } else if (z && !c51202d22.A0W()) {
                            A03(c51202d22, interfaceC51582de, i2);
                        }
                        A02(c51202d22, interfaceC51582de, i2);
                    }
                } else if (c51202d22.A0I >= 0 && c51202d22.A0K >= 0 && (c51202d22.A0R == 8 || (c51202d22.A0G == 0 && c51202d22.A01 == 0.0f))) {
                    if (!c51202d22.A0W() && z) {
                        A00(c51202d2, c51202d22, interfaceC51582de, i2);
                    }
                }
            }
        }
        if (c51202d2 instanceof C51302dC) {
            return;
        }
        HashSet<C51342dG> hashSet2 = c51342dGA0C2.A05;
        if (hashSet2 != null && c51342dGA0C2.A06) {
            Iterator<C51342dG> it2 = hashSet2.iterator();
            while (it2.hasNext()) {
                C51342dG next2 = it2.next();
                C51202d2 c51202d23 = next2.A08;
                int i3 = i + 1;
                boolean zA062 = A06(c51202d23);
                if (c51202d23.A0X() && zA062) {
                    C51192d1.A00(c51202d23, new C51182d0(), interfaceC51582de);
                }
                C51342dG c51342dG9 = c51202d23.A0g;
                boolean z2 = (next2 == c51342dG9 && (c51342dG4 = (c51342dG2 = c51202d23.A0a).A04) != null && c51342dG4.A06) || (next2 == (c51342dG2 = c51202d23.A0a) && (c51342dG3 = c51342dG9.A04) != null && c51342dG3.A06);
                if (c51202d23.A12[1] != C1VU.A0C || zA062) {
                    if (c51202d23.A0X()) {
                        continue;
                    } else if (next2 == c51342dG9 && c51342dG2.A04 == null) {
                        int iA013 = c51342dG9.A01() + iA002;
                        c51202d23.A0J(iA013, c51202d23.A08() + iA013);
                        A02(c51202d23, interfaceC51582de, i3);
                    } else if (next2 == c51342dG2 && c51342dG9.A04 == null) {
                        int iA014 = iA002 - c51342dG2.A01();
                        c51202d23.A0J(iA014 - c51202d23.A08(), iA014);
                        A02(c51202d23, interfaceC51582de, i3);
                    } else if (z2 && !c51202d23.A0W()) {
                        A03(c51202d23, interfaceC51582de, i3);
                    }
                } else if (c51202d23.A0I >= 0 && c51202d23.A0K >= 0 && (c51202d23.A0R == 8 || (c51202d23.A0G == 0 && c51202d23.A01 == 0.0f))) {
                    if (!c51202d23.A0W() && z2) {
                        A00(c51202d2, c51202d23, interfaceC51582de, i3);
                    }
                }
            }
        }
        C51342dG c51342dGA0C3 = c51202d2.A0C(EnumC51042cl.BASELINE);
        HashSet<C51342dG> hashSet3 = c51342dGA0C3.A05;
        if (hashSet3 != null && c51342dGA0C3.A06) {
            int iA003 = c51342dGA0C3.A00();
            Iterator<C51342dG> it3 = hashSet3.iterator();
            while (it3.hasNext()) {
                C51342dG next3 = it3.next();
                C51202d2 c51202d24 = next3.A08;
                int i4 = i + 1;
                boolean zA063 = A06(c51202d24);
                if (c51202d24.A0X() && zA063) {
                    C51192d1.A00(c51202d24, new C51182d0(), interfaceC51582de);
                }
                if (c51202d24.A12[1] != C1VU.A0C || zA063) {
                    if (!c51202d24.A0X() && next3 == (c51342dG = c51202d24.A0Z)) {
                        int iA015 = next3.A01() + iA003;
                        if (c51202d24.A0q) {
                            int i5 = iA015 - c51202d24.A08;
                            int i6 = c51202d24.A0A + i5;
                            c51202d24.A0W = i5;
                            C51342dG c51342dG10 = c51202d24.A0g;
                            c51342dG10.A00 = i5;
                            c51342dG10.A06 = true;
                            C51342dG c51342dG11 = c51202d24.A0a;
                            c51342dG11.A00 = i6;
                            c51342dG11.A06 = true;
                            c51342dG.A00 = iA015;
                            c51342dG.A06 = true;
                            c51202d24.A0t = true;
                        }
                        A02(c51202d24, interfaceC51582de, i4);
                    }
                }
            }
        }
        c51202d2.A0u = true;
    }

    public static void A03(C51202d2 c51202d2, InterfaceC51582de interfaceC51582de, int i) {
        float f = c51202d2.A06;
        C51342dG c51342dG = c51202d2.A0g;
        int iA00 = c51342dG.A04.A00();
        C51342dG c51342dG2 = c51202d2.A0a;
        int iA002 = c51342dG2.A04.A00();
        int iA01 = c51342dG.A01() + iA00;
        int iA012 = iA002 - c51342dG2.A01();
        if (iA00 == iA002) {
            f = 0.5f;
        } else {
            iA00 = iA01;
            iA002 = iA012;
        }
        int iA08 = c51202d2.A08();
        int i2 = (iA002 - iA00) - iA08;
        if (iA00 > iA002) {
            i2 = (iA00 - iA002) - iA08;
        }
        float f2 = f * i2;
        if (i2 > 0) {
            f2 += 0.5f;
        }
        int i3 = (int) f2;
        int i4 = iA00 + i3;
        int i5 = i4 + iA08;
        if (iA00 > iA002) {
            i4 = iA00 - i3;
            i5 = i4 - iA08;
        }
        c51202d2.A0J(i4, i5);
        A02(c51202d2, interfaceC51582de, i + 1);
    }

    public static void A04(C51202d2 c51202d2, InterfaceC51582de interfaceC51582de, int i, boolean z) {
        C51342dG c51342dG;
        C51342dG c51342dG2;
        C51342dG c51342dG3;
        C51342dG c51342dG4;
        C51342dG c51342dG5;
        C51342dG c51342dG6;
        if (c51202d2.A0r) {
            return;
        }
        A00++;
        if (!(c51202d2 instanceof C51192d1) && c51202d2.A0X() && A06(c51202d2)) {
            C51192d1.A00(c51202d2, new C51182d0(), interfaceC51582de);
        }
        C51342dG c51342dGA0C = c51202d2.A0C(EnumC51042cl.LEFT);
        C51342dG c51342dGA0C2 = c51202d2.A0C(EnumC51042cl.RIGHT);
        int iA00 = c51342dGA0C.A00();
        int iA002 = c51342dGA0C2.A00();
        HashSet<C51342dG> hashSet = c51342dGA0C.A05;
        if (hashSet != null && c51342dGA0C.A06) {
            Iterator<C51342dG> it = hashSet.iterator();
            while (it.hasNext()) {
                C51342dG next = it.next();
                C51202d2 c51202d22 = next.A08;
                int i2 = i + 1;
                boolean zA06 = A06(c51202d22);
                if (c51202d22.A0X() && zA06) {
                    C51192d1.A00(c51202d22, new C51182d0(), interfaceC51582de);
                }
                C51342dG c51342dG7 = c51202d22.A0e;
                boolean z2 = (next == c51342dG7 && (c51342dG6 = (c51342dG4 = c51202d22.A0f).A04) != null && c51342dG6.A06) || (next == (c51342dG4 = c51202d22.A0f) && (c51342dG5 = c51342dG7.A04) != null && c51342dG5.A06);
                if (c51202d22.A12[0] != C1VU.A0C || zA06) {
                    if (!c51202d22.A0X()) {
                        if (next == c51342dG7 && c51342dG4.A04 == null) {
                            int iA01 = c51342dG7.A01() + iA00;
                            c51202d22.A0I(iA01, c51202d22.A09() + iA01);
                        } else if (next == c51342dG4 && c51342dG7.A04 == null) {
                            int iA012 = iA00 - c51342dG4.A01();
                            c51202d22.A0I(iA012 - c51202d22.A09(), iA012);
                        } else if (z2 && !c51202d22.A0V()) {
                            A05(c51202d22, interfaceC51582de, i2, z);
                        }
                        A04(c51202d22, interfaceC51582de, i2, z);
                    }
                } else if (c51202d22.A0J >= 0 && c51202d22.A0L >= 0 && (c51202d22.A0R == 8 || (c51202d22.A0H == 0 && c51202d22.A01 == 0.0f))) {
                    if (!c51202d22.A0V() && z2) {
                        A01(c51202d2, c51202d22, interfaceC51582de, i2, z);
                    }
                }
            }
        }
        if (c51202d2 instanceof C51302dC) {
            return;
        }
        HashSet<C51342dG> hashSet2 = c51342dGA0C2.A05;
        if (hashSet2 != null && c51342dGA0C2.A06) {
            Iterator<C51342dG> it2 = hashSet2.iterator();
            while (it2.hasNext()) {
                C51342dG next2 = it2.next();
                C51202d2 c51202d23 = next2.A08;
                int i3 = i + 1;
                boolean zA062 = A06(c51202d23);
                if (c51202d23.A0X() && zA062) {
                    C51192d1.A00(c51202d23, new C51182d0(), interfaceC51582de);
                }
                C51342dG c51342dG8 = c51202d23.A0e;
                boolean z3 = (next2 == c51342dG8 && (c51342dG3 = (c51342dG = c51202d23.A0f).A04) != null && c51342dG3.A06) || (next2 == (c51342dG = c51202d23.A0f) && (c51342dG2 = c51342dG8.A04) != null && c51342dG2.A06);
                if (c51202d23.A12[0] != C1VU.A0C || zA062) {
                    if (!c51202d23.A0X()) {
                        if (next2 == c51342dG8 && c51342dG.A04 == null) {
                            int iA013 = c51342dG8.A01() + iA002;
                            c51202d23.A0I(iA013, c51202d23.A09() + iA013);
                        } else if (next2 == c51342dG && c51342dG8.A04 == null) {
                            int iA014 = iA002 - c51342dG.A01();
                            c51202d23.A0I(iA014 - c51202d23.A09(), iA014);
                        } else if (z3 && !c51202d23.A0V()) {
                            A05(c51202d23, interfaceC51582de, i3, z);
                        }
                        A04(c51202d23, interfaceC51582de, i3, z);
                    }
                } else if (c51202d23.A0J >= 0 && c51202d23.A0L >= 0 && (c51202d23.A0R == 8 || (c51202d23.A0H == 0 && c51202d23.A01 == 0.0f))) {
                    if (!c51202d23.A0V() && z3) {
                        A01(c51202d2, c51202d23, interfaceC51582de, i3, z);
                    }
                }
            }
        }
        c51202d2.A0r = true;
    }

    public static void A05(C51202d2 c51202d2, InterfaceC51582de interfaceC51582de, int i, boolean z) {
        float f = c51202d2.A02;
        C51342dG c51342dG = c51202d2.A0e;
        int iA00 = c51342dG.A04.A00();
        C51342dG c51342dG2 = c51202d2.A0f;
        int iA002 = c51342dG2.A04.A00();
        int iA01 = c51342dG.A01() + iA00;
        int iA012 = iA002 - c51342dG2.A01();
        if (iA00 == iA002) {
            f = 0.5f;
        } else {
            iA00 = iA01;
            iA002 = iA012;
        }
        int iA09 = c51202d2.A09();
        int i2 = (iA002 - iA00) - iA09;
        if (iA00 > iA002) {
            i2 = (iA00 - iA002) - iA09;
        }
        float f2 = f * i2;
        if (i2 > 0) {
            f2 += 0.5f;
        }
        int i3 = ((int) f2) + iA00;
        int i4 = i3 + iA09;
        if (iA00 > iA002) {
            i4 = i3 - iA09;
        }
        c51202d2.A0I(i3, i4);
        A04(c51202d2, interfaceC51582de, i + 1, z);
    }

    public static boolean A06(C51202d2 c51202d2) {
        boolean z;
        boolean z2;
        C51342dG c51342dG;
        C51342dG c51342dG2;
        C51342dG c51342dG3;
        C51342dG c51342dG4;
        Integer[] numArr = c51202d2.A12;
        Integer num = numArr[0];
        Integer num2 = numArr[1];
        Integer num3 = C1VU.A00;
        if (num == num3 || c51202d2.A0T() || num == C1VU.A01) {
            z = true;
        } else {
            if (num == C1VU.A0C) {
                int i = c51202d2.A0H;
                if (i != 0 || c51202d2.A01 != 0.0f || !c51202d2.A0Y(0)) {
                    if (i == 1) {
                        int iA09 = c51202d2.A09();
                        C51342dG c51342dG5 = c51202d2.A0e;
                        C51342dG c51342dG6 = c51342dG5.A04;
                        if (c51342dG6 == null || !c51342dG6.A06 || (c51342dG4 = (c51342dG3 = c51202d2.A0f).A04) == null || !c51342dG4.A06 || (c51342dG4.A00() - c51342dG3.A01()) - (c51342dG6.A00() + c51342dG5.A01()) < iA09) {
                        }
                    }
                }
                z = true;
            }
            z = false;
        }
        if (num2 == num3 || c51202d2.A0U() || num2 == C1VU.A01) {
            z2 = true;
        } else {
            if (num2 == C1VU.A0C) {
                int i2 = c51202d2.A0G;
                if (i2 != 0 || c51202d2.A01 != 0.0f || !c51202d2.A0Y(1)) {
                    if (i2 == 1) {
                        int iA08 = c51202d2.A08();
                        C51342dG c51342dG7 = c51202d2.A0g;
                        C51342dG c51342dG8 = c51342dG7.A04;
                        if (c51342dG8 == null || !c51342dG8.A06 || (c51342dG2 = (c51342dG = c51202d2.A0a).A04) == null || !c51342dG2.A06 || (c51342dG2.A00() - c51342dG.A01()) - (c51342dG8.A00() + c51342dG7.A01()) < iA08) {
                        }
                    }
                }
                z2 = true;
            }
            z2 = false;
        }
        if (c51202d2.A01 > 0.0f) {
            if (!z) {
            }
        }
        if (z) {
        }
        return z2;
    }
}
