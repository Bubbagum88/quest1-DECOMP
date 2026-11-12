package X;

import java.util.Arrays;

/* renamed from: X.1u6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39671u6 {
    public final int A00;
    public final int A01;

    public C39671u6(int i, int i2) {
        this.A01 = i;
        this.A00 = i2;
        if (i <= 0) {
            throw new IllegalStateException("Check failed.");
        }
        if (i2 <= 0) {
            throw new IllegalStateException("Check failed.");
        }
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C39671u6)) {
                return false;
            }
            C39671u6 c39671u6 = (C39671u6) obj;
            if (this.A01 != c39671u6.A01 || this.A00 != c39671u6.A00) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return ((this.A01 + 31) * 31) + this.A00;
    }

    public final String toString() {
        return String.format(null, "%dx%d", Arrays.copyOf(new Object[]{Integer.valueOf(this.A01), Integer.valueOf(this.A00)}, 2));
    }
}
