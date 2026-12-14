package X;

import java.util.Arrays;

/* renamed from: X.1CZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CZ {
    public final int A00;
    public final C1CN A01;
    public final C1CM A02;
    public final String A03;
    public final byte[] A04;
    public final byte[] A05;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C1CZ c1cz = (C1CZ) obj;
            if (this.A02 != c1cz.A02 || this.A01 != c1cz.A01) {
                return false;
            }
            byte[] bArr = this.A04;
            byte[] bArr2 = c1cz.A04;
            if (!Arrays.equals(bArr, Arrays.copyOf(bArr2, bArr2.length))) {
                return false;
            }
            byte[] bArr3 = this.A05;
            byte[] bArr4 = c1cz.A05;
            if (!Arrays.equals(bArr3, Arrays.copyOf(bArr4, bArr4.length)) || this.A00 != c1cz.A00 || !this.A03.equals(c1cz.A03)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return C06920gn.A09(this.A03, (((C06910gm.A0A(this.A01, this.A02.hashCode() * 31) + Arrays.hashCode(this.A04)) * 31) + Arrays.hashCode(this.A05)) * 31) + this.A00;
    }

    public C1CZ(C1CN c1cn, C1CM c1cm, byte[] bArr, byte[] bArr2, int i) {
        this.A01 = c1cn;
        this.A02 = c1cm;
        this.A04 = Arrays.copyOf(bArr, bArr.length);
        this.A05 = Arrays.copyOf(bArr2, bArr2.length);
        this.A00 = i;
        this.A03 = C1CL.A00(c1cn, c1cm, bArr2, i);
    }

    public final int A00() {
        return this.A00;
    }

    public final String A01() {
        return this.A03;
    }
}
