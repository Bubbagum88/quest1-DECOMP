package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.Multisets$ImmutableEntry;
import java.util.Comparator;

/* renamed from: X.0YA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0YA {
    public int A00;
    public int A01;
    public int A02;
    public long A03;
    public C0YA A04;
    public C0YA A05;
    public C0YA A06;
    public C0YA A07;
    public final Object A08;

    /* JADX WARN: Removed duplicated region for block: B:15:0x003d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0YA A0E(java.lang.Object r9, java.util.Comparator r10, int[] r11, int r12, int r13) {
        /*
            r8 = this;
            r7 = r13
            java.lang.Object r0 = r8.A08
            r3 = r9
            r4 = r10
            int r0 = r10.compare(r9, r0)
            r1 = 0
            r5 = r11
            r6 = r12
            if (r0 >= 0) goto L23
            X.0YA r2 = r8.A04
            if (r2 != 0) goto L1c
            r11[r1] = r1
            if (r12 != 0) goto L74
            if (r13 <= 0) goto L74
            r8.A08(r9, r13)
            return r8
        L1c:
            X.0YA r0 = r2.A0E(r3, r4, r5, r6, r7)
            r8.A04 = r0
            goto L39
        L23:
            if (r0 <= 0) goto L5d
            X.0YA r2 = r8.A06
            if (r2 != 0) goto L33
            r11[r1] = r1
            if (r12 != 0) goto L74
            if (r13 <= 0) goto L74
            r8.A09(r9, r13)
            return r8
        L33:
            X.0YA r0 = r2.A0E(r3, r4, r5, r6, r7)
            r8.A06 = r0
        L39:
            r1 = r11[r1]
            if (r1 != r12) goto L4f
            if (r13 != 0) goto L54
            if (r1 == 0) goto L47
            int r0 = r8.A00
            int r0 = r0 + (-1)
        L45:
            r8.A00 = r0
        L47:
            long r2 = r8.A03
            int r7 = r13 - r1
            long r0 = (long) r7
            long r2 = r2 + r0
            r8.A03 = r2
        L4f:
            X.0YA r0 = r8.A01()
            return r0
        L54:
            if (r13 <= 0) goto L47
            if (r1 != 0) goto L47
            int r0 = r8.A00
            int r0 = r0 + 1
            goto L45
        L5d:
            int r0 = r8.A01
            r11[r1] = r0
            if (r12 != r0) goto L74
            if (r13 != 0) goto L6a
            X.0YA r0 = r8.A00()
            return r0
        L6a:
            long r2 = r8.A03
            int r0 = r13 - r0
            long r0 = (long) r0
            long r2 = r2 + r0
            r8.A03 = r2
            r8.A01 = r13
        L74:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0YA.A0E(java.lang.Object, java.util.Comparator, int[], int, int):X.0YA");
    }

    private C0YA A00() {
        C0YA c0ya;
        int i = this.A01;
        this.A01 = 0;
        C0YA c0ya2 = this.A05;
        C0YA c0ya3 = this.A07;
        c0ya2.A07 = c0ya3;
        c0ya3.A05 = c0ya2;
        C0YA c0ya4 = this.A04;
        if (c0ya4 == null) {
            return this.A06;
        }
        C0YA c0ya5 = this.A06;
        if (c0ya5 == null) {
            return c0ya4;
        }
        if (c0ya4.A02 >= c0ya5.A02) {
            c0ya = this.A05;
            c0ya.A04 = c0ya4.A02(c0ya);
            c0ya.A06 = this.A06;
        } else {
            c0ya = this.A07;
            c0ya.A06 = c0ya5.A03(c0ya);
            c0ya.A04 = this.A04;
        }
        c0ya.A00 = this.A00 - 1;
        c0ya.A03 = this.A03 - i;
        return c0ya.A01();
    }

    private C0YA A01() {
        C0YA c0ya = this.A04;
        int i = c0ya == null ? 0 : c0ya.A02;
        C0YA c0ya2 = this.A06;
        int i2 = i - (c0ya2 == null ? 0 : c0ya2.A02);
        if (i2 == -2) {
            C0YA c0ya3 = c0ya2.A04;
            int i3 = c0ya3 == null ? 0 : c0ya3.A02;
            C0YA c0ya4 = c0ya2.A06;
            if (i3 - (c0ya4 == null ? 0 : c0ya4.A02) > 0) {
                if (c0ya3 == null) {
                    throw new IllegalStateException();
                }
                c0ya2.A04 = c0ya3.A06;
                c0ya3.A06 = c0ya2;
                A07(c0ya2, c0ya3);
                this.A06 = c0ya3;
                c0ya2 = c0ya3;
            }
            this.A06 = c0ya2.A04;
            c0ya2.A04 = this;
            A07(this, c0ya2);
            return c0ya2;
        }
        if (i2 != 2) {
            A06();
            return this;
        }
        C0YA c0ya5 = c0ya.A04;
        int i4 = c0ya5 == null ? 0 : c0ya5.A02;
        C0YA c0ya6 = c0ya.A06;
        if (i4 - (c0ya6 == null ? 0 : c0ya6.A02) < 0) {
            if (c0ya6 == null) {
                throw new IllegalStateException();
            }
            c0ya.A06 = c0ya6.A04;
            c0ya6.A04 = c0ya;
            A07(c0ya, c0ya6);
            this.A04 = c0ya6;
            c0ya = c0ya6;
        }
        C0YA c0ya7 = c0ya;
        this.A04 = c0ya.A06;
        c0ya.A06 = this;
        A07(this, c0ya);
        return c0ya7;
    }

    private C0YA A02(C0YA c0ya) {
        C0YA c0ya2 = this.A06;
        if (c0ya2 == null) {
            return this.A04;
        }
        this.A06 = c0ya2.A02(c0ya);
        this.A00--;
        this.A03 -= c0ya.A01;
        return A01();
    }

    private C0YA A03(C0YA c0ya) {
        C0YA c0ya2 = this.A04;
        if (c0ya2 == null) {
            return this.A06;
        }
        this.A04 = c0ya2.A03(c0ya);
        this.A00--;
        this.A03 -= c0ya.A01;
        return A01();
    }

    public static C0YA A04(C0YA c0ya, Object obj, Comparator comparator) {
        int compare = comparator.compare(obj, c0ya.A08);
        if (compare < 0) {
            C0YA c0ya2 = c0ya.A04;
            if (c0ya2 != null) {
                C0YA A04 = A04(c0ya2, obj, comparator);
                return A04 == null ? c0ya : A04;
            }
        } else if (compare != 0) {
            C0YA c0ya3 = c0ya.A06;
            if (c0ya3 == null) {
                return null;
            }
            return A04(c0ya3, obj, comparator);
        }
        return c0ya;
    }

    public static C0YA A05(C0YA c0ya, Object obj, Comparator comparator) {
        int compare = comparator.compare(obj, c0ya.A08);
        if (compare > 0) {
            C0YA c0ya2 = c0ya.A06;
            if (c0ya2 != null) {
                C0YA A05 = A05(c0ya2, obj, comparator);
                return A05 == null ? c0ya : A05;
            }
        } else if (compare != 0) {
            C0YA c0ya3 = c0ya.A04;
            if (c0ya3 == null) {
                return null;
            }
            return A05(c0ya3, obj, comparator);
        }
        return c0ya;
    }

    private void A06() {
        C0YA c0ya = this.A04;
        int i = c0ya == null ? 0 : c0ya.A02;
        C0YA c0ya2 = this.A06;
        this.A02 = Math.max(i, c0ya2 == null ? 0 : c0ya2.A02) + 1;
    }

    public static void A07(C0YA c0ya, C0YA c0ya2) {
        c0ya2.A03 = c0ya.A03;
        c0ya2.A00 = c0ya.A00;
        C0YA c0ya3 = c0ya.A04;
        int i = (c0ya3 == null ? 0 : c0ya3.A00) + 1;
        C0YA c0ya4 = c0ya.A06;
        c0ya.A00 = i + (c0ya4 == null ? 0 : c0ya4.A00);
        c0ya.A03 = c0ya.A01 + (c0ya3 == null ? 0L : c0ya3.A03) + (c0ya4 == null ? 0L : c0ya4.A03);
        c0ya.A06();
        c0ya2.A06();
    }

    private void A08(Object obj, int i) {
        C0YA c0ya = new C0YA(obj, i);
        this.A04 = c0ya;
        C0YA c0ya2 = this.A05;
        c0ya2.A07 = c0ya;
        c0ya.A05 = c0ya2;
        c0ya.A07 = this;
        this.A05 = c0ya;
        this.A02 = Math.max(2, this.A02);
        this.A00++;
        this.A03 += i;
    }

    private void A09(Object obj, int i) {
        C0YA c0ya = new C0YA(obj, i);
        this.A06 = c0ya;
        C0YA c0ya2 = this.A07;
        this.A07 = c0ya;
        c0ya.A05 = this;
        c0ya.A07 = c0ya2;
        c0ya2.A05 = c0ya;
        this.A02 = Math.max(2, this.A02);
        this.A00++;
        this.A03 += i;
    }

    public final int A0A(Object obj, Comparator comparator) {
        C0YA c0ya;
        int compare = comparator.compare(obj, this.A08);
        if (compare < 0) {
            c0ya = this.A04;
        } else {
            if (compare <= 0) {
                return this.A01;
            }
            c0ya = this.A06;
        }
        if (c0ya != null) {
            return c0ya.A0A(obj, comparator);
        }
        return 0;
    }

    public final C0YA A0B(Object obj, Comparator comparator, int[] iArr, int i) {
        int i2;
        C0YA A0B;
        int compare = comparator.compare(obj, this.A08);
        if (compare < 0) {
            C0YA c0ya = this.A04;
            if (c0ya == null) {
                iArr[0] = 0;
                A08(obj, i);
                return this;
            }
            i2 = c0ya.A02;
            A0B = c0ya.A0B(obj, comparator, iArr, i);
            this.A04 = A0B;
        } else {
            if (compare <= 0) {
                int i3 = this.A01;
                iArr[0] = i3;
                long j = i;
                Preconditions.checkArgument(((long) i3) + j <= 2147483647L);
                this.A01 += i;
                this.A03 += j;
                return this;
            }
            C0YA c0ya2 = this.A06;
            if (c0ya2 == null) {
                iArr[0] = 0;
                A09(obj, i);
                return this;
            }
            i2 = c0ya2.A02;
            A0B = c0ya2.A0B(obj, comparator, iArr, i);
            this.A06 = A0B;
        }
        if (iArr[0] == 0) {
            this.A00++;
        }
        this.A03 += i;
        if (A0B.A02 != i2) {
            return A01();
        }
        return this;
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0028, code lost:
    
        if (r1 > 0) goto L15;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0YA A0C(java.lang.Object r5, java.util.Comparator r6, int[] r7, int r8) {
        /*
            r4 = this;
            java.lang.Object r0 = r4.A08
            int r0 = r6.compare(r5, r0)
            r1 = 0
            if (r0 >= 0) goto L1a
            X.0YA r0 = r4.A04
            if (r0 == 0) goto L41
            X.0YA r0 = r0.A0C(r5, r6, r7, r8)
            r4.A04 = r0
            r1 = r7[r1]
            if (r1 > 0) goto L2a
            if (r1 != 0) goto L38
            return r4
        L1a:
            if (r0 <= 0) goto L44
            X.0YA r0 = r4.A06
            if (r0 == 0) goto L41
            X.0YA r0 = r0.A0C(r5, r6, r7, r8)
            r4.A06 = r0
            r1 = r7[r1]
            if (r1 <= 0) goto L38
        L2a:
            if (r8 < r1) goto L3d
            int r0 = r4.A00
            int r0 = r0 + (-1)
            r4.A00 = r0
            long r2 = r4.A03
            long r0 = (long) r1
        L35:
            long r2 = r2 - r0
            r4.A03 = r2
        L38:
            X.0YA r0 = r4.A01()
            return r0
        L3d:
            long r2 = r4.A03
            long r0 = (long) r8
            goto L35
        L41:
            r7[r1] = r1
            return r4
        L44:
            int r0 = r4.A01
            r7[r1] = r0
            if (r8 < r0) goto L4f
            X.0YA r0 = r4.A00()
            return r0
        L4f:
            int r0 = r0 - r8
            r4.A01 = r0
            long r2 = r4.A03
            long r0 = (long) r8
            long r2 = r2 - r0
            r4.A03 = r2
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0YA.A0C(java.lang.Object, java.util.Comparator, int[], int):X.0YA");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x004a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0YA A0D(java.lang.Object r5, java.util.Comparator r6, int[] r7, int r8) {
        /*
            r4 = this;
            java.lang.Object r0 = r4.A08
            int r0 = r6.compare(r5, r0)
            r1 = 0
            if (r0 >= 0) goto L15
            X.0YA r0 = r4.A04
            if (r0 != 0) goto L23
            r7[r1] = r1
            if (r8 <= 0) goto L14
            r4.A08(r5, r8)
        L14:
            return r4
        L15:
            if (r0 <= 0) goto L55
            X.0YA r0 = r4.A06
            if (r0 != 0) goto L2a
            r7[r1] = r1
            if (r8 <= 0) goto L14
            r4.A09(r5, r8)
            return r4
        L23:
            X.0YA r0 = r0.A0D(r5, r6, r7, r8)
            r4.A04 = r0
            goto L30
        L2a:
            X.0YA r0 = r0.A0D(r5, r6, r7, r8)
            r4.A06 = r0
        L30:
            if (r8 != 0) goto L4a
            r0 = r7[r1]
            if (r0 == 0) goto L3c
            int r0 = r4.A00
            int r0 = r0 + (-1)
        L3a:
            r4.A00 = r0
        L3c:
            long r2 = r4.A03
            r0 = r7[r1]
            int r8 = r8 - r0
            long r0 = (long) r8
            long r2 = r2 + r0
            r4.A03 = r2
            X.0YA r0 = r4.A01()
            return r0
        L4a:
            if (r8 <= 0) goto L3c
            r0 = r7[r1]
            if (r0 != 0) goto L3c
            int r0 = r4.A00
            int r0 = r0 + 1
            goto L3a
        L55:
            int r0 = r4.A01
            r7[r1] = r0
            if (r8 != 0) goto L60
            X.0YA r0 = r4.A00()
            return r0
        L60:
            long r2 = r4.A03
            int r0 = r8 - r0
            long r0 = (long) r0
            long r2 = r2 + r0
            r4.A03 = r2
            r4.A01 = r8
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0YA.A0D(java.lang.Object, java.util.Comparator, int[], int):X.0YA");
    }

    public final String toString() {
        return new Multisets$ImmutableEntry(this.A08, this.A01).toString();
    }

    public C0YA(Object obj, int i) {
        Preconditions.checkArgument(AnonymousClass000.A1R(i));
        this.A08 = obj;
        this.A01 = i;
        this.A03 = i;
        this.A00 = 1;
        this.A02 = 1;
        this.A04 = null;
        this.A06 = null;
    }
}
