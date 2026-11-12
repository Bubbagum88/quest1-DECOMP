package kotlin;

import com.google.common.base.Preconditions;
import com.google.common.collect.Multisets$ImmutableEntry;
import java.util.Comparator;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0ip, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04140ip<E> {
    public int A00;
    public int A01;
    public int A02;
    public long A03;

    @NullableDecl
    public C04140ip<E> A04;

    @NullableDecl
    public C04140ip<E> A05;

    @NullableDecl
    public C04140ip<E> A06;

    @NullableDecl
    public C04140ip<E> A07;

    @NullableDecl
    public final E A08;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Comparator<-TE;>;TE;II[I)LX/0ip<TE;>; */
    /* JADX WARN: Removed duplicated region for block: B:23:0x003d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C04140ip A0E(java.lang.Object r9, @org.checkerframework.checker.nullness.compatqual.NullableDecl java.util.Comparator r10, int[] r11, int r12, int r13) {
        /*
            r8 = this;
            r7 = r13
            E r0 = r8.A08
            r3 = r9
            r4 = r10
            int r0 = r10.compare(r9, r0)
            r1 = 0
            r5 = r11
            r6 = r12
            if (r0 >= 0) goto L1c
            X.0ip<E> r2 = r8.A04
            if (r2 != 0) goto L33
            r11[r1] = r1
            if (r12 != 0) goto L74
            if (r13 <= 0) goto L74
            r8.A08(r9, r13)
            return r8
        L1c:
            if (r0 <= 0) goto L5d
            X.0ip<E> r2 = r8.A06
            if (r2 != 0) goto L2c
            r11[r1] = r1
            if (r12 != 0) goto L74
            if (r13 <= 0) goto L74
            r8.A09(r9, r13)
            return r8
        L2c:
            X.0ip r0 = r2.A0E(r3, r4, r5, r6, r7)
            r8.A06 = r0
            goto L39
        L33:
            X.0ip r0 = r2.A0E(r3, r4, r5, r6, r7)
            r8.A04 = r0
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
            X.0ip r0 = r8.A01()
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
            X.0ip r0 = r8.A00()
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C04140ip.A0E(java.lang.Object, java.util.Comparator, int[], int, int):X.0ip");
    }

    private C04140ip<E> A00() {
        C04140ip<E> c04140ip;
        int i = this.A01;
        this.A01 = 0;
        C04140ip<E> c04140ip2 = this.A05;
        C04140ip<E> c04140ip3 = this.A07;
        c04140ip2.A07 = c04140ip3;
        c04140ip3.A05 = c04140ip2;
        C04140ip<E> c04140ip4 = this.A04;
        if (c04140ip4 == null) {
            return this.A06;
        }
        C04140ip<E> c04140ip5 = this.A06;
        if (c04140ip5 == null) {
            return c04140ip4;
        }
        if (c04140ip4.A02 >= c04140ip5.A02) {
            c04140ip = this.A05;
            c04140ip.A04 = c04140ip4.A02(c04140ip);
            c04140ip.A06 = this.A06;
        } else {
            c04140ip = this.A07;
            c04140ip.A06 = c04140ip5.A03(c04140ip);
            c04140ip.A04 = this.A04;
        }
        c04140ip.A00 = this.A00 - 1;
        c04140ip.A03 = this.A03 - i;
        return c04140ip.A01();
    }

    private C04140ip<E> A01() {
        C04140ip<E> c04140ip = this.A04;
        int i = c04140ip == null ? 0 : c04140ip.A02;
        C04140ip<E> c04140ip2 = this.A06;
        int i2 = i - (c04140ip2 == null ? 0 : c04140ip2.A02);
        if (i2 == -2) {
            C04140ip<E> c04140ip3 = c04140ip2.A04;
            int i3 = c04140ip3 == null ? 0 : c04140ip3.A02;
            C04140ip<E> c04140ip4 = c04140ip2.A06;
            if (i3 - (c04140ip4 == null ? 0 : c04140ip4.A02) > 0) {
                Preconditions.checkState(AnonymousClass000.A1I(c04140ip3));
                c04140ip2.A04 = c04140ip3.A06;
                c04140ip3.A06 = c04140ip2;
                A07(c04140ip2, c04140ip3);
                this.A06 = c04140ip3;
                c04140ip2 = c04140ip3;
            }
            C04140ip<E> c04140ip5 = c04140ip2;
            this.A06 = c04140ip2.A04;
            c04140ip2.A04 = this;
            A07(this, c04140ip2);
            return c04140ip5;
        }
        if (i2 != 2) {
            A06();
            return this;
        }
        C04140ip<E> c04140ip6 = c04140ip.A04;
        int i4 = c04140ip6 == null ? 0 : c04140ip6.A02;
        C04140ip<E> c04140ip7 = c04140ip.A06;
        if (i4 - (c04140ip7 == null ? 0 : c04140ip7.A02) < 0) {
            Preconditions.checkState(AnonymousClass000.A1I(c04140ip7));
            c04140ip.A06 = c04140ip7.A04;
            c04140ip7.A04 = c04140ip;
            A07(c04140ip, c04140ip7);
            this.A04 = c04140ip7;
            c04140ip = c04140ip7;
        }
        this.A04 = c04140ip.A06;
        c04140ip.A06 = this;
        A07(this, c04140ip);
        return c04140ip;
    }

    private C04140ip<E> A02(C04140ip<E> c04140ip) {
        C04140ip<E> c04140ip2 = this.A06;
        if (c04140ip2 == null) {
            return this.A04;
        }
        this.A06 = c04140ip2.A02(c04140ip);
        this.A00--;
        this.A03 -= c04140ip.A01;
        return A01();
    }

    private C04140ip<E> A03(C04140ip<E> c04140ip) {
        C04140ip<E> c04140ip2 = this.A04;
        if (c04140ip2 == null) {
            return this.A06;
        }
        this.A04 = c04140ip2.A03(c04140ip);
        this.A00--;
        this.A03 -= c04140ip.A01;
        return A01();
    }

    @NullableDecl
    public static C04140ip A04(C04140ip c04140ip, Object obj, Comparator comparator) {
        C04140ip c04140ipA04;
        int iCompare = comparator.compare(obj, c04140ip.A08);
        if (iCompare < 0) {
            C04140ip<E> c04140ip2 = c04140ip.A04;
            return (c04140ip2 == null || (c04140ipA04 = A04(c04140ip2, obj, comparator)) == null) ? c04140ip : c04140ipA04;
        }
        if (iCompare != 0) {
            C04140ip<E> c04140ip3 = c04140ip.A06;
            if (c04140ip3 == null) {
                return null;
            }
            return A04(c04140ip3, obj, comparator);
        }
        return c04140ip;
    }

    @NullableDecl
    public static C04140ip A05(C04140ip c04140ip, Object obj, Comparator comparator) {
        C04140ip c04140ipA05;
        int iCompare = comparator.compare(obj, c04140ip.A08);
        if (iCompare > 0) {
            C04140ip<E> c04140ip2 = c04140ip.A06;
            return (c04140ip2 == null || (c04140ipA05 = A05(c04140ip2, obj, comparator)) == null) ? c04140ip : c04140ipA05;
        }
        if (iCompare != 0) {
            C04140ip<E> c04140ip3 = c04140ip.A04;
            if (c04140ip3 == null) {
                return null;
            }
            return A05(c04140ip3, obj, comparator);
        }
        return c04140ip;
    }

    private void A06() {
        C04140ip<E> c04140ip = this.A04;
        int i = c04140ip == null ? 0 : c04140ip.A02;
        C04140ip<E> c04140ip2 = this.A06;
        this.A02 = Math.max(i, c04140ip2 == null ? 0 : c04140ip2.A02) + 1;
    }

    public static void A07(C04140ip c04140ip, C04140ip c04140ip2) {
        c04140ip2.A03 = c04140ip.A03;
        c04140ip2.A00 = c04140ip.A00;
        C04140ip<E> c04140ip3 = c04140ip.A04;
        int i = (c04140ip3 == null ? 0 : c04140ip3.A00) + 1;
        C04140ip<E> c04140ip4 = c04140ip.A06;
        c04140ip.A00 = i + (c04140ip4 == null ? 0 : c04140ip4.A00);
        c04140ip.A03 = c04140ip.A01 + (c04140ip3 == null ? 0L : c04140ip3.A03) + (c04140ip4 == null ? 0L : c04140ip4.A03);
        c04140ip.A06();
        c04140ip2.A06();
    }

    /* JADX WARN: Incorrect return type in method signature: (TE;I)LX/0ip<TE;>; */
    private void A08(Object obj, int i) {
        C04140ip<E> c04140ip = new C04140ip<>(obj, i);
        this.A04 = c04140ip;
        C04140ip<E> c04140ip2 = this.A05;
        c04140ip2.A07 = c04140ip;
        c04140ip.A05 = c04140ip2;
        c04140ip.A07 = this;
        this.A05 = c04140ip;
        this.A02 = Math.max(2, this.A02);
        this.A00++;
        this.A03 += i;
    }

    /* JADX WARN: Incorrect return type in method signature: (TE;I)LX/0ip<TE;>; */
    private void A09(Object obj, int i) {
        C04140ip<E> c04140ip = new C04140ip<>(obj, i);
        this.A06 = c04140ip;
        C04140ip<E> c04140ip2 = this.A07;
        this.A07 = c04140ip;
        c04140ip.A05 = this;
        c04140ip.A07 = c04140ip2;
        c04140ip2.A05 = c04140ip;
        this.A02 = Math.max(2, this.A02);
        this.A00++;
        this.A03 += i;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Comparator<-TE;>;TE;)I */
    public final int A0A(Object obj, Comparator comparator) {
        C04140ip<E> c04140ip;
        int iCompare = comparator.compare(obj, this.A08);
        if (iCompare < 0) {
            c04140ip = this.A04;
        } else {
            if (iCompare <= 0) {
                return this.A01;
            }
            c04140ip = this.A06;
        }
        if (c04140ip != null) {
            return c04140ip.A0A(obj, comparator);
        }
        return 0;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Comparator<-TE;>;TE;I[I)LX/0ip<TE;>; */
    public final C04140ip A0B(Object obj, @NullableDecl Comparator comparator, int[] iArr, int i) {
        int i2;
        C04140ip<E> c04140ipA0B;
        int iCompare = comparator.compare(obj, this.A08);
        if (iCompare < 0) {
            C04140ip<E> c04140ip = this.A04;
            if (c04140ip == null) {
                iArr[0] = 0;
                A08(obj, i);
                return this;
            }
            i2 = c04140ip.A02;
            c04140ipA0B = c04140ip.A0B(obj, comparator, iArr, i);
            this.A04 = c04140ipA0B;
        } else {
            if (iCompare <= 0) {
                int i3 = this.A01;
                iArr[0] = i3;
                long j = i;
                Preconditions.checkArgument(((long) i3) + j <= 2147483647L);
                this.A01 += i;
                this.A03 += j;
                return this;
            }
            C04140ip<E> c04140ip2 = this.A06;
            if (c04140ip2 == null) {
                iArr[0] = 0;
                A09(obj, i);
                return this;
            }
            i2 = c04140ip2.A02;
            c04140ipA0B = c04140ip2.A0B(obj, comparator, iArr, i);
            this.A06 = c04140ipA0B;
        }
        if (iArr[0] == 0) {
            this.A00++;
        }
        this.A03 += i;
        if (c04140ipA0B.A02 != i2) {
            return A01();
        }
        return this;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Comparator<-TE;>;TE;I[I)LX/0ip<TE;>; */
    /* JADX WARN: Removed duplicated region for block: B:15:0x002a A[PHI: r1
  0x002a: PHI (r1v2 int) = (r1v1 int), (r1v3 int) binds: [B:14:0x0028, B:7:0x0015] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C04140ip A0C(java.lang.Object r5, @org.checkerframework.checker.nullness.compatqual.NullableDecl java.util.Comparator r6, int[] r7, int r8) {
        /*
            r4 = this;
            E r0 = r4.A08
            int r0 = r6.compare(r5, r0)
            r1 = 0
            if (r0 >= 0) goto L1a
            X.0ip<E> r0 = r4.A04
            if (r0 == 0) goto L41
            X.0ip r0 = r0.A0C(r5, r6, r7, r8)
            r4.A04 = r0
            r1 = r7[r1]
            if (r1 > 0) goto L2a
            if (r1 != 0) goto L38
            return r4
        L1a:
            if (r0 <= 0) goto L44
            X.0ip<E> r0 = r4.A06
            if (r0 == 0) goto L41
            X.0ip r0 = r0.A0C(r5, r6, r7, r8)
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
            X.0ip r0 = r4.A01()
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
            X.0ip r0 = r4.A00()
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C04140ip.A0C(java.lang.Object, java.util.Comparator, int[], int):X.0ip");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Comparator<-TE;>;TE;I[I)LX/0ip<TE;>; */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x004a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C04140ip A0D(java.lang.Object r5, @org.checkerframework.checker.nullness.compatqual.NullableDecl java.util.Comparator r6, int[] r7, int r8) {
        /*
            r4 = this;
            E r0 = r4.A08
            int r0 = r6.compare(r5, r0)
            r1 = 0
            if (r0 >= 0) goto L15
            X.0ip<E> r0 = r4.A04
            if (r0 != 0) goto L2a
            r7[r1] = r1
            if (r8 <= 0) goto L14
            r4.A08(r5, r8)
        L14:
            return r4
        L15:
            if (r0 <= 0) goto L55
            X.0ip<E> r0 = r4.A06
            if (r0 != 0) goto L23
            r7[r1] = r1
            if (r8 <= 0) goto L14
            r4.A09(r5, r8)
            return r4
        L23:
            X.0ip r0 = r0.A0D(r5, r6, r7, r8)
            r4.A06 = r0
            goto L30
        L2a:
            X.0ip r0 = r0.A0D(r5, r6, r7, r8)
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
            X.0ip r0 = r4.A01()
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
            X.0ip r0 = r4.A00()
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C04140ip.A0D(java.lang.Object, java.util.Comparator, int[], int):X.0ip");
    }

    public final String toString() {
        return new Multisets$ImmutableEntry(this.A08, this.A01).toString();
    }

    public C04140ip(@NullableDecl E e, int i) {
        Preconditions.checkArgument(AnonymousClass000.A1D(i));
        this.A08 = e;
        this.A01 = i;
        this.A03 = i;
        this.A00 = 1;
        this.A02 = 1;
        this.A04 = null;
        this.A06 = null;
    }
}
