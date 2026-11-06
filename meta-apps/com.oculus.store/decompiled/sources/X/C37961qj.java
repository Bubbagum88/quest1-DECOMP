package X;

import java.util.Arrays;

/* renamed from: X.1qj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37961qj {
    public final byte[] A00;

    public C37961qj(byte[] bArr, int i) {
        byte[] bArr2 = new byte[i];
        this.A00 = bArr2;
        System.arraycopy(bArr, 0, bArr2, 0, i);
    }

    public final byte[] A00() {
        byte[] bArr = this.A00;
        int length = bArr.length;
        byte[] bArr2 = new byte[length];
        System.arraycopy(bArr, 0, bArr2, 0, length);
        return bArr2;
    }

    public final boolean equals(Object o) {
        if (o instanceof C37961qj) {
            return Arrays.equals(((C37961qj) o).A00, this.A00);
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(this.A00);
    }

    public final String toString() {
        return AbstractC10410d4.A0O("Bytes(", AbstractC29861cE.A00(this.A00), ")");
    }
}
