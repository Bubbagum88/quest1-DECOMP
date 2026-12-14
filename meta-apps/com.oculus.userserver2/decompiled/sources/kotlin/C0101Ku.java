package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.Ku, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0101Ku {
    public static final C0101Ku A01 = new C0101Ku("");
    public final String A00;

    public final boolean equals(@Nullable Object obj) {
        return this == obj || (obj != null && getClass() == obj.getClass() && this.A00.equals(((C0101Ku) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C0101Ku(String str) {
        if (str == null || str.contains(":")) {
            throw AnonymousClass00.A08("Invalid name");
        }
        this.A00 = str;
    }

    public final String toString() {
        return this.A00;
    }
}
