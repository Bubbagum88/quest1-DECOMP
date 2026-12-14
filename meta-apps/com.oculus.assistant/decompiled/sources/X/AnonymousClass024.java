package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.Multisets$ImmutableEntry;
import java.util.Comparator;

/* renamed from: X.024, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass024 {
    public int A00;
    public int A01;
    public int A02;
    public long A03;
    public AnonymousClass024 A04;
    public AnonymousClass024 A05;
    public AnonymousClass024 A06;
    public AnonymousClass024 A07;
    public final Object A08;

    /* JADX WARN: Removed duplicated region for block: B:14:0x004a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.AnonymousClass024 A0E(java.lang.Object r9, java.util.Comparator r10, int[] r11, int r12, int r13) {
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
            if (r0 >= 0) goto L1c
            X.024 r2 = r8.A04
            if (r2 != 0) goto L40
            r11[r1] = r1
            if (r12 != 0) goto L1b
            if (r13 <= 0) goto L1b
            r8.A08(r9, r13)
        L1b:
            return r8
        L1c:
            if (r0 <= 0) goto L2c
            X.024 r2 = r8.A06
            if (r2 != 0) goto L39
            r11[r1] = r1
            if (r12 != 0) goto L1b
            if (r13 <= 0) goto L1b
            r8.A09(r9, r13)
            return r8
        L2c:
            int r0 = r8.A01
            r11[r1] = r0
            if (r12 != r0) goto L1b
            if (r13 != 0) goto L6a
            X.024 r8 = r8.A00()
            return r8
        L39:
            X.024 r0 = r2.A0E(r3, r4, r5, r6, r7)
            r8.A06 = r0
            goto L46
        L40:
            X.024 r0 = r2.A0E(r3, r4, r5, r6, r7)
            r8.A04 = r0
        L46:
            r1 = r11[r1]
            if (r1 != r12) goto L5c
            if (r13 != 0) goto L61
            if (r1 == 0) goto L54
            int r0 = r8.A00
            int r0 = r0 + (-1)
        L52:
            r8.A00 = r0
        L54:
            long r2 = r8.A03
            int r7 = r13 - r1
            long r0 = (long) r7
            long r2 = r2 + r0
            r8.A03 = r2
        L5c:
            X.024 r8 = r8.A01()
            return r8
        L61:
            if (r13 <= 0) goto L54
            if (r1 != 0) goto L54
            int r0 = r8.A00
            int r0 = r0 + 1
            goto L52
        L6a:
            long r2 = r8.A03
            int r0 = r13 - r0
            long r0 = (long) r0
            long r2 = r2 + r0
            r8.A03 = r2
            r8.A01 = r13
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass024.A0E(java.lang.Object, java.util.Comparator, int[], int, int):X.024");
    }

    private AnonymousClass024 A00() {
        AnonymousClass024 anonymousClass024;
        int i = this.A01;
        this.A01 = 0;
        AnonymousClass024 anonymousClass0242 = this.A05;
        AnonymousClass024 anonymousClass0243 = this.A07;
        anonymousClass0242.A07 = anonymousClass0243;
        anonymousClass0243.A05 = anonymousClass0242;
        AnonymousClass024 anonymousClass0244 = this.A04;
        if (anonymousClass0244 == null) {
            return this.A06;
        }
        AnonymousClass024 anonymousClass0245 = this.A06;
        if (anonymousClass0245 == null) {
            return anonymousClass0244;
        }
        if (anonymousClass0244.A02 >= anonymousClass0245.A02) {
            anonymousClass024 = this.A05;
            anonymousClass024.A04 = anonymousClass0244.A02(anonymousClass024);
            anonymousClass024.A06 = this.A06;
        } else {
            anonymousClass024 = this.A07;
            anonymousClass024.A06 = anonymousClass0245.A03(anonymousClass024);
            anonymousClass024.A04 = this.A04;
        }
        anonymousClass024.A00 = this.A00 - 1;
        anonymousClass024.A03 = this.A03 - i;
        return anonymousClass024.A01();
    }

    private AnonymousClass024 A01() {
        AnonymousClass024 anonymousClass024 = this.A04;
        int i = anonymousClass024 == null ? 0 : anonymousClass024.A02;
        AnonymousClass024 anonymousClass0242 = this.A06;
        int i2 = i - (anonymousClass0242 == null ? 0 : anonymousClass0242.A02);
        if (i2 == -2) {
            AnonymousClass024 anonymousClass0243 = anonymousClass0242.A04;
            int i3 = anonymousClass0243 == null ? 0 : anonymousClass0243.A02;
            AnonymousClass024 anonymousClass0244 = anonymousClass0242.A06;
            if (i3 - (anonymousClass0244 == null ? 0 : anonymousClass0244.A02) > 0) {
                Preconditions.checkState(AnonymousClass000.A0l(anonymousClass0243));
                anonymousClass0242.A04 = anonymousClass0243.A06;
                anonymousClass0243.A06 = anonymousClass0242;
                A07(anonymousClass0242, anonymousClass0243);
                this.A06 = anonymousClass0243;
                anonymousClass0242 = anonymousClass0243;
            }
            AnonymousClass024 anonymousClass0245 = anonymousClass0242;
            this.A06 = anonymousClass0242.A04;
            anonymousClass0242.A04 = this;
            A07(this, anonymousClass0242);
            return anonymousClass0245;
        }
        if (i2 != 2) {
            A06();
            return this;
        }
        AnonymousClass024 anonymousClass0246 = anonymousClass024.A04;
        int i4 = anonymousClass0246 == null ? 0 : anonymousClass0246.A02;
        AnonymousClass024 anonymousClass0247 = anonymousClass024.A06;
        if (i4 - (anonymousClass0247 == null ? 0 : anonymousClass0247.A02) < 0) {
            Preconditions.checkState(AnonymousClass000.A0l(anonymousClass0247));
            anonymousClass024.A06 = anonymousClass0247.A04;
            anonymousClass0247.A04 = anonymousClass024;
            A07(anonymousClass024, anonymousClass0247);
            this.A04 = anonymousClass0247;
            anonymousClass024 = anonymousClass0247;
        }
        this.A04 = anonymousClass024.A06;
        anonymousClass024.A06 = this;
        A07(this, anonymousClass024);
        return anonymousClass024;
    }

    private AnonymousClass024 A02(AnonymousClass024 anonymousClass024) {
        AnonymousClass024 anonymousClass0242 = this.A06;
        if (anonymousClass0242 == null) {
            return this.A04;
        }
        this.A06 = anonymousClass0242.A02(anonymousClass024);
        this.A00--;
        this.A03 -= anonymousClass024.A01;
        return A01();
    }

    private AnonymousClass024 A03(AnonymousClass024 anonymousClass024) {
        AnonymousClass024 anonymousClass0242 = this.A04;
        if (anonymousClass0242 == null) {
            return this.A06;
        }
        this.A04 = anonymousClass0242.A03(anonymousClass024);
        this.A00--;
        this.A03 -= anonymousClass024.A01;
        return A01();
    }

    public static AnonymousClass024 A04(AnonymousClass024 anonymousClass024, Object obj, Comparator comparator) {
        int compare = comparator.compare(obj, anonymousClass024.A08);
        if (compare < 0) {
            AnonymousClass024 anonymousClass0242 = anonymousClass024.A04;
            if (anonymousClass0242 != null) {
                AnonymousClass024 A04 = A04(anonymousClass0242, obj, comparator);
                return A04 == null ? anonymousClass024 : A04;
            }
        } else if (compare != 0) {
            AnonymousClass024 anonymousClass0243 = anonymousClass024.A06;
            if (anonymousClass0243 == null) {
                return null;
            }
            return A04(anonymousClass0243, obj, comparator);
        }
        return anonymousClass024;
    }

    public static AnonymousClass024 A05(AnonymousClass024 anonymousClass024, Object obj, Comparator comparator) {
        int compare = comparator.compare(obj, anonymousClass024.A08);
        if (compare > 0) {
            AnonymousClass024 anonymousClass0242 = anonymousClass024.A06;
            if (anonymousClass0242 != null) {
                AnonymousClass024 A05 = A05(anonymousClass0242, obj, comparator);
                return A05 == null ? anonymousClass024 : A05;
            }
        } else if (compare != 0) {
            AnonymousClass024 anonymousClass0243 = anonymousClass024.A04;
            if (anonymousClass0243 == null) {
                return null;
            }
            return A05(anonymousClass0243, obj, comparator);
        }
        return anonymousClass024;
    }

    private void A06() {
        AnonymousClass024 anonymousClass024 = this.A04;
        int i = anonymousClass024 == null ? 0 : anonymousClass024.A02;
        AnonymousClass024 anonymousClass0242 = this.A06;
        this.A02 = Math.max(i, anonymousClass0242 == null ? 0 : anonymousClass0242.A02) + 1;
    }

    public static void A07(AnonymousClass024 anonymousClass024, AnonymousClass024 anonymousClass0242) {
        anonymousClass0242.A03 = anonymousClass024.A03;
        anonymousClass0242.A00 = anonymousClass024.A00;
        AnonymousClass024 anonymousClass0243 = anonymousClass024.A04;
        int i = (anonymousClass0243 == null ? 0 : anonymousClass0243.A00) + 1;
        AnonymousClass024 anonymousClass0244 = anonymousClass024.A06;
        anonymousClass024.A00 = i + (anonymousClass0244 == null ? 0 : anonymousClass0244.A00);
        anonymousClass024.A03 = anonymousClass024.A01 + (anonymousClass0243 == null ? 0L : anonymousClass0243.A03) + (anonymousClass0244 == null ? 0L : anonymousClass0244.A03);
        anonymousClass024.A06();
        anonymousClass0242.A06();
    }

    private void A08(Object obj, int i) {
        AnonymousClass024 anonymousClass024 = new AnonymousClass024(obj, i);
        this.A04 = anonymousClass024;
        AnonymousClass024 anonymousClass0242 = this.A05;
        anonymousClass0242.A07 = anonymousClass024;
        anonymousClass024.A05 = anonymousClass0242;
        anonymousClass024.A07 = this;
        this.A05 = anonymousClass024;
        this.A02 = Math.max(2, this.A02);
        this.A00++;
        this.A03 += i;
    }

    private void A09(Object obj, int i) {
        AnonymousClass024 anonymousClass024 = new AnonymousClass024(obj, i);
        this.A06 = anonymousClass024;
        AnonymousClass024 anonymousClass0242 = this.A07;
        this.A07 = anonymousClass024;
        anonymousClass024.A05 = this;
        anonymousClass024.A07 = anonymousClass0242;
        anonymousClass0242.A05 = anonymousClass024;
        this.A02 = Math.max(2, this.A02);
        this.A00++;
        this.A03 += i;
    }

    public final int A0A(Object obj, Comparator comparator) {
        AnonymousClass024 anonymousClass024;
        int compare = comparator.compare(obj, this.A08);
        if (compare < 0) {
            anonymousClass024 = this.A04;
        } else {
            if (compare <= 0) {
                return this.A01;
            }
            anonymousClass024 = this.A06;
        }
        if (anonymousClass024 != null) {
            return anonymousClass024.A0A(obj, comparator);
        }
        return 0;
    }

    public final AnonymousClass024 A0B(Object obj, Comparator comparator, int[] iArr, int i) {
        int i2;
        AnonymousClass024 A0B;
        int compare = comparator.compare(obj, this.A08);
        if (compare < 0) {
            AnonymousClass024 anonymousClass024 = this.A04;
            if (anonymousClass024 == null) {
                iArr[0] = 0;
                A08(obj, i);
                return this;
            }
            i2 = anonymousClass024.A02;
            A0B = anonymousClass024.A0B(obj, comparator, iArr, i);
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
            AnonymousClass024 anonymousClass0242 = this.A06;
            if (anonymousClass0242 == null) {
                iArr[0] = 0;
                A09(obj, i);
                return this;
            }
            i2 = anonymousClass0242.A02;
            A0B = anonymousClass0242.A0B(obj, comparator, iArr, i);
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
    public final X.AnonymousClass024 A0C(java.lang.Object r5, java.util.Comparator r6, int[] r7, int r8) {
        /*
            r4 = this;
            java.lang.Object r0 = r4.A08
            int r0 = r6.compare(r5, r0)
            r1 = 0
            if (r0 >= 0) goto L1a
            X.024 r0 = r4.A04
            if (r0 == 0) goto L41
            X.024 r0 = r0.A0C(r5, r6, r7, r8)
            r4.A04 = r0
            r1 = r7[r1]
            if (r1 > 0) goto L2a
            if (r1 != 0) goto L38
            return r4
        L1a:
            if (r0 <= 0) goto L44
            X.024 r0 = r4.A06
            if (r0 == 0) goto L41
            X.024 r0 = r0.A0C(r5, r6, r7, r8)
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
            X.024 r4 = r4.A01()
            return r4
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
            X.024 r4 = r4.A00()
            return r4
        L4f:
            int r0 = r0 - r8
            r4.A01 = r0
            long r2 = r4.A03
            long r0 = (long) r8
            long r2 = r2 - r0
            r4.A03 = r2
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass024.A0C(java.lang.Object, java.util.Comparator, int[], int):X.024");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x004a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.AnonymousClass024 A0D(java.lang.Object r5, java.util.Comparator r6, int[] r7, int r8) {
        /*
            r4 = this;
            java.lang.Object r0 = r4.A08
            int r0 = r6.compare(r5, r0)
            r1 = 0
            if (r0 >= 0) goto L15
            X.024 r0 = r4.A04
            if (r0 != 0) goto L2a
            r7[r1] = r1
            if (r8 <= 0) goto L14
            r4.A08(r5, r8)
        L14:
            return r4
        L15:
            if (r0 <= 0) goto L55
            X.024 r0 = r4.A06
            if (r0 != 0) goto L23
            r7[r1] = r1
            if (r8 <= 0) goto L14
            r4.A09(r5, r8)
            return r4
        L23:
            X.024 r0 = r0.A0D(r5, r6, r7, r8)
            r4.A06 = r0
            goto L30
        L2a:
            X.024 r0 = r0.A0D(r5, r6, r7, r8)
            r4.A04 = r0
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
            X.024 r4 = r4.A01()
            return r4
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
            X.024 r4 = r4.A00()
            return r4
        L60:
            long r2 = r4.A03
            int r0 = r8 - r0
            long r0 = (long) r0
            long r2 = r2 + r0
            r4.A03 = r2
            r4.A01 = r8
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass024.A0D(java.lang.Object, java.util.Comparator, int[], int):X.024");
    }

    public final String toString() {
        return new Multisets$ImmutableEntry(this.A08, this.A01).toString();
    }

    public AnonymousClass024(Object obj, int i) {
        Preconditions.checkArgument(AnonymousClass000.A0j(i));
        this.A08 = obj;
        this.A01 = i;
        this.A03 = i;
        this.A00 = 1;
        this.A02 = 1;
        this.A04 = null;
        this.A06 = null;
    }
}
