package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0ZH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZH<T> extends AbstractC02310Oy<T> {
    public static final long serialVersionUID = 0;
    public final T reference;

    @Override // kotlin.AbstractC02310Oy
    public final boolean A04() {
        return true;
    }

    @Override // kotlin.AbstractC02310Oy
    public final boolean equals(@Nullable Object obj) {
        if (obj instanceof C0ZH) {
            return this.reference.equals(((C0ZH) obj).reference);
        }
        return false;
    }

    @Override // kotlin.AbstractC02310Oy
    public final int hashCode() {
        return this.reference.hashCode() + 1502476572;
    }

    @Override // kotlin.AbstractC02310Oy
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Optional.of(");
        sbA0f.append(this.reference);
        return AnonymousClass000.A0U(")", sbA0f);
    }

    public C0ZH(T t) {
        this.reference = t;
    }

    @Override // kotlin.AbstractC02310Oy
    public final T A03() {
        return this.reference;
    }
}
