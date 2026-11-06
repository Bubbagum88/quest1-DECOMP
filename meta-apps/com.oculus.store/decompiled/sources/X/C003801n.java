package X;

import java.util.Arrays;

/* renamed from: X.01n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C003801n {
    public int A00;
    public final int A01;
    public final C0JN[] A02;

    public C003801n(C0JN... c0jnArr) {
        this.A02 = c0jnArr;
        this.A01 = c0jnArr.length;
    }

    public final C0JN[] A00() {
        return (C0JN[]) this.A02.clone();
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return Arrays.equals(this.A02, ((C003801n) obj).A02);
    }

    public final int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int iHashCode = 527 + Arrays.hashCode(this.A02);
        this.A00 = iHashCode;
        return iHashCode;
    }
}
