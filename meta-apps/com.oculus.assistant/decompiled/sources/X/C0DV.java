package X;

import com.facebook.acra.constants.ErrorReportingConstants;

/* renamed from: X.0DV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DV {
    public static String A00(int i, boolean z, boolean z2) {
        return z ? "missing_config" : z2 ? "always_on" : i != 1 ? i != 2 ? i != 3 ? ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN : "per_user" : "per_session" : "random_sampling";
    }
}
