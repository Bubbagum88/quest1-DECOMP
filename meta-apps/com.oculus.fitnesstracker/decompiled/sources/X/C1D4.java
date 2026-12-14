package X;

import java.util.Arrays;

/* renamed from: X.1D4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1D4 {
    public final C1CN A00;
    public final C1DB A01;
    public final String A02;
    public final byte[] A03;
    public final byte[] A04;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C1D4 c1d4 = (C1D4) obj;
            if (this.A01 != c1d4.A01 || this.A00 != c1d4.A00 || !Arrays.equals(this.A03, c1d4.A03) || !Arrays.equals(this.A04, c1d4.A04) || !this.A02.equals(c1d4.A02)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return ((C06920gn.A09(this.A02, C06910gm.A0A(this.A00, this.A01.hashCode() * 31)) + Arrays.hashCode(this.A03)) * 31) + Arrays.hashCode(this.A04);
    }

    public C1D4(C1CN c1cn, C1DB c1db, String str, byte[] bArr, byte[] bArr2) {
        this.A01 = c1db;
        this.A03 = Arrays.copyOf(bArr, bArr.length);
        this.A04 = Arrays.copyOf(bArr2, bArr2.length);
        this.A00 = c1cn;
        this.A02 = str;
    }
}
