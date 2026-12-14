package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.0Nt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02480Nt {
    public static void A01(@Nullable Throwable th) {
        Class cls = Error.class;
        if (!cls.isInstance(th)) {
            cls = RuntimeException.class;
            if (!cls.isInstance(th)) {
                return;
            }
        }
        throw ((Throwable) cls.cast(th));
    }

    public static void A00(Throwable th) {
        A01(th);
        throw new RuntimeException(th);
    }
}
