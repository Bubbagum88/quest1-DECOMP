package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0ZJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZJ extends AbstractC02310Oy<Object> {
    public static final C0ZJ A00 = new C0ZJ();
    public static final long serialVersionUID = 0;

    @Override // kotlin.AbstractC02310Oy
    public final boolean A04() {
        return false;
    }

    @Override // kotlin.AbstractC02310Oy
    public final int hashCode() {
        return 1502476572;
    }

    @Override // kotlin.AbstractC02310Oy
    public final String toString() {
        return "Optional.absent()";
    }

    @Override // kotlin.AbstractC02310Oy
    public final Object A03() {
        throw AnonymousClass000.A0J("Optional.get() cannot be called on an absent value");
    }

    @Override // kotlin.AbstractC02310Oy
    public final boolean equals(@Nullable Object obj) {
        return AnonymousClass000.A1Y(obj, this);
    }
}
