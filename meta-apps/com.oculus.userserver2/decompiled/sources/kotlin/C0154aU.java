package kotlin;

/* renamed from: X.aU, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0154aU extends aK {
    public final transient int[] A00;
    public final transient byte[][] A01;

    public C0154aU(aP aPVar, int i) {
        super(null);
        a9.A00(aPVar.A00, 0L, i);
        C0161ak c0161ak = aPVar.A01;
        int i2 = 0;
        C0161ak c0161ak2 = c0161ak;
        int i3 = 0;
        int i4 = 0;
        while (i3 < i) {
            if (c0161ak2.A00 == c0161ak2.A01) {
                throw C0122Wf.A07("s.limit == s.pos");
            }
            i3 += c0161ak2.A00 - c0161ak2.A01;
            i4++;
            c0161ak2 = c0161ak2.A02;
        }
        byte[][] bArr = new byte[i4][];
        this.A01 = bArr;
        int[] iArr = new int[i4 << 1];
        this.A00 = iArr;
        int i5 = 0;
        while (i2 < i) {
            bArr[i5] = c0161ak.A06;
            i2 += c0161ak.A00 - c0161ak.A01;
            if (i2 > i) {
                i2 = i;
            }
            iArr[i5] = i2;
            iArr[i4 + i5] = c0161ak.A01;
            c0161ak.A05 = true;
            i5++;
            c0161ak = c0161ak.A02;
        }
    }

    @Override // kotlin.aK
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof aK)) {
                return false;
            }
            aK aKVar = (aK) obj;
            int A07 = aKVar.A07();
            int A072 = A07();
            if (A07 != A072 || !A0G(aKVar, A072)) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.aK
    public final int hashCode() {
        int i = super.A00;
        if (i != 0) {
            return i;
        }
        byte[][] bArr = this.A01;
        int length = bArr.length;
        int i2 = 0;
        int i3 = 1;
        int i4 = 0;
        while (i2 < length) {
            byte[] bArr2 = bArr[i2];
            int[] iArr = this.A00;
            int i5 = iArr[length + i2];
            int i6 = iArr[i2];
            int i7 = (i6 - i4) + i5;
            while (i5 < i7) {
                i3 = (i3 * 31) + bArr2[i5];
                i5++;
            }
            i2++;
            i4 = i6;
        }
        super.A00 = i3;
        return i3;
    }

    public static aK A00(aK aKVar) {
        return new aK(aKVar.A0I());
    }

    private Object writeReplace() {
        return A00(this);
    }

    @Override // kotlin.aK
    public final String toString() {
        return A00(this).toString();
    }
}
