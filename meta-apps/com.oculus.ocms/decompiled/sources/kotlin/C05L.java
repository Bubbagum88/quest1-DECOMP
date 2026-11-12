package kotlin;

import java.util.Arrays;

/* renamed from: X.05L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05L extends AnonymousClass084 {
    public static final C05L A01 = new C05L(new byte[0]);
    public final byte[] A00;

    @Override // kotlin.AbstractC02430Th
    public final String A00() {
        return C0jG.A01.A01(this.A00, false);
    }

    @Override // kotlin.AbstractC02430Th
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return Arrays.equals(((C05L) obj).A00, this.A00);
    }

    public final int hashCode() {
        return this.A00.length;
    }

    @Override // kotlin.AnonymousClass084, kotlin.AbstractC02430Th
    public final String toString() {
        return C0jG.A01.A01(this.A00, true);
    }

    public C05L(byte[] bArr) {
        this.A00 = bArr;
    }
}
