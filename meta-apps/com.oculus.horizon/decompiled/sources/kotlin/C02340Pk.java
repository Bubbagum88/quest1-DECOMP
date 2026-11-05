package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Pk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02340Pk {
    public static final C02340Pk A01 = new C02340Pk("");
    public final String A00;

    public final boolean equals(@Nullable Object obj) {
        return this == obj || (obj != null && getClass() == obj.getClass() && this.A00.equals(((C02340Pk) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C02340Pk(String str) {
        if (str == null || str.contains(":")) {
            throw AnonymousClass000.A0H("Invalid name");
        }
        this.A00 = str;
    }

    public final String toString() {
        return this.A00;
    }
}
