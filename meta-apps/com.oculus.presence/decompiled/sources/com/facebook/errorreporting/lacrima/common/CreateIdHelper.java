package com.facebook.errorreporting.lacrima.common;

import X.AnonymousClass003;
import X.C00170Hu;
import X.C0Ki;
import X.C0ub;
import android.content.Context;
import android.provider.Settings;
import java.text.SimpleDateFormat;
import java.util.Date;

/* loaded from: classes.dex */
public class CreateIdHelper {
    public static final String TAG = "lacrima";
    public static String sSessionId;

    public static String createId() {
        String str = sSessionId;
        if (str != null) {
            return str;
        }
        String A0B = C00170Hu.A0B(Long.toString(System.currentTimeMillis()), "-", C0ub.A00());
        sSessionId = A0B;
        return A0B;
    }

    public static String createReadableIdForDebug() {
        String str = sSessionId;
        if (str != null) {
            return str;
        }
        String A0B = C00170Hu.A0B(new SimpleDateFormat("hhmmss").format(new Date()), "-", AnonymousClass003.A0Q().substring(0, 6));
        sSessionId = A0B;
        return A0B;
    }

    public static String getAndroidId(Context context) {
        String string;
        try {
            string = Settings.Secure.getString(context.getContentResolver(), "android_id");
        } catch (Exception e) {
            C0Ki.A04("lacrima", "Failed to fetch the constant field ANDROID_ID", e);
        }
        return string != null ? string : "0";
    }
}
