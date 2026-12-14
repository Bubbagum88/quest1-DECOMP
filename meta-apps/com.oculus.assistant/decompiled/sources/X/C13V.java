package X;

/* renamed from: X.13V, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13V extends C13I {
    public final transient int[] A00;
    public final transient byte[][] A01;

    public C13V(C13a c13a, int i) {
        super(null);
        C13K.A00(c13a.A00, 0L, i);
        C13X c13x = c13a.A01;
        C13X c13x2 = c13x;
        int i2 = 0;
        int i3 = 0;
        int i4 = 0;
        while (i3 < i) {
            if (c13x.A00 == c13x.A01) {
                throw C0SA.A0F("s.limit == s.pos");
            }
            i3 += c13x.A00 - c13x.A01;
            i4++;
            c13x = c13x.A02;
        }
        byte[][] bArr = new byte[i4][];
        this.A01 = bArr;
        int[] iArr = new int[i4 << 1];
        this.A00 = iArr;
        int i5 = 0;
        while (i2 < i) {
            bArr[i5] = c13x2.A06;
            i2 += c13x2.A00 - c13x2.A01;
            if (i2 > i) {
                i2 = i;
            }
            iArr[i5] = i2;
            iArr[i4 + i5] = c13x2.A01;
            c13x2.A05 = true;
            i5++;
            c13x2 = c13x2.A02;
        }
    }

    @Override // X.C13I
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C13I)) {
                return false;
            }
            C13I c13i = (C13I) obj;
            int A06 = c13i.A06();
            int A062 = A06();
            if (A06 != A062 || !A0E(c13i, A062)) {
                return false;
            }
        }
        return true;
    }

    @Override // X.C13I
    public final int hashCode() {
        int i = super.A00;
        if (i != 0) {
            return i;
        }
        byte[][] bArr = this.A01;
        int length = bArr.length;
        int i2 = 0;
        int i3 = 0;
        int i4 = 1;
        while (i2 < length) {
            byte[] bArr2 = bArr[i2];
            int[] iArr = this.A00;
            int i5 = iArr[length + i2];
            int i6 = iArr[i2];
            int i7 = (i6 - i3) + i5;
            while (i5 < i7) {
                i4 = (i4 * 31) + bArr2[i5];
                i5++;
            }
            i2++;
            i3 = i6;
        }
        super.A00 = i4;
        return i4;
    }

    public static C13I A00(C13I c13i) {
        return new C13I(c13i.A0G());
    }

    private Object writeReplace() {
        return A00(this);
    }

    @Override // X.C13I
    public final String toString() {
        return A00(this).toString();
    }
}
