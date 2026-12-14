package X;

import java.io.Serializable;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Locale;

/* renamed from: X.1Au, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC15371Au implements Iterable, Serializable {
    public static final AbstractC15371Au A00 = new C15351As(C1Dy.A04);
    public static final C1Ay A01;
    public int hash = 0;

    public final int A03() {
        C15351As c15351As = (C15351As) this;
        return c15351As instanceof C15341Ar ? ((C15341Ar) c15351As).bytesLength : c15351As.bytes.length;
    }

    public abstract boolean equals(Object obj);

    static {
        A01 = C1Ax.A00() ? new C1Ay() { // from class: X.1Av
            @Override // X.C1Ay
            public final byte[] A1s(byte[] bArr, int i, int i2) {
                byte[] bArr2 = new byte[i2];
                System.arraycopy(bArr, i, bArr2, 0, i2);
                return bArr2;
            }
        } : new C1Ay() { // from class: X.1Aw
            @Override // X.C1Ay
            public final byte[] A1s(byte[] bArr, int i, int i2) {
                return Arrays.copyOfRange(bArr, i, i2 + i);
            }
        };
    }

    public static int A01(int i, int i2, int i3) {
        int i4 = i2 - i;
        if ((i | i2 | i4 | (i3 - i2)) >= 0) {
            return i4;
        }
        if (i < 0) {
            throw new IndexOutOfBoundsException(C000200j.A07(i, "Beginning index: ", " < 0"));
        }
        if (i2 < i) {
            throw C06910gm.A0b("Beginning index larger than ending index: ", ", ", i, i2);
        }
        throw C06910gm.A0b("End index: ", " >= ", i2, i3);
    }

    public static AbstractC15371Au A02(byte[] bArr, int i, int i2) {
        A01(i, i + i2, bArr.length);
        return new C15351As(A01.A1s(bArr, i, i2));
    }

    public final int hashCode() {
        int i = this.hash;
        if (i == 0) {
            int A03 = A03();
            C15351As c15351As = (C15351As) this;
            byte[] bArr = c15351As.bytes;
            int A05 = c15351As.A05();
            i = A03;
            for (int i2 = A05; i2 < A05 + A03; i2++) {
                i = (i * 31) + bArr[i2];
            }
            if (i == 0) {
                i = 1;
            }
            this.hash = i;
        }
        return i;
    }

    @Override // java.lang.Iterable
    public final /* bridge */ /* synthetic */ Iterator iterator() {
        return new C1B0(this);
    }

    public final String toString() {
        Locale locale = Locale.ROOT;
        String A0i = C06910gm.A0i(this);
        int A03 = A03();
        return String.format(locale, "<ByteString@%s size=%d contents=\"%s\">", A0i, Integer.valueOf(A03), A03 <= 50 ? C1B1.A00(this) : C000200j.A0E(C1B1.A00(C15351As.A00((C15351As) this, 47)), "..."));
    }

    public final byte[] A04() {
        int A03 = A03();
        if (A03 == 0) {
            return C1Dy.A04;
        }
        byte[] bArr = new byte[A03];
        C15351As c15351As = (C15351As) this;
        if (!(c15351As instanceof C15341Ar)) {
            System.arraycopy(c15351As.bytes, 0, bArr, 0, A03);
            return bArr;
        }
        C15341Ar c15341Ar = (C15341Ar) c15351As;
        System.arraycopy(c15341Ar.bytes, c15341Ar.bytesOffset, bArr, 0, A03);
        return bArr;
    }
}
