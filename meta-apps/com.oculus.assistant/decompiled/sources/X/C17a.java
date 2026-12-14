package X;

import java.util.Arrays;

/* renamed from: X.17a, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17a extends AbstractC137417i {
    public static final C17a A01 = new C17a(new byte[0]);
    public final byte[] A00;

    @Override // X.C17n
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return Arrays.equals(((C17a) obj).A00, this.A00);
    }

    public final int hashCode() {
        return this.A00.length;
    }

    @Override // X.AbstractC137417i, X.C17n
    public final String toString() {
        return C16f.A01.A01(this.A00, true);
    }

    public C17a(byte[] bArr) {
        this.A00 = bArr;
    }
}
