package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0QX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QX {
    public volatile boolean A00;

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("{");
        sbA0Y.replace(sbA0Y.length() - 1, sbA0Y.length(), "}");
        return sbA0Y.toString();
    }

    public final boolean equals(@Nullable Object obj) {
        return obj instanceof C0QX;
    }

    public final int hashCode() {
        return 31;
    }
}
