package X;

import java.util.Arrays;

/* renamed from: X.035, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass035 extends C05L {
    public static final AnonymousClass035 A01 = new AnonymousClass035(new byte[0]);
    public final byte[] A00;

    @Override // X.C0LB
    public final String A00() {
        return C05190c4.A01.A01(this.A00, false);
    }

    @Override // X.AbstractC005708f, X.C0bI
    public final void A7K(C0MM c0mm, AbstractC02170Ka abstractC02170Ka) {
        C0c5 c0c5 = abstractC02170Ka._config._base._defaultBase64;
        byte[] bArr = this.A00;
        c0mm.A0Q(c0c5, bArr, 0, bArr.length);
    }

    @Override // X.C0LB
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return Arrays.equals(((AnonymousClass035) obj).A00, this.A00);
    }

    public final int hashCode() {
        return this.A00.length;
    }

    @Override // X.C05L, X.C0LB
    public final String toString() {
        return C05190c4.A01.A01(this.A00, true);
    }

    public AnonymousClass035(byte[] bArr) {
        this.A00 = bArr;
    }
}
