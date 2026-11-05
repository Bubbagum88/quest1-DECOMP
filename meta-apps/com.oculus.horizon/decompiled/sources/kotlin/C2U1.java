package kotlin;

import java.util.Arrays;

/* renamed from: X.2U1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2U1 extends C2TU {
    public static final C2U1 A01 = new C2U1(new byte[0]);
    public final byte[] A00;

    @Override // kotlin.C2TS
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return Arrays.equals(((C2U1) obj).A00, this.A00);
    }

    public final int hashCode() {
        return this.A00.length;
    }

    @Override // kotlin.C2TU, kotlin.C2TS
    public final String toString() {
        return C05440hT.A01.A01(this.A00, true);
    }

    public C2U1(byte[] bArr) {
        this.A00 = bArr;
    }
}
