package X;

import com.facebook.systrace.Systrace;

/* renamed from: X.043, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass043 {
    public static void A00(String str, String str2) {
        if (str2 == null) {
            str2 = "unknown";
        }
        Systrace.A08(str, new String[]{"videoId", str2}, 2, 1L);
    }
}
