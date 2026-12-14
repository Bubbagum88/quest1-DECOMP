package kotlin;

import com.google.common.base.Preconditions;
import com.google.common.collect.Multisets$ImmutableEntry;
import java.util.Comparator;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.07w, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07w<E> {
    public int A00;
    public int A01;
    public int A02;
    public long A03;

    @NullableDecl
    public C07w<E> A04;

    @NullableDecl
    public C07w<E> A05;

    @NullableDecl
    public C07w<E> A06;

    @NullableDecl
    public C07w<E> A07;

    @NullableDecl
    public final E A08;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Comparator<-TE;>;TE;II[I)LX/07w<TE;>; */
    /* JADX WARN: Removed duplicated region for block: B:15:0x003d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C07w A0E(java.lang.Object r9, @org.checkerframework.checker.nullness.compatqual.NullableDecl java.util.Comparator r10, int[] r11, int r12, int r13) {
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
            if (r0 >= 0) goto L23
            X.07w<E> r2 = r8.A04
            if (r2 != 0) goto L1c
            r11[r1] = r1
            if (r12 != 0) goto L74
            if (r13 <= 0) goto L74
            r8.A08(r9, r13)
            return r8
        L1c:
            X.07w r0 = r2.A0E(r3, r4, r5, r6, r7)
            r8.A04 = r0
            goto L39
        L23:
            if (r0 <= 0) goto L5d
            X.07w<E> r2 = r8.A06
            if (r2 != 0) goto L33
            r11[r1] = r1
            if (r12 != 0) goto L74
            if (r13 <= 0) goto L74
            r8.A09(r9, r13)
            return r8
        L33:
            X.07w r0 = r2.A0E(r3, r4, r5, r6, r7)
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
            X.07w r0 = r8.A01()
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
            X.07w r0 = r8.A00()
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07w.A0E(java.lang.Object, java.util.Comparator, int[], int, int):X.07w");
    }

    private C07w<E> A00() {
        C07w<E> c07w;
        int i = this.A01;
        this.A01 = 0;
        C07w<E> c07w2 = this.A05;
        C07w<E> c07w3 = this.A07;
        c07w2.A07 = c07w3;
        c07w3.A05 = c07w2;
        C07w<E> c07w4 = this.A04;
        if (c07w4 == null) {
            return this.A06;
        }
        C07w<E> c07w5 = this.A06;
        if (c07w5 == null) {
            return c07w4;
        }
        if (c07w4.A02 >= c07w5.A02) {
            c07w = this.A05;
            c07w.A04 = c07w4.A02(c07w);
            c07w.A06 = this.A06;
        } else {
            c07w = this.A07;
            c07w.A06 = c07w5.A03(c07w);
            c07w.A04 = this.A04;
        }
        c07w.A00 = this.A00 - 1;
        c07w.A03 = this.A03 - i;
        return c07w.A01();
    }

    private C07w<E> A01() {
        C07w<E> c07w = this.A04;
        int i = c07w == null ? 0 : c07w.A02;
        C07w<E> c07w2 = this.A06;
        int i2 = i - (c07w2 == null ? 0 : c07w2.A02);
        if (i2 == -2) {
            C07w<E> c07w3 = c07w2.A04;
            int i3 = c07w3 == null ? 0 : c07w3.A02;
            C07w<E> c07w4 = c07w2.A06;
            if (i3 - (c07w4 == null ? 0 : c07w4.A02) > 0) {
                Preconditions.checkState(AnonymousClass001.A1W(c07w3));
                c07w2.A04 = c07w3.A06;
                c07w3.A06 = c07w2;
                A07(c07w2, c07w3);
                this.A06 = c07w3;
                c07w2 = c07w3;
            }
            this.A06 = c07w2.A04;
            c07w2.A04 = this;
            A07(this, c07w2);
            return c07w2;
        }
        if (i2 != 2) {
            A06();
            return this;
        }
        C07w<E> c07w5 = c07w.A04;
        int i4 = c07w5 == null ? 0 : c07w5.A02;
        C07w<E> c07w6 = c07w.A06;
        if (i4 - (c07w6 == null ? 0 : c07w6.A02) < 0) {
            Preconditions.checkState(AnonymousClass001.A1W(c07w6));
            c07w.A06 = c07w6.A04;
            c07w6.A04 = c07w;
            A07(c07w, c07w6);
            this.A04 = c07w6;
            c07w = c07w6;
        }
        C07w<E> c07w7 = c07w;
        this.A04 = c07w.A06;
        c07w.A06 = this;
        A07(this, c07w);
        return c07w7;
    }

    private C07w<E> A02(C07w<E> c07w) {
        C07w<E> c07w2 = this.A06;
        if (c07w2 == null) {
            return this.A04;
        }
        this.A06 = c07w2.A02(c07w);
        this.A00--;
        this.A03 -= c07w.A01;
        return A01();
    }

    private C07w<E> A03(C07w<E> c07w) {
        C07w<E> c07w2 = this.A04;
        if (c07w2 == null) {
            return this.A06;
        }
        this.A04 = c07w2.A03(c07w);
        this.A00--;
        this.A03 -= c07w.A01;
        return A01();
    }

    @NullableDecl
    public static C07w A04(C07w c07w, Object obj, Comparator comparator) {
        int compare = comparator.compare(obj, c07w.A08);
        if (compare < 0) {
            C07w<E> c07w2 = c07w.A04;
            if (c07w2 != null) {
                C07w A04 = A04(c07w2, obj, comparator);
                return A04 == null ? c07w : A04;
            }
        } else if (compare != 0) {
            C07w<E> c07w3 = c07w.A06;
            if (c07w3 == null) {
                return null;
            }
            return A04(c07w3, obj, comparator);
        }
        return c07w;
    }

    @NullableDecl
    public static C07w A05(C07w c07w, Object obj, Comparator comparator) {
        int compare = comparator.compare(obj, c07w.A08);
        if (compare > 0) {
            C07w<E> c07w2 = c07w.A06;
            if (c07w2 != null) {
                C07w A05 = A05(c07w2, obj, comparator);
                return A05 == null ? c07w : A05;
            }
        } else if (compare != 0) {
            C07w<E> c07w3 = c07w.A04;
            if (c07w3 == null) {
                return null;
            }
            return A05(c07w3, obj, comparator);
        }
        return c07w;
    }

    private void A06() {
        C07w<E> c07w = this.A04;
        int i = c07w == null ? 0 : c07w.A02;
        C07w<E> c07w2 = this.A06;
        this.A02 = Math.max(i, c07w2 == null ? 0 : c07w2.A02) + 1;
    }

    public static void A07(C07w c07w, C07w c07w2) {
        c07w2.A03 = c07w.A03;
        c07w2.A00 = c07w.A00;
        C07w<E> c07w3 = c07w.A04;
        int i = (c07w3 == null ? 0 : c07w3.A00) + 1;
        C07w<E> c07w4 = c07w.A06;
        c07w.A00 = i + (c07w4 == null ? 0 : c07w4.A00);
        c07w.A03 = c07w.A01 + (c07w3 == null ? 0L : c07w3.A03) + (c07w4 == null ? 0L : c07w4.A03);
        c07w.A06();
        c07w2.A06();
    }

    /* JADX WARN: Incorrect return type in method signature: (TE;I)LX/07w<TE;>; */
    private void A08(Object obj, int i) {
        C07w<E> c07w = new C07w<>(obj, i);
        this.A04 = c07w;
        C07w<E> c07w2 = this.A05;
        c07w2.A07 = c07w;
        c07w.A05 = c07w2;
        c07w.A07 = this;
        this.A05 = c07w;
        this.A02 = Math.max(2, this.A02);
        this.A00++;
        this.A03 += i;
    }

    /* JADX WARN: Incorrect return type in method signature: (TE;I)LX/07w<TE;>; */
    private void A09(Object obj, int i) {
        C07w<E> c07w = new C07w<>(obj, i);
        this.A06 = c07w;
        C07w<E> c07w2 = this.A07;
        this.A07 = c07w;
        c07w.A05 = this;
        c07w.A07 = c07w2;
        c07w2.A05 = c07w;
        this.A02 = Math.max(2, this.A02);
        this.A00++;
        this.A03 += i;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Comparator<-TE;>;TE;)I */
    public final int A0A(Object obj, Comparator comparator) {
        C07w<E> c07w;
        int compare = comparator.compare(obj, this.A08);
        if (compare < 0) {
            c07w = this.A04;
        } else {
            if (compare <= 0) {
                return this.A01;
            }
            c07w = this.A06;
        }
        if (c07w != null) {
            return c07w.A0A(obj, comparator);
        }
        return 0;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Comparator<-TE;>;TE;I[I)LX/07w<TE;>; */
    public final C07w A0B(Object obj, @NullableDecl Comparator comparator, int[] iArr, int i) {
        int i2;
        C07w<E> A0B;
        int compare = comparator.compare(obj, this.A08);
        if (compare < 0) {
            C07w<E> c07w = this.A04;
            if (c07w == null) {
                iArr[0] = 0;
                A08(obj, i);
                return this;
            }
            i2 = c07w.A02;
            A0B = c07w.A0B(obj, comparator, iArr, i);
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
            C07w<E> c07w2 = this.A06;
            if (c07w2 == null) {
                iArr[0] = 0;
                A09(obj, i);
                return this;
            }
            i2 = c07w2.A02;
            A0B = c07w2.A0B(obj, comparator, iArr, i);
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
    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Comparator<-TE;>;TE;I[I)LX/07w<TE;>; */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C07w A0C(java.lang.Object r5, @org.checkerframework.checker.nullness.compatqual.NullableDecl java.util.Comparator r6, int[] r7, int r8) {
        /*
            r4 = this;
            E r0 = r4.A08
            int r0 = r6.compare(r5, r0)
            r1 = 0
            if (r0 >= 0) goto L1a
            X.07w<E> r0 = r4.A04
            if (r0 == 0) goto L41
            X.07w r0 = r0.A0C(r5, r6, r7, r8)
            r4.A04 = r0
            r1 = r7[r1]
            if (r1 > 0) goto L2a
            if (r1 != 0) goto L38
            return r4
        L1a:
            if (r0 <= 0) goto L44
            X.07w<E> r0 = r4.A06
            if (r0 == 0) goto L41
            X.07w r0 = r0.A0C(r5, r6, r7, r8)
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
            X.07w r0 = r4.A01()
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
            X.07w r0 = r4.A00()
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07w.A0C(java.lang.Object, java.util.Comparator, int[], int):X.07w");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Comparator<-TE;>;TE;I[I)LX/07w<TE;>; */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x004a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C07w A0D(java.lang.Object r5, @org.checkerframework.checker.nullness.compatqual.NullableDecl java.util.Comparator r6, int[] r7, int r8) {
        /*
            r4 = this;
            E r0 = r4.A08
            int r0 = r6.compare(r5, r0)
            r1 = 0
            if (r0 >= 0) goto L15
            X.07w<E> r0 = r4.A04
            if (r0 != 0) goto L23
            r7[r1] = r1
            if (r8 <= 0) goto L14
            r4.A08(r5, r8)
        L14:
            return r4
        L15:
            if (r0 <= 0) goto L55
            X.07w<E> r0 = r4.A06
            if (r0 != 0) goto L2a
            r7[r1] = r1
            if (r8 <= 0) goto L14
            r4.A09(r5, r8)
            return r4
        L23:
            X.07w r0 = r0.A0D(r5, r6, r7, r8)
            r4.A04 = r0
            goto L30
        L2a:
            X.07w r0 = r0.A0D(r5, r6, r7, r8)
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
            X.07w r0 = r4.A01()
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
            X.07w r0 = r4.A00()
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07w.A0D(java.lang.Object, java.util.Comparator, int[], int):X.07w");
    }

    public final String toString() {
        return new Multisets$ImmutableEntry(this.A08, this.A01).toString();
    }

    public C07w(@NullableDecl E e, int i) {
        Preconditions.checkArgument(AnonymousClass001.A1R(i));
        this.A08 = e;
        this.A01 = i;
        this.A03 = i;
        this.A00 = 1;
        this.A02 = 1;
        this.A04 = null;
        this.A06 = null;
    }
}
