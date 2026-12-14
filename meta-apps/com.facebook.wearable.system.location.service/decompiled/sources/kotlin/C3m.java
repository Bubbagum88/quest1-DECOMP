package kotlin;

import android.annotation.TargetApi;
import android.os.Trace;
import com.facebook.soloader.DoNotOptimize;
import javax.annotation.Nullable;

@DoNotOptimize
@TargetApi(18)
/* renamed from: X.3m, reason: invalid class name */
/* loaded from: classes.dex */
public final class C3m {
    public static void A01(String str, @Nullable String str2, String str3) {
        String A05 = AnonymousClass08.A05(str, str2, str3);
        if (A05.length() > 127 && str2 != null) {
            A05 = AnonymousClass08.A05(str, str2.substring(0, (127 - str.length()) - str3.length()), str3);
        }
        Trace.beginSection(A05);
    }

    public static void A00() {
        Trace.endSection();
    }
}
