package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2a0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2a0<T> {

    @Nullable
    public final T A00;

    public final String toString() {
        T t = this.A00;
        return t != null ? String.format("Optional[%s]", t) : "Optional.empty";
    }

    public C2a0(T t) {
        this.A00 = t;
    }

    public C2a0() {
        this.A00 = null;
    }
}
