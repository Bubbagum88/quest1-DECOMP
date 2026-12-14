package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Ri {
    public volatile boolean A00;

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("{");
        A0N.replace(A0N.length() - 1, A0N.length(), "}");
        return A0N.toString();
    }

    public final boolean equals(@Nullable Object obj) {
        return obj instanceof Ri;
    }

    public final int hashCode() {
        return 31;
    }
}
