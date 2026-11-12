package kotlin;

import androidx.annotation.NonNull;
import com.facebook.acra.util.HttpRequest;

/* renamed from: X.1hg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1hg {
    public boolean A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C1hg)) {
            return false;
        }
        C1hg c1hg = (C1hg) obj;
        return this.A00 == c1hg.A00 && this.A03 == c1hg.A03 && this.A01 == c1hg.A01 && this.A02 == c1hg.A02;
    }

    @NonNull
    public final String toString() {
        return String.format("[ Connected=%b Validated=%b Metered=%b NotRoaming=%b ]", Boolean.valueOf(this.A00), Boolean.valueOf(this.A03), Boolean.valueOf(this.A01), Boolean.valueOf(this.A02));
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [boolean, int] */
    public final int hashCode() {
        ?? A1A = AnonymousClass000.A1A(this.A00 ? 1 : 0);
        int i = A1A;
        if (this.A03) {
            i = A1A + 16;
        }
        int i2 = i;
        if (this.A01) {
            i2 = i + HttpRequest.CHAR_ARRAY_BUFFER_SIZE;
        }
        return this.A02 ? i2 + 4096 : i2;
    }

    public C1hg(boolean z, boolean z2, boolean z3, boolean z4) {
        this.A00 = z;
        this.A03 = z2;
        this.A01 = z3;
        this.A02 = z4;
    }
}
