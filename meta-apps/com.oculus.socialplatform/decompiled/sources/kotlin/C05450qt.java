package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.VisibleForTesting;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.oculus.qplclient.Utils;
import java.util.Arrays;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* renamed from: X.0qt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05450qt<K> {
    public transient float A00;
    public transient int A01;
    public transient int A02;
    public transient int A03;
    public transient int[] A04;
    public transient int[] A05;

    @VisibleForTesting
    public transient long[] A06;
    public transient Object[] A07;

    public int A04(int i, int i2) {
        return i - 1;
    }

    public void A0A(int i, float f) {
        Preconditions.checkArgument(AnonymousClass001.A1Q(i), "Initial capacity must be non-negative");
        Preconditions.checkArgument(f > Utils.MEMORY_PRESSURE_0, "Illegal load factor");
        int max = Math.max(i, 2);
        int highestOneBit = Integer.highestOneBit(max);
        if (max > ((int) (f * highestOneBit)) && (highestOneBit = highestOneBit << 1) <= 0) {
            highestOneBit = 1073741824;
        }
        int[] iArr = new int[highestOneBit];
        Arrays.fill(iArr, -1);
        this.A04 = iArr;
        this.A00 = f;
        this.A07 = new Object[i];
        this.A05 = new int[i];
        long[] jArr = new long[i];
        Arrays.fill(jArr, -1L);
        this.A06 = jArr;
        this.A03 = Math.max(1, (int) (highestOneBit * f));
    }

    public static int A01(@NullableDecl C05450qt c05450qt, Object obj, int i) {
        int length = (r1.length - 1) & i;
        int i2 = c05450qt.A04[length];
        if (i2 != -1) {
            int i3 = -1;
            while (true) {
                if (((int) (c05450qt.A06[i2] >>> 32)) != i || !Objects.equal(obj, c05450qt.A07[i2])) {
                    int i4 = (int) c05450qt.A06[i2];
                    if (i4 == -1) {
                        break;
                    }
                    i3 = i2;
                    i2 = i4;
                } else {
                    int i5 = c05450qt.A05[i2];
                    if (i3 == -1) {
                        c05450qt.A04[length] = (int) c05450qt.A06[i2];
                    } else {
                        long[] jArr = c05450qt.A06;
                        AnonymousClass001.A1N(jArr, (int) jArr[i2], i3, jArr[i3]);
                    }
                    c05450qt.A08(i2);
                    c05450qt.A02--;
                    c05450qt.A01++;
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
    @com.google.errorprone.annotations.CanIgnoreReturnValue
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A06(@org.checkerframework.checker.nullness.compatqual.NullableDecl K r13, int r14) {
        /*
            Method dump skipped, instructions count: 202
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05450qt.A06(java.lang.Object, int):int");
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
                AnonymousClass001.A1N(jArr, i, i3, j2);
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

    /* JADX WARN: Incorrect types in method signature: (ITK;II)V */
    public void A0B(Object obj, @NullableDecl int i, int i2, int i3) {
        this.A06[i] = (i3 << 32) | 4294967295L;
        this.A07[i] = obj;
        this.A05[i] = i2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C05450qt(C05450qt<? extends K> c05450qt) {
        A0A(c05450qt.A02, 1.0f);
        int A02 = c05450qt.A02();
        while (A02 != -1) {
            Preconditions.checkElementIndex(A02, c05450qt.A02);
            Object obj = c05450qt.A07[A02];
            Preconditions.checkElementIndex(A02, c05450qt.A02);
            A06(obj, c05450qt.A05[A02]);
            A02 = c05450qt.A03(A02);
        }
    }

    public final int A05(@NullableDecl Object obj) {
        int A00 = C1Fq.A00(AnonymousClass001.A03(obj));
        int i = this.A04[(r1.length - 1) & A00];
        while (i != -1) {
            long j = this.A06[i];
            if (((int) (j >>> 32)) == A00 && Objects.equal(obj, this.A07[i])) {
                return i;
            }
            i = (int) j;
        }
        return -1;
    }

    public C05450qt(int i) {
        A0A(i, 1.0f);
    }

    public C05450qt() {
        A0A(3, 1.0f);
    }
}
