package kotlin;

import android.annotation.TargetApi;
import android.os.Trace;
import com.facebook.soloader.DoNotOptimize;
import com.squareup.okhttp.internal.framed.Hpack;
import javax.annotation.Nullable;

@DoNotOptimize
@TargetApi(18)
/* renamed from: X.0kt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05960kt {
    public static void A01(String str, @Nullable String str2, String str3) {
        String strA09 = C003303x.A09(str, str2, str3);
        if (strA09.length() > 127 && str2 != null) {
            strA09 = C003303x.A09(str, str2.substring(0, (Hpack.PREFIX_7_BITS - str.length()) - str3.length()), str3);
        }
        Trace.beginSection(strA09);
    }

    public static void A00() {
        Trace.endSection();
    }
}
