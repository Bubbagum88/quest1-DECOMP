package X;

import android.content.ComponentName;
import android.content.Context;

/* renamed from: X.16k, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16k {
    public static void A00(Context context, Class klazz, boolean enabled) {
        try {
            context.getPackageManager().setComponentEnabledSetting(new ComponentName(context, klazz.getName()), enabled ? 1 : 2, 1);
            C16v.A00();
        } catch (Exception unused) {
            C16v.A00();
        }
    }

    static {
        C16v.A01("PackageManagerHelper");
    }
}
