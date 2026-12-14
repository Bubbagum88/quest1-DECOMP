package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0gr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02900gr {
    public volatile boolean A00;

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("{");
        A0j.replace(A0j.length() - 1, A0j.length(), "}");
        return A0j.toString();
    }

    public final boolean equals(@Nullable Object obj) {
        return obj instanceof C02900gr;
    }

    public final int hashCode() {
        return 31;
    }
}
