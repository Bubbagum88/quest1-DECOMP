package X;

import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import java.util.Arrays;

/* renamed from: X.0ri, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01190ri {
    public transient float A00;
    public transient int A01;
    public transient int A02;
    public transient int A03;
    public transient int[] A04;
    public transient int[] A05;
    public transient long[] A06;
    public transient Object[] A07;

    public int A04(int i, int i2) {
        return i - 1;
    }

    public void A0A(int i, float f) {
        String str = "Initial capacity must be non-negative";
        if (AnonymousClass001.A1T(i)) {
            str = "Illegal load factor";
            if (f > 0.0f) {
                int A00 = C01980zP.A00(f, i);
                int[] iArr = new int[A00];
                Arrays.fill(iArr, -1);
                this.A04 = iArr;
                this.A00 = f;
                this.A07 = new Object[i];
                this.A05 = new int[i];
                long[] jArr = new long[i];
                Arrays.fill(jArr, -1L);
                this.A06 = jArr;
                this.A03 = Math.max(1, (int) (A00 * f));
                return;
            }
        }
        throw AnonymousClass000.A0X(String.valueOf(str));
    }

    public static int A01(C01190ri c01190ri, Object obj, int i) {
        int length = (r1.length - 1) & i;
        int i2 = c01190ri.A04[length];
        if (i2 != -1) {
            int i3 = -1;
            while (true) {
                if (((int) (c01190ri.A06[i2] >>> 32)) != i || !Objects.equal(obj, c01190ri.A07[i2])) {
                    int i4 = (int) c01190ri.A06[i2];
                    if (i4 == -1) {
                        break;
                    }
                    i3 = i2;
                    i2 = i4;
                } else {
                    int i5 = c01190ri.A05[i2];
                    if (i3 == -1) {
                        c01190ri.A04[length] = (int) c01190ri.A06[i2];
                    } else {
                        long[] jArr = c01190ri.A06;
                        jArr[i3] = (jArr[i3] & (-4294967296L)) | AnonymousClass001.A0S((int) jArr[i2]);
                    }
                    c01190ri.A08(i2);
                    c01190ri.A02--;
                    c01190ri.A01++;
                    return i5;
                }
            }
        }
        return 0;
    }

    public int A02() {
        return this.A02 == 0 ? -1 : 0;
    }

    public int A03(int i) {
        int i2 = i + 1;
        if (i2 >= this.A02) {
            return -1;
        }
        return i2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0091, code lost:
    
        if (r0 != r2) goto L14;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A06(java.lang.Object r13, int r14) {
        /*
            Method dump skipped, instructions count: 212
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01190ri.A06(java.lang.Object, int):int");
    }

    public void A07() {
        this.A01++;
        Arrays.fill(this.A07, 0, this.A02, (Object) null);
        Arrays.fill(this.A05, 0, this.A02, 0);
        Arrays.fill(this.A04, -1);
        Arrays.fill(this.A06, -1L);
        this.A02 = 0;
    }

    public void A08(int i) {
        int i2 = this.A02 - 1;
        Object[] objArr = this.A07;
        if (i >= i2) {
            objArr[i] = null;
            this.A05[i] = 0;
            this.A06[i] = -1;
            return;
        }
        objArr[i] = objArr[i2];
        int[] iArr = this.A05;
        iArr[i] = iArr[i2];
        objArr[i2] = null;
        iArr[i2] = 0;
        long[] jArr = this.A06;
        long j = jArr[i2];
        jArr[i] = j;
        jArr[i2] = -1;
        int[] iArr2 = this.A04;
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
                jArr[i3] = (j2 & (-4294967296L)) | AnonymousClass001.A0S(i);
                return;
            }
            i3 = i4;
        }
    }

    public void A09(int i) {
        this.A07 = Arrays.copyOf(this.A07, i);
        this.A05 = Arrays.copyOf(this.A05, i);
        long[] jArr = this.A06;
        int length = jArr.length;
        long[] copyOf = Arrays.copyOf(jArr, i);
        if (i > length) {
            Arrays.fill(copyOf, length, i, -1L);
        }
        this.A06 = copyOf;
    }

    public void A0B(Object obj, int i, int i2, int i3) {
        this.A06[i] = (i3 << 32) | 4294967295L;
        this.A07[i] = obj;
        this.A05[i] = i2;
    }

    public C01190ri(C01190ri c01190ri) {
        A0A(c01190ri.A02, 1.0f);
        int A02 = c01190ri.A02();
        while (A02 != -1) {
            Preconditions.checkElementIndex(A02, c01190ri.A02);
            Object obj = c01190ri.A07[A02];
            Preconditions.checkElementIndex(A02, c01190ri.A02);
            A06(obj, c01190ri.A05[A02]);
            A02 = c01190ri.A03(A02);
        }
    }

    public final int A05(Object obj) {
        int A01 = C01980zP.A01(AnonymousClass001.A06(obj));
        int i = this.A04[(r1.length - 1) & A01];
        while (i != -1) {
            long j = this.A06[i];
            if (((int) (j >>> 32)) == A01 && Objects.equal(obj, this.A07[i])) {
                return i;
            }
            i = (int) j;
        }
        return -1;
    }

    public C01190ri(int i) {
        A0A(i, 1.0f);
    }

    public C01190ri() {
        A0A(3, 1.0f);
    }
}
