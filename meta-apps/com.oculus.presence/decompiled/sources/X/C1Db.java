package X;

import java.util.Arrays;

/* renamed from: X.1Db, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Db extends C1DL {
    public static final C1Db A01 = new C1Db(new byte[0]);
    public final byte[] A00;

    @Override // X.C0eG
    public final Integer A04() {
        return AnonymousClass006.A01;
    }

    @Override // X.C0eG
    public final String A06() {
        return C0vP.A01.A01(this.A00, false);
    }

    @Override // X.C0eG
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return Arrays.equals(((C1Db) obj).A00, this.A00);
    }

    public final int hashCode() {
        return this.A00.length;
    }

    @Override // X.C1DL, X.C0eG
    public final String toString() {
        return C0vP.A01.A01(this.A00, true);
    }

    public C1Db(byte[] bArr) {
        this.A00 = bArr;
    }
}
