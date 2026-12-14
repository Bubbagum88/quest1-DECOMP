package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.CheckReturnValue;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.0Nn, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Nn {
    @CheckReturnValue
    public static boolean A01(@Nullable Object obj, @Nullable Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    public static C0Nm A00(Object obj) {
        return new C0Nm(AnonymousClass001.A0T(obj));
    }
}
