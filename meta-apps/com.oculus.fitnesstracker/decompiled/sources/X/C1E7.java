package X;

import java.util.Arrays;
import java.util.List;

/* renamed from: X.1E7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1E7 {
    public int A00;
    public int A01 = 0;
    public int A02;
    public final C1EC A03;

    public final AbstractC15371Au A08() {
        A06(this, 2);
        C1EC c1ec = this.A03;
        int A02 = C1EC.A02(c1ec);
        if (A02 <= 0) {
            if (A02 == 0) {
                return AbstractC15371Au.A00;
            }
            throw C1E0.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        int i = c1ec.A03;
        int i2 = c1ec.A04;
        int i3 = i - i2;
        if (A02 <= i3) {
            AbstractC15371Au A022 = AbstractC15371Au.A02(c1ec.A08, i2, A02);
            c1ec.A04 += A02;
            return A022;
        }
        if (A02 > i3) {
            throw C1E0.A00();
        }
        int i4 = A02 + i2;
        c1ec.A04 = i4;
        return new C15351As(Arrays.copyOfRange(c1ec.A08, i2, i4));
    }

    public final String A09() {
        A06(this, 2);
        C1EC c1ec = this.A03;
        int A02 = C1EC.A02(c1ec);
        if (A02 <= 0) {
            if (A02 == 0) {
                return "";
            }
            throw C1E0.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        int i = c1ec.A03;
        int i2 = c1ec.A04;
        if (A02 > i - i2) {
            throw C1E0.A00();
        }
        String str = new String(c1ec.A08, i2, A02, C1Dy.A03);
        c1ec.A04 += A02;
        return str;
    }

    public final String A0A() {
        A06(this, 2);
        C1EC c1ec = this.A03;
        int A02 = C1EC.A02(c1ec);
        if (A02 <= 0) {
            if (A02 == 0) {
                return "";
            }
            throw C1E0.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        int i = c1ec.A03;
        int i2 = c1ec.A04;
        if (A02 > i - i2) {
            throw C1E0.A00();
        }
        String A022 = C1C2.A00.A02(c1ec.A08, i2, A02);
        c1ec.A04 += A02;
        return A022;
    }

    public static Object A00(C1E7 c1e7, C1HE c1he, C1EE c1ee) {
        int i = c1e7.A00;
        c1e7.A00 = ((c1e7.A02 >>> 3) << 3) | 4;
        try {
            Object A56 = c1ee.A56();
            c1ee.A4z(c1e7, c1he, A56);
            c1ee.A4s(A56);
            if (c1e7.A02 == c1e7.A00) {
                return A56;
            }
            throw C1E0.A01("Failed to parse the message.");
        } finally {
            c1e7.A00 = i;
        }
    }

    public static Object A01(C1E7 c1e7, C1HE c1he, C1EE c1ee) {
        String str;
        C1EC c1ec = c1e7.A03;
        int A02 = C1EC.A02(c1ec);
        if (c1ec.A00 < 100) {
            int A09 = c1ec.A09(A02);
            Object A56 = c1ee.A56();
            c1ec.A00++;
            c1ee.A4z(c1e7, c1he, A56);
            c1ee.A4s(A56);
            if (c1ec.A02 == 0) {
                c1ec.A00--;
                c1ec.A01 = A09;
                C1EC.A07(c1ec);
                return A56;
            }
            str = "Protocol message end-group tag did not match expected tag.";
        } else {
            str = "Protocol message had too many levels of nesting.  May be malicious.  Use CodedInputStream.setRecursionLimit() to increase the depth limit.";
        }
        throw C1E0.A01(str);
    }

    private void A02(int i) {
        C1EC c1ec = this.A03;
        if (c1ec.A04 - c1ec.A05 != i) {
            throw C1E0.A00();
        }
    }

    public static void A03(int i) {
        if ((i & 3) != 0) {
            throw C1E0.A01("Failed to parse the message.");
        }
    }

    public static void A04(int i) {
        if ((i & 7) != 0) {
            throw C1E0.A01("Failed to parse the message.");
        }
    }

    public static void A06(C1E7 c1e7, int i) {
        if ((c1e7.A02 & 7) != i) {
            throw new C1EP();
        }
    }

    public final void A0B(List list) {
        int A08;
        int i;
        if (!(list instanceof C1Af)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    C1EC c1ec = this.A03;
                    list.add(Boolean.valueOf(AnonymousClass000.A1P((C1EC.A06(c1ec) > 0L ? 1 : (C1EC.A06(c1ec) == 0L ? 0 : -1)))));
                    if (AnonymousClass000.A1S(c1ec.A04, c1ec.A03)) {
                        return;
                    } else {
                        A08 = c1ec.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C1EC c1ec2 = this.A03;
                int A02 = C1EC.A02(c1ec2);
                int i3 = c1ec2.A04;
                int i4 = c1ec2.A05;
                i = (i3 - i4) + A02;
                do {
                    list.add(Boolean.valueOf(AnonymousClass000.A1P((C1EC.A06(c1ec2) > 0L ? 1 : (C1EC.A06(c1ec2) == 0L ? 0 : -1)))));
                } while (c1ec2.A04 - i4 < i);
                A02(i);
                return;
            }
            throw new C1EP();
        }
        C1Af c1Af = (C1Af) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                C1EC c1ec3 = this.A03;
                c1Af.A03(AnonymousClass000.A1P((C1EC.A06(c1ec3) > 0L ? 1 : (C1EC.A06(c1ec3) == 0L ? 0 : -1))));
                if (AnonymousClass000.A1S(c1ec3.A04, c1ec3.A03)) {
                    return;
                } else {
                    A08 = c1ec3.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C1EC c1ec4 = this.A03;
            int A022 = C1EC.A02(c1ec4);
            int i6 = c1ec4.A04;
            int i7 = c1ec4.A05;
            i = (i6 - i7) + A022;
            do {
                c1Af.A03(AnonymousClass000.A1P((C1EC.A06(c1ec4) > 0L ? 1 : (C1EC.A06(c1ec4) == 0L ? 0 : -1))));
            } while (c1ec4.A04 - i7 < i);
            A02(i);
            return;
        }
        throw new C1EP();
    }

    public final void A0C(List list) {
        int A08;
        if (!(list instanceof C15281Ad)) {
            int i = this.A02 & 7;
            if (i == 1) {
                do {
                    C1EC c1ec = this.A03;
                    list.add(Double.valueOf(Double.longBitsToDouble(C1EC.A05(c1ec))));
                    if (AnonymousClass000.A1S(c1ec.A04, c1ec.A03)) {
                        return;
                    } else {
                        A08 = c1ec.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i == 2) {
                C1EC c1ec2 = this.A03;
                int A02 = C1EC.A02(c1ec2);
                A04(A02);
                int i2 = c1ec2.A04;
                int i3 = c1ec2.A05;
                int i4 = (i2 - i3) + A02;
                do {
                    list.add(Double.valueOf(Double.longBitsToDouble(C1EC.A05(c1ec2))));
                } while (c1ec2.A04 - i3 < i4);
                return;
            }
            throw new C1EP();
        }
        C15281Ad c15281Ad = (C15281Ad) list;
        int i5 = this.A02 & 7;
        if (i5 == 1) {
            do {
                C1EC c1ec3 = this.A03;
                c15281Ad.A03(Double.longBitsToDouble(C1EC.A05(c1ec3)));
                if (AnonymousClass000.A1S(c1ec3.A04, c1ec3.A03)) {
                    return;
                } else {
                    A08 = c1ec3.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C1EC c1ec4 = this.A03;
            int A022 = C1EC.A02(c1ec4);
            A04(A022);
            int i6 = c1ec4.A04;
            int i7 = c1ec4.A05;
            int i8 = (i6 - i7) + A022;
            do {
                c15281Ad.A03(Double.longBitsToDouble(C1EC.A05(c1ec4)));
            } while (c1ec4.A04 - i7 < i8);
            return;
        }
        throw new C1EP();
    }

    public final void A0D(List list) {
        int A08;
        int i;
        if (!(list instanceof C15271Ac)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    C1EC c1ec = this.A03;
                    A05(c1ec, list);
                    if (AnonymousClass000.A1S(c1ec.A04, c1ec.A03)) {
                        return;
                    } else {
                        A08 = c1ec.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C1EC c1ec2 = this.A03;
                int A02 = C1EC.A02(c1ec2);
                int i3 = c1ec2.A04;
                int i4 = c1ec2.A05;
                i = (i3 - i4) + A02;
                do {
                    A05(c1ec2, list);
                } while (c1ec2.A04 - i4 < i);
                A02(i);
                return;
            }
            throw new C1EP();
        }
        C15271Ac c15271Ac = (C15271Ac) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                C1EC c1ec3 = this.A03;
                c15271Ac.A03(C1EC.A02(c1ec3));
                if (AnonymousClass000.A1S(c1ec3.A04, c1ec3.A03)) {
                    return;
                } else {
                    A08 = c1ec3.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C1EC c1ec4 = this.A03;
            int A022 = C1EC.A02(c1ec4);
            int i6 = c1ec4.A04;
            int i7 = c1ec4.A05;
            i = (i6 - i7) + A022;
            do {
                c15271Ac.A03(C1EC.A02(c1ec4));
            } while (c1ec4.A04 - i7 < i);
            A02(i);
            return;
        }
        throw new C1EP();
    }

    public final void A0E(List list) {
        int A08;
        if (!(list instanceof C15271Ac)) {
            int i = this.A02 & 7;
            if (i == 2) {
                C1EC c1ec = this.A03;
                int A02 = C1EC.A02(c1ec);
                A03(A02);
                int i2 = c1ec.A04;
                int i3 = c1ec.A05;
                int i4 = (i2 - i3) + A02;
                do {
                    list.add(Integer.valueOf(C1EC.A01(c1ec)));
                } while (c1ec.A04 - i3 < i4);
                return;
            }
            if (i == 5) {
                do {
                    C1EC c1ec2 = this.A03;
                    list.add(Integer.valueOf(C1EC.A01(c1ec2)));
                    if (AnonymousClass000.A1S(c1ec2.A04, c1ec2.A03)) {
                        return;
                    } else {
                        A08 = c1ec2.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            throw new C1EP();
        }
        C15271Ac c15271Ac = (C15271Ac) list;
        int i5 = this.A02 & 7;
        if (i5 == 2) {
            C1EC c1ec3 = this.A03;
            int A022 = C1EC.A02(c1ec3);
            A03(A022);
            int i6 = c1ec3.A04;
            int i7 = c1ec3.A05;
            int i8 = (i6 - i7) + A022;
            do {
                c15271Ac.A03(C1EC.A01(c1ec3));
            } while (c1ec3.A04 - i7 < i8);
            return;
        }
        if (i5 == 5) {
            do {
                C1EC c1ec4 = this.A03;
                c15271Ac.A03(C1EC.A01(c1ec4));
                if (AnonymousClass000.A1S(c1ec4.A04, c1ec4.A03)) {
                    return;
                } else {
                    A08 = c1ec4.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        throw new C1EP();
    }

    public final void A0F(List list) {
        int A08;
        if (!(list instanceof C15291Ae)) {
            int i = this.A02 & 7;
            if (i == 1) {
                do {
                    C1EC c1ec = this.A03;
                    A07(list, C1EC.A05(c1ec));
                    if (AnonymousClass000.A1S(c1ec.A04, c1ec.A03)) {
                        return;
                    } else {
                        A08 = c1ec.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i == 2) {
                C1EC c1ec2 = this.A03;
                int A02 = C1EC.A02(c1ec2);
                A04(A02);
                int i2 = c1ec2.A04;
                int i3 = c1ec2.A05;
                int i4 = (i2 - i3) + A02;
                do {
                    A07(list, C1EC.A05(c1ec2));
                } while (c1ec2.A04 - i3 < i4);
                return;
            }
            throw new C1EP();
        }
        C15291Ae c15291Ae = (C15291Ae) list;
        int i5 = this.A02 & 7;
        if (i5 == 1) {
            do {
                C1EC c1ec3 = this.A03;
                c15291Ae.A03(C1EC.A05(c1ec3));
                if (AnonymousClass000.A1S(c1ec3.A04, c1ec3.A03)) {
                    return;
                } else {
                    A08 = c1ec3.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C1EC c1ec4 = this.A03;
            int A022 = C1EC.A02(c1ec4);
            A04(A022);
            int i6 = c1ec4.A04;
            int i7 = c1ec4.A05;
            int i8 = (i6 - i7) + A022;
            do {
                c15291Ae.A03(C1EC.A05(c1ec4));
            } while (c1ec4.A04 - i7 < i8);
            return;
        }
        throw new C1EP();
    }

    public final void A0G(List list) {
        int A08;
        if (!(list instanceof C15261Ab)) {
            int i = this.A02 & 7;
            if (i == 2) {
                C1EC c1ec = this.A03;
                int A02 = C1EC.A02(c1ec);
                A03(A02);
                int i2 = c1ec.A04;
                int i3 = c1ec.A05;
                int i4 = (i2 - i3) + A02;
                do {
                    list.add(Float.valueOf(Float.intBitsToFloat(C1EC.A01(c1ec))));
                } while (c1ec.A04 - i3 < i4);
                return;
            }
            if (i == 5) {
                do {
                    C1EC c1ec2 = this.A03;
                    list.add(Float.valueOf(Float.intBitsToFloat(C1EC.A01(c1ec2))));
                    if (AnonymousClass000.A1S(c1ec2.A04, c1ec2.A03)) {
                        return;
                    } else {
                        A08 = c1ec2.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            throw new C1EP();
        }
        C15261Ab c15261Ab = (C15261Ab) list;
        int i5 = this.A02 & 7;
        if (i5 == 2) {
            C1EC c1ec3 = this.A03;
            int A022 = C1EC.A02(c1ec3);
            A03(A022);
            int i6 = c1ec3.A04;
            int i7 = c1ec3.A05;
            int i8 = (i6 - i7) + A022;
            do {
                c15261Ab.A03(Float.intBitsToFloat(C1EC.A01(c1ec3)));
            } while (c1ec3.A04 - i7 < i8);
            return;
        }
        if (i5 == 5) {
            do {
                C1EC c1ec4 = this.A03;
                c15261Ab.A03(Float.intBitsToFloat(C1EC.A01(c1ec4)));
                if (AnonymousClass000.A1S(c1ec4.A04, c1ec4.A03)) {
                    return;
                } else {
                    A08 = c1ec4.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        throw new C1EP();
    }

    public final void A0H(List list) {
        int A08;
        int i;
        if (!(list instanceof C15271Ac)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    C1EC c1ec = this.A03;
                    A05(c1ec, list);
                    if (AnonymousClass000.A1S(c1ec.A04, c1ec.A03)) {
                        return;
                    } else {
                        A08 = c1ec.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C1EC c1ec2 = this.A03;
                int A02 = C1EC.A02(c1ec2);
                int i3 = c1ec2.A04;
                int i4 = c1ec2.A05;
                i = (i3 - i4) + A02;
                do {
                    A05(c1ec2, list);
                } while (c1ec2.A04 - i4 < i);
                A02(i);
                return;
            }
            throw new C1EP();
        }
        C15271Ac c15271Ac = (C15271Ac) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                C1EC c1ec3 = this.A03;
                c15271Ac.A03(C1EC.A02(c1ec3));
                if (AnonymousClass000.A1S(c1ec3.A04, c1ec3.A03)) {
                    return;
                } else {
                    A08 = c1ec3.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C1EC c1ec4 = this.A03;
            int A022 = C1EC.A02(c1ec4);
            int i6 = c1ec4.A04;
            int i7 = c1ec4.A05;
            i = (i6 - i7) + A022;
            do {
                c15271Ac.A03(C1EC.A02(c1ec4));
            } while (c1ec4.A04 - i7 < i);
            A02(i);
            return;
        }
        throw new C1EP();
    }

    public final void A0I(List list) {
        int A08;
        int i;
        if (!(list instanceof C15291Ae)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    C1EC c1ec = this.A03;
                    A07(list, C1EC.A06(c1ec));
                    if (AnonymousClass000.A1S(c1ec.A04, c1ec.A03)) {
                        return;
                    } else {
                        A08 = c1ec.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C1EC c1ec2 = this.A03;
                int A02 = C1EC.A02(c1ec2);
                int i3 = c1ec2.A04;
                int i4 = c1ec2.A05;
                i = (i3 - i4) + A02;
                do {
                    A07(list, C1EC.A06(c1ec2));
                } while (c1ec2.A04 - i4 < i);
                A02(i);
                return;
            }
            throw new C1EP();
        }
        C15291Ae c15291Ae = (C15291Ae) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                C1EC c1ec3 = this.A03;
                c15291Ae.A03(C1EC.A06(c1ec3));
                if (AnonymousClass000.A1S(c1ec3.A04, c1ec3.A03)) {
                    return;
                } else {
                    A08 = c1ec3.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C1EC c1ec4 = this.A03;
            int A022 = C1EC.A02(c1ec4);
            int i6 = c1ec4.A04;
            int i7 = c1ec4.A05;
            i = (i6 - i7) + A022;
            do {
                c15291Ae.A03(C1EC.A06(c1ec4));
            } while (c1ec4.A04 - i7 < i);
            A02(i);
            return;
        }
        throw new C1EP();
    }

    public final void A0J(List list) {
        int A08;
        if (!(list instanceof C15271Ac)) {
            int i = this.A02 & 7;
            if (i == 2) {
                C1EC c1ec = this.A03;
                int A02 = C1EC.A02(c1ec);
                A03(A02);
                int i2 = c1ec.A04;
                int i3 = c1ec.A05;
                int i4 = (i2 - i3) + A02;
                do {
                    list.add(Integer.valueOf(C1EC.A01(c1ec)));
                } while (c1ec.A04 - i3 < i4);
                return;
            }
            if (i == 5) {
                do {
                    C1EC c1ec2 = this.A03;
                    list.add(Integer.valueOf(C1EC.A01(c1ec2)));
                    if (AnonymousClass000.A1S(c1ec2.A04, c1ec2.A03)) {
                        return;
                    } else {
                        A08 = c1ec2.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            throw new C1EP();
        }
        C15271Ac c15271Ac = (C15271Ac) list;
        int i5 = this.A02 & 7;
        if (i5 == 2) {
            C1EC c1ec3 = this.A03;
            int A022 = C1EC.A02(c1ec3);
            A03(A022);
            int i6 = c1ec3.A04;
            int i7 = c1ec3.A05;
            int i8 = (i6 - i7) + A022;
            do {
                c15271Ac.A03(C1EC.A01(c1ec3));
            } while (c1ec3.A04 - i7 < i8);
            return;
        }
        if (i5 == 5) {
            do {
                C1EC c1ec4 = this.A03;
                c15271Ac.A03(C1EC.A01(c1ec4));
                if (AnonymousClass000.A1S(c1ec4.A04, c1ec4.A03)) {
                    return;
                } else {
                    A08 = c1ec4.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        throw new C1EP();
    }

    public final void A0K(List list) {
        int A08;
        if (!(list instanceof C15291Ae)) {
            int i = this.A02 & 7;
            if (i == 1) {
                do {
                    C1EC c1ec = this.A03;
                    A07(list, C1EC.A05(c1ec));
                    if (AnonymousClass000.A1S(c1ec.A04, c1ec.A03)) {
                        return;
                    } else {
                        A08 = c1ec.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i == 2) {
                C1EC c1ec2 = this.A03;
                int A02 = C1EC.A02(c1ec2);
                A04(A02);
                int i2 = c1ec2.A04;
                int i3 = c1ec2.A05;
                int i4 = (i2 - i3) + A02;
                do {
                    A07(list, C1EC.A05(c1ec2));
                } while (c1ec2.A04 - i3 < i4);
                return;
            }
            throw new C1EP();
        }
        C15291Ae c15291Ae = (C15291Ae) list;
        int i5 = this.A02 & 7;
        if (i5 == 1) {
            do {
                C1EC c1ec3 = this.A03;
                c15291Ae.A03(C1EC.A05(c1ec3));
                if (AnonymousClass000.A1S(c1ec3.A04, c1ec3.A03)) {
                    return;
                } else {
                    A08 = c1ec3.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C1EC c1ec4 = this.A03;
            int A022 = C1EC.A02(c1ec4);
            A04(A022);
            int i6 = c1ec4.A04;
            int i7 = c1ec4.A05;
            int i8 = (i6 - i7) + A022;
            do {
                c15291Ae.A03(C1EC.A05(c1ec4));
            } while (c1ec4.A04 - i7 < i8);
            return;
        }
        throw new C1EP();
    }

    public final void A0L(List list) {
        int A08;
        int i;
        if (!(list instanceof C15271Ac)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    C1EC c1ec = this.A03;
                    list.add(Integer.valueOf(C1EC.A00(c1ec)));
                    if (AnonymousClass000.A1S(c1ec.A04, c1ec.A03)) {
                        return;
                    } else {
                        A08 = c1ec.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C1EC c1ec2 = this.A03;
                int A02 = C1EC.A02(c1ec2);
                int i3 = c1ec2.A04;
                int i4 = c1ec2.A05;
                i = (i3 - i4) + A02;
                do {
                    list.add(Integer.valueOf(C1EC.A00(c1ec2)));
                } while (c1ec2.A04 - i4 < i);
                A02(i);
                return;
            }
            throw new C1EP();
        }
        C15271Ac c15271Ac = (C15271Ac) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                C1EC c1ec3 = this.A03;
                c15271Ac.A03(C1EC.A00(c1ec3));
                if (AnonymousClass000.A1S(c1ec3.A04, c1ec3.A03)) {
                    return;
                } else {
                    A08 = c1ec3.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C1EC c1ec4 = this.A03;
            int A022 = C1EC.A02(c1ec4);
            int i6 = c1ec4.A04;
            int i7 = c1ec4.A05;
            i = (i6 - i7) + A022;
            do {
                c15271Ac.A03(C1EC.A00(c1ec4));
            } while (c1ec4.A04 - i7 < i);
            A02(i);
            return;
        }
        throw new C1EP();
    }

    public final void A0M(List list) {
        int A08;
        int i;
        if (!(list instanceof C15291Ae)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    C1EC c1ec = this.A03;
                    A07(list, C1EC.A04(c1ec));
                    if (AnonymousClass000.A1S(c1ec.A04, c1ec.A03)) {
                        return;
                    } else {
                        A08 = c1ec.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C1EC c1ec2 = this.A03;
                int A02 = C1EC.A02(c1ec2);
                int i3 = c1ec2.A04;
                int i4 = c1ec2.A05;
                i = (i3 - i4) + A02;
                do {
                    A07(list, C1EC.A04(c1ec2));
                } while (c1ec2.A04 - i4 < i);
                A02(i);
                return;
            }
            throw new C1EP();
        }
        C15291Ae c15291Ae = (C15291Ae) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                C1EC c1ec3 = this.A03;
                c15291Ae.A03(C1EC.A04(c1ec3));
                if (AnonymousClass000.A1S(c1ec3.A04, c1ec3.A03)) {
                    return;
                } else {
                    A08 = c1ec3.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C1EC c1ec4 = this.A03;
            int A022 = C1EC.A02(c1ec4);
            int i6 = c1ec4.A04;
            int i7 = c1ec4.A05;
            i = (i6 - i7) + A022;
            do {
                c15291Ae.A03(C1EC.A04(c1ec4));
            } while (c1ec4.A04 - i7 < i);
            A02(i);
            return;
        }
        throw new C1EP();
    }

    public final void A0N(List list) {
        int A08;
        int i;
        if (!(list instanceof C15271Ac)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    C1EC c1ec = this.A03;
                    A05(c1ec, list);
                    if (AnonymousClass000.A1S(c1ec.A04, c1ec.A03)) {
                        return;
                    } else {
                        A08 = c1ec.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C1EC c1ec2 = this.A03;
                int A02 = C1EC.A02(c1ec2);
                int i3 = c1ec2.A04;
                int i4 = c1ec2.A05;
                i = (i3 - i4) + A02;
                do {
                    A05(c1ec2, list);
                } while (c1ec2.A04 - i4 < i);
                A02(i);
                return;
            }
            throw new C1EP();
        }
        C15271Ac c15271Ac = (C15271Ac) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                C1EC c1ec3 = this.A03;
                c15271Ac.A03(C1EC.A02(c1ec3));
                if (AnonymousClass000.A1S(c1ec3.A04, c1ec3.A03)) {
                    return;
                } else {
                    A08 = c1ec3.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C1EC c1ec4 = this.A03;
            int A022 = C1EC.A02(c1ec4);
            int i6 = c1ec4.A04;
            int i7 = c1ec4.A05;
            i = (i6 - i7) + A022;
            do {
                c15271Ac.A03(C1EC.A02(c1ec4));
            } while (c1ec4.A04 - i7 < i);
            A02(i);
            return;
        }
        throw new C1EP();
    }

    public final void A0O(List list) {
        int A08;
        int i;
        if (!(list instanceof C15291Ae)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    C1EC c1ec = this.A03;
                    A07(list, C1EC.A06(c1ec));
                    if (AnonymousClass000.A1S(c1ec.A04, c1ec.A03)) {
                        return;
                    } else {
                        A08 = c1ec.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C1EC c1ec2 = this.A03;
                int A02 = C1EC.A02(c1ec2);
                int i3 = c1ec2.A04;
                int i4 = c1ec2.A05;
                i = (i3 - i4) + A02;
                do {
                    A07(list, C1EC.A06(c1ec2));
                } while (c1ec2.A04 - i4 < i);
                A02(i);
                return;
            }
            throw new C1EP();
        }
        C15291Ae c15291Ae = (C15291Ae) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                C1EC c1ec3 = this.A03;
                c15291Ae.A03(C1EC.A06(c1ec3));
                if (AnonymousClass000.A1S(c1ec3.A04, c1ec3.A03)) {
                    return;
                } else {
                    A08 = c1ec3.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C1EC c1ec4 = this.A03;
            int A022 = C1EC.A02(c1ec4);
            int i6 = c1ec4.A04;
            int i7 = c1ec4.A05;
            i = (i6 - i7) + A022;
            do {
                c15291Ae.A03(C1EC.A06(c1ec4));
            } while (c1ec4.A04 - i7 < i);
            A02(i);
            return;
        }
        throw new C1EP();
    }

    public C1E7(C1EC c1ec) {
        this.A03 = c1ec;
        c1ec.A06 = this;
    }

    public static void A05(C1EC c1ec, List list) {
        list.add(Integer.valueOf(C1EC.A02(c1ec)));
    }

    public static void A07(List list, long j) {
        list.add(Long.valueOf(j));
    }
}
