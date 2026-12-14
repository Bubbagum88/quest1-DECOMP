package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FH {
    public volatile boolean A00;

    public final String toString() {
        StringBuilder A0C = AnonymousClass00.A0C("{");
        A0C.replace(A0C.length() - 1, A0C.length(), "}");
        return A0C.toString();
    }

    public final boolean equals(@Nullable Object obj) {
        return obj instanceof FH;
    }

    public final int hashCode() {
        return 31;
    }
}
