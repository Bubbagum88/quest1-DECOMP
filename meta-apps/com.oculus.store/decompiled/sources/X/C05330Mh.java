package X;

import androidx.media3.common.util.Util;
import java.util.Arrays;

/* renamed from: X.0Mh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05330Mh implements C0LU {
    public final int A00;
    public final int[] A01;
    public final long[] A02;
    public final long[] A03;
    public final long[] A04;
    public final long A05;

    public C05330Mh(int[] iArr, long[] jArr, long[] jArr2, long[] jArr3) {
        this.A01 = iArr;
        this.A03 = jArr;
        this.A02 = jArr2;
        this.A04 = jArr3;
        int length = iArr.length;
        this.A00 = length;
        if (length > 0) {
            int i = length - 1;
            this.A05 = jArr2[i] + jArr3[i];
        }
    }

    @Override // X.C0LU
    public final long A6o() {
        return this.A05;
    }

    @Override // X.C0LU
    public final C0LK A9T(long j) {
        long[] jArr = this.A04;
        int iA09 = Util.A09(jArr, j, true);
        long j2 = jArr[iA09];
        long[] jArr2 = this.A03;
        C05320Mg c05320Mg = new C05320Mg(j2, jArr2[iA09]);
        if (c05320Mg.A01 >= j || iA09 == this.A00 - 1) {
            return new C0LK(c05320Mg, c05320Mg);
        }
        int i = iA09 + 1;
        return new C0LK(c05320Mg, new C05320Mg(jArr[i], jArr2[i]));
    }

    @Override // X.C0LU
    public final boolean ABx() {
        return true;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("ChunkIndex(length=");
        sbA0o.append(this.A00);
        sbA0o.append(", sizes=");
        sbA0o.append(Arrays.toString(this.A01));
        sbA0o.append(", offsets=");
        sbA0o.append(Arrays.toString(this.A03));
        sbA0o.append(", timeUs=");
        sbA0o.append(Arrays.toString(this.A04));
        sbA0o.append(", durationsUs=");
        return AnonymousClass003.A0e(Arrays.toString(this.A02), sbA0o);
    }
}
