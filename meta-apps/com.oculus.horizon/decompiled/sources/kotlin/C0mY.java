package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.constants.SampleMethod;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0mY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0mY {
    public static String A00(int i, boolean z, @SampleMethod boolean z2) {
        return z ? "missing_config" : z2 ? "always_on" : i != 1 ? i != 2 ? i != 3 ? "unknown" : "per_user" : "per_session" : "random_sampling";
    }
}
