package X;

import java.util.Arrays;

/* renamed from: X.0XK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0XK extends C0XL {
    public final String A00;
    public final byte[] A01;

    public C0XK(String str, byte[] bArr) {
        super("PRIV");
        this.A00 = str;
        this.A01 = bArr;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0XK c0xk = (C0XK) obj;
                if (!AbstractC006402v.A00(this.A00, c0xk.A00) || !Arrays.equals(this.A01, c0xk.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass002.A0E(this.A00) + Arrays.hashCode(this.A01);
    }

    @Override // X.C0XL
    public final String toString() {
        return AbstractC10410d4.A0O(super.A00, ": owner=", this.A00);
    }
}
