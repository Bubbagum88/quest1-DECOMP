package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.VisibleForTesting;
import java.util.Arrays;

@GwtCompatible(emulated = true, serializable = true)
/* renamed from: X.0R8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0R8<K> extends C04290j8<K> {

    @VisibleForTesting
    public transient long[] A00;
    public transient int A01;
    public transient int A02;

    private void A00(int i, int i2) {
        if (i == -2) {
            this.A01 = i2;
        } else {
            long[] jArr = this.A00;
            AnonymousClass000.A15(jArr, i2, i, jArr[i]);
        }
        if (i2 == -2) {
            this.A02 = i;
        } else {
            long[] jArr2 = this.A00;
            jArr2[i2] = (jArr2[i2] & 4294967295L) | (i << 32);
        }
    }

    @Override // kotlin.C04290j8
    public final int A02() {
        int i = this.A01;
        if (i == -2) {
            return -1;
        }
        return i;
    }

    @Override // kotlin.C04290j8
    public final int A03(int i) {
        int i2 = (int) this.A00[i];
        if (i2 == -2) {
            return -1;
        }
        return i2;
    }

    @Override // kotlin.C04290j8
    public final int A04(int i, int i2) {
        return i == super.A02 ? i2 : i;
    }

    @Override // kotlin.C04290j8
    public final void A08(int i) {
        int i2 = super.A02 - 1;
        long[] jArr = this.A00;
        long j = jArr[i];
        A00((int) (j >>> 32), (int) j);
        if (i < i2) {
            A00((int) (jArr[i2] >>> 32), i);
            A00(i, (int) jArr[i2]);
        }
        super.A08(i);
    }

    @Override // kotlin.C04290j8
    public final void A07() {
        super.A07();
        this.A01 = -2;
        this.A02 = -2;
    }

    @Override // kotlin.C04290j8
    public final void A09(int i) {
        super.A09(i);
        long[] jArr = this.A00;
        int length = jArr.length;
        long[] jArrCopyOf = Arrays.copyOf(jArr, i);
        this.A00 = jArrCopyOf;
        Arrays.fill(jArrCopyOf, length, i, -1L);
    }

    @Override // kotlin.C04290j8
    public final void A0A(int i, float f) {
        super.A0A(i, f);
        this.A01 = -2;
        this.A02 = -2;
        long[] jArr = new long[i];
        this.A00 = jArr;
        Arrays.fill(jArr, -1L);
    }

    /* JADX WARN: Incorrect types in method signature: (ITK;II)V */
    @Override // kotlin.C04290j8
    public final void A0B(Object obj, int i, int i2, int i3) {
        super.A0B(obj, i, i2, i3);
        A00(this.A02, i);
        A00(i, -2);
    }

    public C0R8(int i) {
        super(i);
    }

    public C0R8() {
        super(3);
    }
}
