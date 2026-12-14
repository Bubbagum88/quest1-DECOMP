package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.2qI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11762qI {
    public boolean A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (!(o instanceof C11762qI)) {
            return false;
        }
        C11762qI c11762qI = (C11762qI) o;
        return this.A00 == c11762qI.A00 && this.A03 == c11762qI.A03 && this.A01 == c11762qI.A01 && this.A02 == c11762qI.A02;
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [boolean, int] */
    public final int hashCode() {
        ?? r1 = this.A00;
        int i = r1;
        if (this.A03) {
            i = r1 + 16;
        }
        int i2 = i;
        if (this.A01) {
            i2 = i + 256;
        }
        return this.A02 ? i2 + 4096 : i2;
    }

    @NonNull
    public final String toString() {
        return String.format("[ Connected=%b Validated=%b Metered=%b NotRoaming=%b ]", Boolean.valueOf(this.A00), Boolean.valueOf(this.A03), Boolean.valueOf(this.A01), Boolean.valueOf(this.A02));
    }

    public C11762qI(boolean isConnected, boolean isValidated, boolean isMetered, boolean isNotRoaming) {
        this.A00 = isConnected;
        this.A03 = isValidated;
        this.A01 = isMetered;
        this.A02 = isNotRoaming;
    }
}
