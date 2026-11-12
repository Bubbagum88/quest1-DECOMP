package kotlin;

import android.annotation.TargetApi;
import android.os.Trace;
import com.facebook.soloader.DoNotOptimize;
import com.squareup.okhttp.internal.framed.Hpack;
import javax.annotation.Nullable;

@DoNotOptimize
@TargetApi(18)
/* renamed from: X.0FT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0FT {
    public static void A00() {
        Trace.endSection();
    }

    public static void A01(String str, @Nullable String str2, String str3) {
        String strA0C = AnonymousClass008.A0C(str, str2, str3);
        if (strA0C.length() > 127 && str2 != null) {
            strA0C = AnonymousClass008.A0C(str, str2.substring(0, (Hpack.PREFIX_7_BITS - str.length()) - str3.length()), str3);
        }
        Trace.beginSection(strA0C);
    }
}
