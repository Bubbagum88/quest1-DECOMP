package X;

import android.content.Context;

/* renamed from: X.0qg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10070qg {
    public static String A00;

    public static final String A00(Context context) {
        String str = A00;
        if (str != null) {
            return str;
        }
        C02940Rv.A07(context, 0);
        String string = C0S9.A09(context).getString("device_sid", null);
        A00 = string;
        return string;
    }
}
