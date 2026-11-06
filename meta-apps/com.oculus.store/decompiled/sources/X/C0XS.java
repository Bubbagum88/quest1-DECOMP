package X;

import java.util.Arrays;

/* renamed from: X.0XS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0XS extends C0XL {
    public final int A00;
    public final String A01;
    public final String A02;
    public final byte[] A03;

    public C0XS(String str, byte[] bArr, int i, String str2) {
        super("APIC");
        this.A02 = str;
        this.A01 = str2;
        this.A00 = i;
        this.A03 = bArr;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0XS c0xs = (C0XS) obj;
                if (this.A00 != c0xs.A00 || !AbstractC006402v.A00(this.A02, c0xs.A02) || !AbstractC006402v.A00(this.A01, c0xs.A01) || !Arrays.equals(this.A03, c0xs.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA0G = (((527 + this.A00) * 31) + AnonymousClass002.A0G(this.A02)) * 31;
        String str = this.A01;
        return ((iA0G + (str != null ? str.hashCode() : 0)) * 31) + Arrays.hashCode(this.A03);
    }

    @Override // X.C0XL
    public final String toString() {
        return AbstractC10410d4.A0Y(super.A00, ": mimeType=", this.A02, ", description=", this.A01);
    }
}
