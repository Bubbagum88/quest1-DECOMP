package kotlin;

import java.util.Arrays;

/* renamed from: X.0qI, reason: invalid class name */
/* loaded from: classes.dex */
public class C0qI {
    public final int A00;
    public final byte[] A01;

    public final boolean equals(Object obj) {
        if (obj instanceof C0qI) {
            return Arrays.equals(this.A01, ((C0qI) obj).A01);
        }
        return false;
    }

    public C0qI(byte[] bArr) {
        this.A01 = bArr;
        this.A00 = Arrays.hashCode(bArr);
    }

    public final int hashCode() {
        return this.A00;
    }
}
