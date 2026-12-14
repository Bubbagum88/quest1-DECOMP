package X;

import java.util.Arrays;

/* renamed from: X.1CU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CU {
    public final int A00;
    public final C1CN A01;
    public final C1CM A02;
    public final String A03;
    public final String A04;
    public final byte[] A05;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C1CU c1cu = (C1CU) obj;
            if (!this.A03.equals(c1cu.A03)) {
                return false;
            }
            byte[] bArr = this.A05;
            byte[] bArr2 = c1cu.A05;
            if (!Arrays.equals(bArr, Arrays.copyOf(bArr2, bArr2.length)) || !this.A04.equals(c1cu.A04) || this.A01 != c1cu.A01 || this.A02 != c1cu.A02 || this.A00 != c1cu.A00) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return C06910gm.A0A(this.A02, C06910gm.A0A(this.A01, C06920gn.A09(this.A04, ((this.A03.hashCode() * 31) + Arrays.hashCode(this.A05)) * 31))) + this.A00;
    }

    public C1CU(C1CN c1cn, C1CM c1cm, String str, byte[] bArr, int i) {
        this.A03 = str;
        this.A05 = Arrays.copyOf(bArr, bArr.length);
        this.A04 = C1CL.A00(c1cn, c1cm, bArr, i);
        this.A01 = c1cn;
        this.A02 = c1cm;
        this.A00 = i;
    }

    public final int A00() {
        return this.A00;
    }

    public final String A01() {
        return this.A03;
    }

    public final String A02() {
        return this.A04;
    }
}
