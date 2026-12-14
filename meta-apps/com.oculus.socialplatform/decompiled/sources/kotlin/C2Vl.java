package kotlin;

import android.content.ComponentName;
import android.content.Context;
import androidx.annotation.NonNull;

/* renamed from: X.2Vl, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Vl {
    public static void A00(@NonNull Context context, @NonNull Class<?> klazz, boolean enabled) {
        try {
            context.getPackageManager().setComponentEnabledSetting(new ComponentName(context, klazz.getName()), enabled ? 1 : 2, 1);
            AbstractC11092nF.A00();
        } catch (Exception unused) {
            AbstractC11092nF.A00();
        }
    }

    static {
        AbstractC11092nF.A01("PackageManagerHelper");
    }
}
