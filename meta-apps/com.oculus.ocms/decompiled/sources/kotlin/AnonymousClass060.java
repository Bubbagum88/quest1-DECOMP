package kotlin;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.060, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass060 {
    public final boolean equals(@Nullable Object obj) {
        return obj == this || (obj != null && (obj instanceof AnonymousClass060));
    }

    public final int hashCode() {
        return new Byte((byte) 3).hashCode() + new Boolean(true).hashCode();
    }
}
