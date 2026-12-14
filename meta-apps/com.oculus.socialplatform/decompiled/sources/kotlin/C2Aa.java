package kotlin;

import androidx.annotation.Nullable;
import java.util.Arrays;

/* renamed from: X.2Aa, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Aa {
    public String A00;
    public C2Ab A01;

    public final boolean equals(@Nullable Object obj) {
        if (!(obj instanceof C2Aa)) {
            return false;
        }
        C2Aa c2Aa = (C2Aa) obj;
        return this.A01.equals(c2Aa.A01) && this.A00.equals(c2Aa.A00);
    }

    public final int hashCode() {
        return Arrays.deepHashCode(new Object[]{this.A01, this.A00});
    }

    public C2Aa(String str, C2Ab c2Ab) {
        this.A01 = c2Ab;
        this.A00 = str;
    }

    public C2Aa() {
        this.A01 = new C2Ab();
        this.A00 = "";
    }
}
