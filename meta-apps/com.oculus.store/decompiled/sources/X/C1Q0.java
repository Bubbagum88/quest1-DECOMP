package X;

import java.util.Arrays;

/* renamed from: X.1Q0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Q0 {
    public final int A00;
    public final int A01;

    public C1Q0(int i, int i2) {
        if (i > i2) {
            throw AnonymousClass000.A0V("Start point must be less than or equal to end point");
        }
        this.A01 = i;
        this.A00 = i2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1Q0) {
                C1Q0 c1q0 = (C1Q0) obj;
                if (this.A01 != c1q0.A01 || this.A00 != c1q0.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(AnonymousClass001.A1Z(Integer.valueOf(this.A01), this.A00));
    }

    public final String toString() {
        return AbstractC10410d4.A0R("MatchRange { start: ", " , end: ", "}", this.A01, this.A00);
    }
}
