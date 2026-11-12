package X;

import java.util.Arrays;

/* renamed from: X.1vK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40341vK {
    public static final C40341vK A02 = new C40341vK(-1, false);
    public static final C40341vK A03 = new C40341vK(-2, false);
    public static final C40341vK A04 = new C40341vK(-1, true);
    public final int A00;
    public final boolean A01;

    public C40341vK(int i, boolean z) {
        this.A00 = i;
        this.A01 = z;
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof C40341vK) {
                C40341vK c40341vK = (C40341vK) obj;
                if (this.A00 != c40341vK.A00 || this.A01 != c40341vK.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        Integer numValueOf = Integer.valueOf(this.A00);
        Boolean boolValueOf = Boolean.valueOf(this.A01);
        return ((numValueOf.hashCode() + 31) * 31) + boolValueOf.hashCode();
    }

    public final String toString() {
        return String.format(null, "%d defer:%b", Arrays.copyOf(new Object[]{Integer.valueOf(this.A00), Boolean.valueOf(this.A01)}, 2));
    }
}
