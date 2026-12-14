package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2XW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2XW extends C2XV<Object> {
    public static final C2XW A00 = new C2XW();
    public static final long serialVersionUID = 0;

    @Override // kotlin.C2XV
    public final int hashCode() {
        return 1502476572;
    }

    @Override // kotlin.C2XV
    public final String toString() {
        return "Optional.absent()";
    }

    @Override // kotlin.C2XV
    public final boolean equals(@Nullable Object obj) {
        return AnonymousClass001.A1Z(obj, this);
    }
}
