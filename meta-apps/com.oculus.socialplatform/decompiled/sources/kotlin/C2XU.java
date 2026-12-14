package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2XU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2XU<T> extends C2XV<T> {
    public static final long serialVersionUID = 0;
    public final T reference;

    @Override // kotlin.C2XV
    public final boolean equals(@Nullable Object obj) {
        if (obj instanceof C2XU) {
            return this.reference.equals(((C2XU) obj).reference);
        }
        return false;
    }

    @Override // kotlin.C2XV
    public final int hashCode() {
        return this.reference.hashCode() + 1502476572;
    }

    @Override // kotlin.C2XV
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Optional.of(");
        A0j.append(this.reference);
        return AnonymousClass001.A0Z(")", A0j);
    }

    public C2XU(T t) {
        this.reference = t;
    }
}
