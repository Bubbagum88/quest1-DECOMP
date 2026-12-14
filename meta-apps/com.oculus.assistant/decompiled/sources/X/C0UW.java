package X;

import android.content.SharedPreferences;

/* renamed from: X.0UW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0UW {
    public static final SharedPreferences A00;

    static {
        SharedPreferences sharedPreferences = C0Hx.A00().getSharedPreferences("AssistantServiceConfig", 0);
        C02940Rv.A03(sharedPreferences);
        A00 = sharedPreferences;
    }
}
