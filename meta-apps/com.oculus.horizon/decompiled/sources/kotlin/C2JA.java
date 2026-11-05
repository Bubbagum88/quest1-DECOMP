package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.2JA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2JA {
    public boolean A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C2JA)) {
            return false;
        }
        C2JA c2ja = (C2JA) obj;
        return this.A00 == c2ja.A00 && this.A03 == c2ja.A03 && this.A01 == c2ja.A01 && this.A02 == c2ja.A02;
    }

    @NonNull
    public final String toString() {
        return String.format("[ Connected=%b Validated=%b Metered=%b NotRoaming=%b ]", Boolean.valueOf(this.A00), Boolean.valueOf(this.A03), Boolean.valueOf(this.A01), Boolean.valueOf(this.A02));
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [boolean, int] */
    public final int hashCode() {
        ?? A1M = AnonymousClass000.A1M(this.A00 ? 1 : 0);
        int i = A1M;
        if (this.A03) {
            i = A1M + 16;
        }
        int i2 = i;
        if (this.A01) {
            i2 = i + 256;
        }
        return this.A02 ? i2 + 4096 : i2;
    }

    public C2JA(boolean z, boolean z2, boolean z3, boolean z4) {
        this.A00 = z;
        this.A03 = z2;
        this.A01 = z3;
        this.A02 = z4;
    }
}
