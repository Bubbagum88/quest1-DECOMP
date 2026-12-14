package kotlin;

import java.util.Arrays;

/* renamed from: X.1pN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1pN extends C1pL {
    public static final C1pN A01 = new C1pN(new byte[0]);
    public final byte[] A00;

    @Override // kotlin.C0qB
    public final Integer A04() {
        return AnonymousClass004.A01;
    }

    @Override // kotlin.C0qB
    public final String A05() {
        return C19e.A01.A01(this.A00, false);
    }

    @Override // kotlin.C0qB
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return Arrays.equals(((C1pN) obj).A00, this.A00);
    }

    public final int hashCode() {
        return this.A00.length;
    }

    @Override // kotlin.C1pL, kotlin.C0qB
    public final String toString() {
        return C19e.A01.A01(this.A00, true);
    }

    public C1pN(byte[] bArr) {
        this.A00 = bArr;
    }
}
