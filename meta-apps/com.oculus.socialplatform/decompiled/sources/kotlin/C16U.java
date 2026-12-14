package kotlin;

import android.annotation.TargetApi;
import android.os.Trace;
import com.facebook.soloader.DoNotOptimize;
import javax.annotation.Nullable;

@DoNotOptimize
@TargetApi(18)
/* renamed from: X.16U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C16U {
    public static void A00() {
        Trace.endSection();
    }

    public static void A01(String str, @Nullable String str2, String str3) {
        String A0C = C03K.A0C(str, str2, str3);
        if (A0C.length() > 127 && str2 != null) {
            A0C = C03K.A0C(str, str2.substring(0, (127 - str.length()) - str3.length()), str3);
        }
        Trace.beginSection(A0C);
    }
}
