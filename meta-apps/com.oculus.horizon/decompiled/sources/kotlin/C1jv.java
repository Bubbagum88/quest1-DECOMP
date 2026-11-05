package kotlin;

import android.content.ComponentName;
import android.content.Context;
import androidx.annotation.NonNull;

/* renamed from: X.1jv, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1jv {
    public static void A00(@NonNull Context context, @NonNull Class<?> cls, boolean z) {
        try {
            context.getPackageManager().setComponentEnabledSetting(new ComponentName(context, cls.getName()), z ? 1 : 2, 1);
            C20A.A00();
        } catch (Exception unused) {
            C20A.A00();
        }
    }

    static {
        C20A.A01("PackageManagerHelper");
    }
}
