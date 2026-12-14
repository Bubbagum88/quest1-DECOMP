package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2XV, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2XV<T> implements Serializable {
    public static final long serialVersionUID = 0;

    public abstract boolean equals(@Nullable Object obj);

    public abstract int hashCode();

    public abstract String toString();

    public final T A00() {
        if (this instanceof C2XU) {
            return ((C2XU) this).reference;
        }
        throw AnonymousClass001.A0N("Optional.get() cannot be called on an absent value");
    }
}
