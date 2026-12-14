package X;

import androidx.recyclerview.widget.RecyclerView;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import java.util.Arrays;

/* renamed from: X.034, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass034 {
    public transient int A00;
    public transient int A01;
    public transient int A02;
    public transient int[] A03;
    public transient int[] A04;
    public transient long[] A05;
    public transient Object[] A06;
    public transient float A07;

    public int A08(int i, int i2) {
        return i - 1;
    }

    public void A0C(int i, float f) {
        String str = "Initial capacity must be non-negative";
        if (AnonymousClass000.A0i(i)) {
            str = "Illegal load factor";
            if (f > RecyclerView.DECELERATION_RATE) {
                int A00 = AnonymousClass060.A00(f, i);
                int[] iArr = new int[A00];
                Arrays.fill(iArr, -1);
                this.A03 = iArr;
                this.A07 = f;
                this.A06 = new Object[i];
                this.A04 = new int[i];
                long[] jArr = new long[i];
                Arrays.fill(jArr, -1L);
                this.A05 = jArr;
                this.A02 = Math.max(1, (int) (A00 * f));
                return;
            }
        }
        throw AnonymousClass000.A09(String.valueOf(str));
    }

    public static int A00(AnonymousClass034 anonymousClass034, Object obj, int i) {
        int length = (r1.length - 1) & i;
        int i2 = anonymousClass034.A03[length];
        if (i2 != -1) {
            int i3 = -1;
            while (true) {
                if (AnonymousClass000.A05(anonymousClass034.A05, i2) != i || !Objects.equal(obj, anonymousClass034.A06[i2])) {
                    int i4 = (int) anonymousClass034.A05[i2];
                    if (i4 == -1) {
                        break;
                    }
                    i3 = i2;
                    i2 = i4;
                } else {
                    int i5 = anonymousClass034.A04[i2];
                    if (i3 == -1) {
                        anonymousClass034.A03[length] = (int) anonymousClass034.A05[i2];
                    } else {
                        long[] jArr = anonymousClass034.A05;
                        AnonymousClass000.A0f(jArr, (int) jArr[i2], i3, jArr[i3]);
                    }
                    anonymousClass034.A0A(i2);
                    anonymousClass034.A01--;
                    anonymousClass034.A00++;
                    return i5;
                }
            }
        }
        return 0;
    }

    public static void A01(AnonymousClass034 anonymousClass034, int i) {
        Preconditions.checkElementIndex(i, anonymousClass034.A01);
    }

    public static void A02(AnonymousClass034 anonymousClass034, int i) {
        if (anonymousClass034.A03.length >= 1073741824) {
            anonymousClass034.A02 = Integer.MAX_VALUE;
            return;
        }
        int i2 = ((int) (i * anonymousClass034.A07)) + 1;
        int[] iArr = new int[i];
        Arrays.fill(iArr, -1);
        long[] jArr = anonymousClass034.A05;
        int i3 = i - 1;
        for (int i4 = 0; i4 < anonymousClass034.A01; i4 = AnonymousClass000.A04(iArr, jArr, i4, i3)) {
        }
        anonymousClass034.A02 = i2;
        anonymousClass034.A03 = iArr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0056, code lost:
    
        if (r0 != r2) goto L14;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A05(java.lang.Object r13, int r14) {
        /*
            r12 = this;
            java.lang.String r0 = "count"
            if (r14 <= 0) goto L7f
            long[] r11 = r12.A05
            java.lang.Object[] r10 = r12.A06
            int[] r9 = r12.A04
            int r0 = X.AnonymousClass000.A02(r13)
            int r8 = X.AnonymousClass060.A01(r0)
            int[] r1 = r12.A03
            int r0 = r1.length
            int r0 = r0 + (-1)
            r0 = r0 & r8
            int r7 = r12.A01
            r6 = r1[r0]
            r5 = -1
            if (r6 != r5) goto L59
            r1[r0] = r7
        L21:
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r7 == r0) goto L78
            int r3 = r7 + 1
            long[] r0 = r12.A05
            int r2 = r0.length
            if (r3 <= r2) goto L3d
            int r1 = r2 >>> 1
            r0 = 1
            int r0 = java.lang.Math.max(r0, r1)
            int r0 = r0 + r2
            if (r0 >= 0) goto L56
            r0 = 2147483647(0x7fffffff, float:NaN)
        L3a:
            r12.A0B(r0)
        L3d:
            r12.A0D(r13, r7, r14, r8)
            r12.A01 = r3
            int r0 = r12.A02
            if (r7 < r0) goto L4e
            int[] r0 = r12.A03
            int r0 = r0.length
            int r0 = r0 << 1
            A02(r12, r0)
        L4e:
            int r0 = r12.A00
            int r0 = r0 + 1
            r12.A00 = r0
            r0 = 0
            return r0
        L56:
            if (r0 == r2) goto L3d
            goto L3a
        L59:
            r1 = r11[r6]
            r0 = 32
            long r3 = r1 >>> r0
            int r0 = (int) r3
            if (r0 != r8) goto L6f
            r0 = r10[r6]
            boolean r0 = com.google.common.base.Objects.equal(r13, r0)
            if (r0 == 0) goto L6f
            r0 = r9[r6]
            r9[r6] = r14
            return r0
        L6f:
            int r0 = (int) r1
            if (r0 != r5) goto L76
            X.AnonymousClass000.A0f(r11, r7, r6, r1)
            goto L21
        L76:
            r6 = r0
            goto L59
        L78:
            java.lang.String r0 = "Cannot contain more than Integer.MAX_VALUE elements!"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        L7f:
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0N(r0)
            java.lang.String r0 = " must be positive but was: "
            java.lang.String r0 = X.AnonymousClass000.A0H(r0, r1, r14)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A09(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass034.A05(java.lang.Object, int):int");
    }

    public int A06() {
        return this.A01 == 0 ? -1 : 0;
    }

    public int A07(int i) {
        int i2 = i + 1;
        if (i2 >= this.A01) {
            return -1;
        }
        return i2;
    }

    public void A09() {
        this.A00++;
        Arrays.fill(this.A06, 0, this.A01, (Object) null);
        Arrays.fill(this.A04, 0, this.A01, 0);
        Arrays.fill(this.A03, -1);
        Arrays.fill(this.A05, -1L);
        this.A01 = 0;
    }

    public void A0A(int i) {
        int i2 = this.A01 - 1;
        Object[] objArr = this.A06;
        if (i >= i2) {
            objArr[i] = null;
            this.A04[i] = 0;
            this.A05[i] = -1;
            return;
        }
        objArr[i] = objArr[i2];
        int[] iArr = this.A04;
        iArr[i] = iArr[i2];
        objArr[i2] = null;
        iArr[i2] = 0;
        long[] jArr = this.A05;
        long j = jArr[i2];
        jArr[i] = j;
        jArr[i2] = -1;
        int[] iArr2 = this.A03;
        int length = ((int) (j >>> 32)) & (iArr2.length - 1);
        int i3 = iArr2[length];
        if (i3 == i2) {
            iArr2[length] = i;
            return;
        }
        while (true) {
            long j2 = jArr[i3];
            int i4 = (int) j2;
            if (i4 == i2) {
                AnonymousClass000.A0f(jArr, i, i3, j2);
                return;
            }
            i3 = i4;
        }
    }

    public void A0B(int i) {
        this.A06 = Arrays.copyOf(this.A06, i);
        this.A04 = Arrays.copyOf(this.A04, i);
        long[] jArr = this.A05;
        int length = jArr.length;
        long[] copyOf = Arrays.copyOf(jArr, i);
        if (i > length) {
            Arrays.fill(copyOf, length, i, -1L);
        }
        this.A05 = copyOf;
    }

    public void A0D(Object obj, int i, int i2, int i3) {
        this.A05[i] = (i3 << 32) | 4294967295L;
        this.A06[i] = obj;
        this.A04[i] = i2;
    }

    public AnonymousClass034(AnonymousClass034 anonymousClass034) {
        A0C(anonymousClass034.A01, 1.0f);
        int A06 = anonymousClass034.A06();
        while (A06 != -1) {
            A01(anonymousClass034, A06);
            Object obj = anonymousClass034.A06[A06];
            A01(anonymousClass034, A06);
            A05(obj, anonymousClass034.A04[A06]);
            A06 = anonymousClass034.A07(A06);
        }
    }

    public final int A04(Object obj) {
        int A01 = AnonymousClass060.A01(AnonymousClass000.A02(obj));
        int i = this.A03[(r1.length - 1) & A01];
        while (i != -1) {
            long j = this.A05[i];
            if (((int) (j >>> 32)) == A01 && Objects.equal(obj, this.A06[i])) {
                return i;
            }
            i = (int) j;
        }
        return -1;
    }

    public AnonymousClass034(int i) {
        A0C(i, 1.0f);
    }

    public AnonymousClass034() {
        A0C(3, 1.0f);
    }
}
