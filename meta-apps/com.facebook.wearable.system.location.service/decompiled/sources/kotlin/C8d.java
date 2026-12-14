package kotlin;

import java.io.IOException;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.8d, reason: invalid class name */
/* loaded from: classes.dex */
public final class C8d {
    public int A00;
    public int A01 = 0;
    public int A02;
    public final AbstractC0140Li A03;

    public final AbstractC0141Ll A08() throws IOException {
        A06(this, 2);
        C00768e c00768e = (C00768e) this.A03;
        int A02 = C00768e.A02(c00768e);
        if (A02 <= 0) {
            if (A02 == 0) {
                return AbstractC0141Ll.A00;
            }
            throw LB.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        int i = c00768e.A02;
        int i2 = c00768e.A03;
        int i3 = i - i2;
        if (A02 <= i3) {
            AbstractC0141Ll A022 = AbstractC0141Ll.A02(c00768e.A06, i2, A02);
            c00768e.A03 += A02;
            return A022;
        }
        if (A02 > i3) {
            throw LB.A00();
        }
        int i4 = A02 + i2;
        c00768e.A03 = i4;
        return new C5F(Arrays.copyOfRange(c00768e.A06, i2, i4));
    }

    public final String A09() throws IOException {
        A06(this, 2);
        C00768e c00768e = (C00768e) this.A03;
        int A02 = C00768e.A02(c00768e);
        if (A02 <= 0) {
            if (A02 == 0) {
                return "";
            }
            throw LB.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        int i = c00768e.A02;
        int i2 = c00768e.A03;
        if (A02 > i - i2) {
            throw LB.A00();
        }
        String str = new String(c00768e.A06, i2, A02, LC.A03);
        c00768e.A03 += A02;
        return str;
    }

    public final String A0A() throws IOException {
        A06(this, 2);
        C00768e c00768e = (C00768e) this.A03;
        int A02 = C00768e.A02(c00768e);
        if (A02 <= 0) {
            if (A02 == 0) {
                return "";
            }
            throw LB.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        int i = c00768e.A02;
        int i2 = c00768e.A03;
        if (A02 > i - i2) {
            throw LB.A00();
        }
        String A022 = JH.A00.A02(c00768e.A06, i2, A02);
        c00768e.A03 += A02;
        return A022;
    }

    public static Object A00(C8d c8d, LX lx, Jg jg) throws IOException {
        int i = c8d.A00;
        c8d.A00 = ((c8d.A02 >>> 3) << 3) | 4;
        try {
            Object A1U = jg.A1U();
            jg.A1P(c8d, lx, A1U);
            jg.A1N(A1U);
            if (c8d.A02 == c8d.A00) {
                return A1U;
            }
            throw LB.A01("Failed to parse the message.");
        } finally {
            c8d.A00 = i;
        }
    }

    public static Object A01(C8d c8d, LX lx, Jg jg) throws IOException {
        String str;
        AbstractC0140Li abstractC0140Li = c8d.A03;
        C00768e c00768e = (C00768e) abstractC0140Li;
        int A02 = C00768e.A02(c00768e);
        if (abstractC0140Li.A00 < 100) {
            int A09 = abstractC0140Li.A09(A02);
            Object A1U = jg.A1U();
            abstractC0140Li.A00++;
            jg.A1P(c8d, lx, A1U);
            jg.A1N(A1U);
            if (c00768e.A01 == 0) {
                abstractC0140Li.A00--;
                c00768e.A00 = A09;
                C00768e.A07(c00768e);
                return A1U;
            }
            str = "Protocol message end-group tag did not match expected tag.";
        } else {
            str = "Protocol message had too many levels of nesting.  May be malicious.  Use CodedInputStream.setRecursionLimit() to increase the depth limit.";
        }
        throw LB.A01(str);
    }

    private void A02(int i) throws IOException {
        C00768e c00768e = (C00768e) this.A03;
        if (c00768e.A03 - c00768e.A04 != i) {
            throw LB.A00();
        }
    }

    public static void A03(int i) throws IOException {
        if ((i & 3) != 0) {
            throw LB.A01("Failed to parse the message.");
        }
    }

    public static void A04(int i) throws IOException {
        if ((i & 7) != 0) {
            throw LB.A01("Failed to parse the message.");
        }
    }

    public static void A06(C8d c8d, int i) throws IOException {
        if ((c8d.A02 & 7) != i) {
            throw new C8R();
        }
    }

    public final void A0B(List<Boolean> list) throws IOException {
        int A08;
        int i;
        if (!(list instanceof C5H)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e = (C00768e) abstractC0140Li;
                    list.add(Boolean.valueOf(AnonymousClass00.A0J((C00768e.A06(c00768e) > 0L ? 1 : (C00768e.A06(c00768e) == 0L ? 0 : -1)))));
                    if (c00768e.A03 == c00768e.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C00768e c00768e2 = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e2);
                int i3 = c00768e2.A03;
                int i4 = c00768e2.A04;
                i = (i3 - i4) + A02;
                do {
                    list.add(Boolean.valueOf(AnonymousClass00.A0J((C00768e.A06(c00768e2) > 0L ? 1 : (C00768e.A06(c00768e2) == 0L ? 0 : -1)))));
                } while (c00768e2.A03 - i4 < i);
                A02(i);
                return;
            }
            throw new C8R();
        }
        C5H c5h = (C5H) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e3 = (C00768e) abstractC0140Li2;
                c5h.A03(AnonymousClass00.A0J((C00768e.A06(c00768e3) > 0L ? 1 : (C00768e.A06(c00768e3) == 0L ? 0 : -1))));
                if (c00768e3.A03 == c00768e3.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C00768e c00768e4 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e4);
            int i6 = c00768e4.A03;
            int i7 = c00768e4.A04;
            i = (i6 - i7) + A022;
            do {
                c5h.A03(AnonymousClass00.A0J((C00768e.A06(c00768e4) > 0L ? 1 : (C00768e.A06(c00768e4) == 0L ? 0 : -1))));
            } while (c00768e4.A03 - i7 < i);
            A02(i);
            return;
        }
        throw new C8R();
    }

    public final void A0C(List<Double> list) throws IOException {
        int A08;
        if (!(list instanceof C5D)) {
            int i = this.A02 & 7;
            if (i == 1) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e = (C00768e) abstractC0140Li;
                    list.add(Double.valueOf(Double.longBitsToDouble(C00768e.A05(c00768e))));
                    if (c00768e.A03 == c00768e.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i == 2) {
                C00768e c00768e2 = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e2);
                A04(A02);
                int i2 = c00768e2.A03;
                int i3 = c00768e2.A04;
                int i4 = (i2 - i3) + A02;
                do {
                    list.add(Double.valueOf(Double.longBitsToDouble(C00768e.A05(c00768e2))));
                } while (c00768e2.A03 - i3 < i4);
                return;
            }
            throw new C8R();
        }
        C5D c5d = (C5D) list;
        int i5 = this.A02 & 7;
        if (i5 == 1) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e3 = (C00768e) abstractC0140Li2;
                c5d.A03(Double.longBitsToDouble(C00768e.A05(c00768e3)));
                if (c00768e3.A03 == c00768e3.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C00768e c00768e4 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e4);
            A04(A022);
            int i6 = c00768e4.A03;
            int i7 = c00768e4.A04;
            int i8 = (i6 - i7) + A022;
            do {
                c5d.A03(Double.longBitsToDouble(C00768e.A05(c00768e4)));
            } while (c00768e4.A03 - i7 < i8);
            return;
        }
        throw new C8R();
    }

    public final void A0D(List<Integer> list) throws IOException {
        int A08;
        int i;
        if (!(list instanceof AnonymousClass58)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e = (C00768e) abstractC0140Li;
                    A05(c00768e, list);
                    if (c00768e.A03 == c00768e.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C00768e c00768e2 = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e2);
                int i3 = c00768e2.A03;
                int i4 = c00768e2.A04;
                i = (i3 - i4) + A02;
                do {
                    A05(c00768e2, list);
                } while (c00768e2.A03 - i4 < i);
                A02(i);
                return;
            }
            throw new C8R();
        }
        AnonymousClass58 anonymousClass58 = (AnonymousClass58) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e3 = (C00768e) abstractC0140Li2;
                anonymousClass58.A03(C00768e.A02(c00768e3));
                if (c00768e3.A03 == c00768e3.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C00768e c00768e4 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e4);
            int i6 = c00768e4.A03;
            int i7 = c00768e4.A04;
            i = (i6 - i7) + A022;
            do {
                anonymousClass58.A03(C00768e.A02(c00768e4));
            } while (c00768e4.A03 - i7 < i);
            A02(i);
            return;
        }
        throw new C8R();
    }

    public final void A0E(List<Integer> list) throws IOException {
        int A08;
        if (!(list instanceof AnonymousClass58)) {
            int i = this.A02 & 7;
            if (i == 2) {
                C00768e c00768e = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e);
                A03(A02);
                int i2 = c00768e.A03;
                int i3 = c00768e.A04;
                int i4 = (i2 - i3) + A02;
                do {
                    list.add(Integer.valueOf(C00768e.A01(c00768e)));
                } while (c00768e.A03 - i3 < i4);
                return;
            }
            if (i == 5) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e2 = (C00768e) abstractC0140Li;
                    list.add(Integer.valueOf(C00768e.A01(c00768e2)));
                    if (c00768e2.A03 == c00768e2.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            throw new C8R();
        }
        AnonymousClass58 anonymousClass58 = (AnonymousClass58) list;
        int i5 = this.A02 & 7;
        if (i5 == 2) {
            C00768e c00768e3 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e3);
            A03(A022);
            int i6 = c00768e3.A03;
            int i7 = c00768e3.A04;
            int i8 = (i6 - i7) + A022;
            do {
                anonymousClass58.A03(C00768e.A01(c00768e3));
            } while (c00768e3.A03 - i7 < i8);
            return;
        }
        if (i5 == 5) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e4 = (C00768e) abstractC0140Li2;
                anonymousClass58.A03(C00768e.A01(c00768e4));
                if (c00768e4.A03 == c00768e4.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        throw new C8R();
    }

    public final void A0F(List<Long> list) throws IOException {
        int A08;
        if (!(list instanceof AnonymousClass56)) {
            int i = this.A02 & 7;
            if (i == 1) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e = (C00768e) abstractC0140Li;
                    A07(list, C00768e.A05(c00768e));
                    if (c00768e.A03 == c00768e.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i == 2) {
                C00768e c00768e2 = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e2);
                A04(A02);
                int i2 = c00768e2.A03;
                int i3 = c00768e2.A04;
                int i4 = (i2 - i3) + A02;
                do {
                    A07(list, C00768e.A05(c00768e2));
                } while (c00768e2.A03 - i3 < i4);
                return;
            }
            throw new C8R();
        }
        AnonymousClass56 anonymousClass56 = (AnonymousClass56) list;
        int i5 = this.A02 & 7;
        if (i5 == 1) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e3 = (C00768e) abstractC0140Li2;
                anonymousClass56.A03(C00768e.A05(c00768e3));
                if (c00768e3.A03 == c00768e3.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C00768e c00768e4 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e4);
            A04(A022);
            int i6 = c00768e4.A03;
            int i7 = c00768e4.A04;
            int i8 = (i6 - i7) + A022;
            do {
                anonymousClass56.A03(C00768e.A05(c00768e4));
            } while (c00768e4.A03 - i7 < i8);
            return;
        }
        throw new C8R();
    }

    public final void A0G(List<Float> list) throws IOException {
        int A08;
        if (!(list instanceof C5B)) {
            int i = this.A02 & 7;
            if (i == 2) {
                C00768e c00768e = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e);
                A03(A02);
                int i2 = c00768e.A03;
                int i3 = c00768e.A04;
                int i4 = (i2 - i3) + A02;
                do {
                    list.add(Float.valueOf(Float.intBitsToFloat(C00768e.A01(c00768e))));
                } while (c00768e.A03 - i3 < i4);
                return;
            }
            if (i == 5) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e2 = (C00768e) abstractC0140Li;
                    list.add(Float.valueOf(Float.intBitsToFloat(C00768e.A01(c00768e2))));
                    if (c00768e2.A03 == c00768e2.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            throw new C8R();
        }
        C5B c5b = (C5B) list;
        int i5 = this.A02 & 7;
        if (i5 == 2) {
            C00768e c00768e3 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e3);
            A03(A022);
            int i6 = c00768e3.A03;
            int i7 = c00768e3.A04;
            int i8 = (i6 - i7) + A022;
            do {
                c5b.A03(Float.intBitsToFloat(C00768e.A01(c00768e3)));
            } while (c00768e3.A03 - i7 < i8);
            return;
        }
        if (i5 == 5) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e4 = (C00768e) abstractC0140Li2;
                c5b.A03(Float.intBitsToFloat(C00768e.A01(c00768e4)));
                if (c00768e4.A03 == c00768e4.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        throw new C8R();
    }

    public final void A0H(List<Integer> list) throws IOException {
        int A08;
        int i;
        if (!(list instanceof AnonymousClass58)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e = (C00768e) abstractC0140Li;
                    A05(c00768e, list);
                    if (c00768e.A03 == c00768e.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C00768e c00768e2 = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e2);
                int i3 = c00768e2.A03;
                int i4 = c00768e2.A04;
                i = (i3 - i4) + A02;
                do {
                    A05(c00768e2, list);
                } while (c00768e2.A03 - i4 < i);
                A02(i);
                return;
            }
            throw new C8R();
        }
        AnonymousClass58 anonymousClass58 = (AnonymousClass58) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e3 = (C00768e) abstractC0140Li2;
                anonymousClass58.A03(C00768e.A02(c00768e3));
                if (c00768e3.A03 == c00768e3.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C00768e c00768e4 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e4);
            int i6 = c00768e4.A03;
            int i7 = c00768e4.A04;
            i = (i6 - i7) + A022;
            do {
                anonymousClass58.A03(C00768e.A02(c00768e4));
            } while (c00768e4.A03 - i7 < i);
            A02(i);
            return;
        }
        throw new C8R();
    }

    public final void A0I(List<Long> list) throws IOException {
        int A08;
        int i;
        if (!(list instanceof AnonymousClass56)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e = (C00768e) abstractC0140Li;
                    A07(list, C00768e.A06(c00768e));
                    if (c00768e.A03 == c00768e.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C00768e c00768e2 = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e2);
                int i3 = c00768e2.A03;
                int i4 = c00768e2.A04;
                i = (i3 - i4) + A02;
                do {
                    A07(list, C00768e.A06(c00768e2));
                } while (c00768e2.A03 - i4 < i);
                A02(i);
                return;
            }
            throw new C8R();
        }
        AnonymousClass56 anonymousClass56 = (AnonymousClass56) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e3 = (C00768e) abstractC0140Li2;
                anonymousClass56.A03(C00768e.A06(c00768e3));
                if (c00768e3.A03 == c00768e3.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C00768e c00768e4 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e4);
            int i6 = c00768e4.A03;
            int i7 = c00768e4.A04;
            i = (i6 - i7) + A022;
            do {
                anonymousClass56.A03(C00768e.A06(c00768e4));
            } while (c00768e4.A03 - i7 < i);
            A02(i);
            return;
        }
        throw new C8R();
    }

    public final void A0J(List<Integer> list) throws IOException {
        int A08;
        if (!(list instanceof AnonymousClass58)) {
            int i = this.A02 & 7;
            if (i == 2) {
                C00768e c00768e = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e);
                A03(A02);
                int i2 = c00768e.A03;
                int i3 = c00768e.A04;
                int i4 = (i2 - i3) + A02;
                do {
                    list.add(Integer.valueOf(C00768e.A01(c00768e)));
                } while (c00768e.A03 - i3 < i4);
                return;
            }
            if (i == 5) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e2 = (C00768e) abstractC0140Li;
                    list.add(Integer.valueOf(C00768e.A01(c00768e2)));
                    if (c00768e2.A03 == c00768e2.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            throw new C8R();
        }
        AnonymousClass58 anonymousClass58 = (AnonymousClass58) list;
        int i5 = this.A02 & 7;
        if (i5 == 2) {
            C00768e c00768e3 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e3);
            A03(A022);
            int i6 = c00768e3.A03;
            int i7 = c00768e3.A04;
            int i8 = (i6 - i7) + A022;
            do {
                anonymousClass58.A03(C00768e.A01(c00768e3));
            } while (c00768e3.A03 - i7 < i8);
            return;
        }
        if (i5 == 5) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e4 = (C00768e) abstractC0140Li2;
                anonymousClass58.A03(C00768e.A01(c00768e4));
                if (c00768e4.A03 == c00768e4.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        throw new C8R();
    }

    public final void A0K(List<Long> list) throws IOException {
        int A08;
        if (!(list instanceof AnonymousClass56)) {
            int i = this.A02 & 7;
            if (i == 1) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e = (C00768e) abstractC0140Li;
                    A07(list, C00768e.A05(c00768e));
                    if (c00768e.A03 == c00768e.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i == 2) {
                C00768e c00768e2 = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e2);
                A04(A02);
                int i2 = c00768e2.A03;
                int i3 = c00768e2.A04;
                int i4 = (i2 - i3) + A02;
                do {
                    A07(list, C00768e.A05(c00768e2));
                } while (c00768e2.A03 - i3 < i4);
                return;
            }
            throw new C8R();
        }
        AnonymousClass56 anonymousClass56 = (AnonymousClass56) list;
        int i5 = this.A02 & 7;
        if (i5 == 1) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e3 = (C00768e) abstractC0140Li2;
                anonymousClass56.A03(C00768e.A05(c00768e3));
                if (c00768e3.A03 == c00768e3.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C00768e c00768e4 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e4);
            A04(A022);
            int i6 = c00768e4.A03;
            int i7 = c00768e4.A04;
            int i8 = (i6 - i7) + A022;
            do {
                anonymousClass56.A03(C00768e.A05(c00768e4));
            } while (c00768e4.A03 - i7 < i8);
            return;
        }
        throw new C8R();
    }

    public final void A0L(List<Integer> list) throws IOException {
        int A08;
        int i;
        if (!(list instanceof AnonymousClass58)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e = (C00768e) abstractC0140Li;
                    list.add(Integer.valueOf(C00768e.A00(c00768e)));
                    if (c00768e.A03 == c00768e.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C00768e c00768e2 = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e2);
                int i3 = c00768e2.A03;
                int i4 = c00768e2.A04;
                i = (i3 - i4) + A02;
                do {
                    list.add(Integer.valueOf(C00768e.A00(c00768e2)));
                } while (c00768e2.A03 - i4 < i);
                A02(i);
                return;
            }
            throw new C8R();
        }
        AnonymousClass58 anonymousClass58 = (AnonymousClass58) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e3 = (C00768e) abstractC0140Li2;
                anonymousClass58.A03(C00768e.A00(c00768e3));
                if (c00768e3.A03 == c00768e3.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C00768e c00768e4 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e4);
            int i6 = c00768e4.A03;
            int i7 = c00768e4.A04;
            i = (i6 - i7) + A022;
            do {
                anonymousClass58.A03(C00768e.A00(c00768e4));
            } while (c00768e4.A03 - i7 < i);
            A02(i);
            return;
        }
        throw new C8R();
    }

    public final void A0M(List<Long> list) throws IOException {
        int A08;
        int i;
        if (!(list instanceof AnonymousClass56)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e = (C00768e) abstractC0140Li;
                    A07(list, C00768e.A04(c00768e));
                    if (c00768e.A03 == c00768e.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C00768e c00768e2 = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e2);
                int i3 = c00768e2.A03;
                int i4 = c00768e2.A04;
                i = (i3 - i4) + A02;
                do {
                    A07(list, C00768e.A04(c00768e2));
                } while (c00768e2.A03 - i4 < i);
                A02(i);
                return;
            }
            throw new C8R();
        }
        AnonymousClass56 anonymousClass56 = (AnonymousClass56) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e3 = (C00768e) abstractC0140Li2;
                anonymousClass56.A03(C00768e.A04(c00768e3));
                if (c00768e3.A03 == c00768e3.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C00768e c00768e4 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e4);
            int i6 = c00768e4.A03;
            int i7 = c00768e4.A04;
            i = (i6 - i7) + A022;
            do {
                anonymousClass56.A03(C00768e.A04(c00768e4));
            } while (c00768e4.A03 - i7 < i);
            A02(i);
            return;
        }
        throw new C8R();
    }

    public final void A0N(List<Integer> list) throws IOException {
        int A08;
        int i;
        if (!(list instanceof AnonymousClass58)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e = (C00768e) abstractC0140Li;
                    A05(c00768e, list);
                    if (c00768e.A03 == c00768e.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C00768e c00768e2 = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e2);
                int i3 = c00768e2.A03;
                int i4 = c00768e2.A04;
                i = (i3 - i4) + A02;
                do {
                    A05(c00768e2, list);
                } while (c00768e2.A03 - i4 < i);
                A02(i);
                return;
            }
            throw new C8R();
        }
        AnonymousClass58 anonymousClass58 = (AnonymousClass58) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e3 = (C00768e) abstractC0140Li2;
                anonymousClass58.A03(C00768e.A02(c00768e3));
                if (c00768e3.A03 == c00768e3.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C00768e c00768e4 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e4);
            int i6 = c00768e4.A03;
            int i7 = c00768e4.A04;
            i = (i6 - i7) + A022;
            do {
                anonymousClass58.A03(C00768e.A02(c00768e4));
            } while (c00768e4.A03 - i7 < i);
            A02(i);
            return;
        }
        throw new C8R();
    }

    public final void A0O(List<Long> list) throws IOException {
        int A08;
        int i;
        if (!(list instanceof AnonymousClass56)) {
            int i2 = this.A02 & 7;
            if (i2 == 0) {
                do {
                    AbstractC0140Li abstractC0140Li = this.A03;
                    C00768e c00768e = (C00768e) abstractC0140Li;
                    A07(list, C00768e.A06(c00768e));
                    if (c00768e.A03 == c00768e.A02) {
                        return;
                    } else {
                        A08 = abstractC0140Li.A08();
                    }
                } while (A08 == this.A02);
                this.A01 = A08;
                return;
            }
            if (i2 == 2) {
                C00768e c00768e2 = (C00768e) this.A03;
                int A02 = C00768e.A02(c00768e2);
                int i3 = c00768e2.A03;
                int i4 = c00768e2.A04;
                i = (i3 - i4) + A02;
                do {
                    A07(list, C00768e.A06(c00768e2));
                } while (c00768e2.A03 - i4 < i);
                A02(i);
                return;
            }
            throw new C8R();
        }
        AnonymousClass56 anonymousClass56 = (AnonymousClass56) list;
        int i5 = this.A02 & 7;
        if (i5 == 0) {
            do {
                AbstractC0140Li abstractC0140Li2 = this.A03;
                C00768e c00768e3 = (C00768e) abstractC0140Li2;
                anonymousClass56.A03(C00768e.A06(c00768e3));
                if (c00768e3.A03 == c00768e3.A02) {
                    return;
                } else {
                    A08 = abstractC0140Li2.A08();
                }
            } while (A08 == this.A02);
            this.A01 = A08;
            return;
        }
        if (i5 == 2) {
            C00768e c00768e4 = (C00768e) this.A03;
            int A022 = C00768e.A02(c00768e4);
            int i6 = c00768e4.A03;
            int i7 = c00768e4.A04;
            i = (i6 - i7) + A022;
            do {
                anonymousClass56.A03(C00768e.A06(c00768e4));
            } while (c00768e4.A03 - i7 < i);
            A02(i);
            return;
        }
        throw new C8R();
    }

    public C8d(AbstractC0140Li abstractC0140Li) {
        this.A03 = abstractC0140Li;
        abstractC0140Li.A01 = this;
    }

    public static void A05(C00768e c00768e, List list) {
        list.add(Integer.valueOf(C00768e.A02(c00768e)));
    }

    public static void A07(List list, long j) {
        list.add(Long.valueOf(j));
    }
}
