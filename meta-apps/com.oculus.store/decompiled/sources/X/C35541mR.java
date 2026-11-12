package X;

import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;

/* renamed from: X.1mR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35541mR implements Comparable<C35541mR>, Serializable {
    public static final C35541mR A00 = new C35541mR(0, 0);
    public final long leastSignificantBits;
    public final long mostSignificantBits;

    public C35541mR(long j, long j2) {
        this.mostSignificantBits = j;
        this.leastSignificantBits = j2;
    }

    public static final void A00(byte[] bArr, int i, int i2, int i3, long j) {
        int i4 = 7 - i2;
        int i5 = 8 - i3;
        if (i5 > i4) {
            return;
        }
        while (true) {
            int i6 = AbstractC35551mS.A00[(int) ((j >> (i4 << 3)) & 255)];
            int i7 = i + 1;
            bArr[i] = (byte) (i6 >> 8);
            i += 2;
            bArr[i7] = (byte) i6;
            if (i4 == i5) {
                return;
            } else {
                i4--;
            }
        }
    }

    private final void readObject(ObjectInputStream objectInputStream) throws InvalidObjectException {
        throw new InvalidObjectException("Deserialization is supported via proxy only");
    }

    private final Object writeReplace() {
        long j = this.mostSignificantBits;
        long j2 = this.leastSignificantBits;
        C35531mQ c35531mQ = new C35531mQ();
        c35531mQ.mostSignificantBits = j;
        c35531mQ.leastSignificantBits = j2;
        return c35531mQ;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C35541mR c35541mR) {
        C35541mR c35541mR2 = c35541mR;
        C12060fs.A0P(c35541mR2, 0);
        long j = this.mostSignificantBits;
        long j2 = c35541mR2.mostSignificantBits;
        if (j == j2) {
            j = this.leastSignificantBits;
            j2 = c35541mR2.leastSignificantBits;
        }
        return ((j ^ Long.MIN_VALUE) > (j2 ^ Long.MIN_VALUE) ? 1 : ((j ^ Long.MIN_VALUE) == (j2 ^ Long.MIN_VALUE) ? 0 : -1));
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C35541mR) {
                C35541mR c35541mR = (C35541mR) obj;
                if (this.mostSignificantBits != c35541mR.mostSignificantBits || this.leastSignificantBits != c35541mR.leastSignificantBits) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A04(this.mostSignificantBits ^ this.leastSignificantBits);
    }

    public final String toString() {
        byte[] bArr = new byte[36];
        long j = this.mostSignificantBits;
        A00(bArr, 0, 0, 4, j);
        bArr[8] = 45;
        A00(bArr, 9, 4, 6, j);
        bArr[13] = 45;
        A00(bArr, 14, 6, 8, j);
        bArr[18] = 45;
        long j2 = this.leastSignificantBits;
        A00(bArr, 19, 0, 2, j2);
        bArr[23] = 45;
        A00(bArr, 24, 2, 8, j2);
        return new String(bArr, AbstractC30771dn.A05);
    }
}
