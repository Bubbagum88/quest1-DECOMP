package kotlin;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1m8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1m8 {
    public final boolean equals(@Nullable Object obj) {
        return obj == this || (obj != null && (obj instanceof C1m8));
    }

    public final int hashCode() {
        return new Byte((byte) 3).hashCode() + new Boolean(true).hashCode();
    }
}
