package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.NoSuchElementException;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0GO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GO<T> {
    public static final C0GO<?> A01 = new C0GO<>();

    @Nullable
    public final T A00;

    public final T A00() {
        T t = this.A00;
        if (t != null) {
            return t;
        }
        throw new NoSuchElementException("No value present");
    }

    public final String toString() {
        T t = this.A00;
        return t != null ? String.format("Optional[%s]", AnonymousClass000.A1a(t)) : "Optional.empty";
    }

    public C0GO(T t) {
        this.A00 = t;
    }

    public C0GO() {
        this.A00 = null;
    }
}
