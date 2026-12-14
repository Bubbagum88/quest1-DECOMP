package X;

import java.util.Arrays;

/* renamed from: X.1DN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1DN {
    public final C1CN A00;
    public final String A01;
    public final String A02;
    public final byte[] A03;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C1DN c1dn = (C1DN) obj;
            return this.A01.equals(c1dn.A01) && Arrays.equals(this.A03, c1dn.A03) && this.A02.equals(c1dn.A02) && this.A00 == c1dn.A00;
        }
        return false;
    }

    public final int hashCode() {
        return C06920gn.A08(this.A00, C06920gn.A09(this.A02, ((this.A01.hashCode() * 31) + Arrays.hashCode(this.A03)) * 31));
    }

    public C1DN(C1CN c1cn, String str, String str2, byte[] bArr) {
        this.A01 = str;
        this.A03 = Arrays.copyOf(bArr, bArr.length);
        this.A02 = str2;
        this.A00 = c1cn;
    }
}
