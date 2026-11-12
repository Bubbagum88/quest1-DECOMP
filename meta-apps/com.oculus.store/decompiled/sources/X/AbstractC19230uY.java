package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.pm.PackageManager;

/* renamed from: X.0uY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19230uY {
    public static final boolean A00(Context context, String str) {
        boolean z = true;
        try {
            z = context.getPackageManager().getApplicationInfo(str, 0).enabled;
            return z;
        } catch (PackageManager.NameNotFoundException e) {
            C18D.A03("ApplicationUtils", AbstractC10410d4.A0G("Package not found: ", str), e);
            return z;
        } catch (RuntimeException e2) {
            C18D.A05("ApplicationUtils", AbstractC10410d4.A0G("RuntimeException when checking if app is enabled: ", str), e2);
            return z;
        }
    }

    public static final boolean A01(Context context, String str, String str2) {
        boolean zA0e = C12060fs.A0e(context, str);
        boolean zA00 = A00(context, str);
        if (AbstractC11310eY.A0A(str2) && str.equals("com.oculus.store")) {
            str2 = "com.oculus.store.StoreActivity";
        }
        if (AbstractC11310eY.A0A(str2)) {
            return zA00;
        }
        ComponentName componentName = new ComponentName(str, str2);
        if (!zA00) {
            return false;
        }
        if (context.getPackageManager().getComponentEnabledSetting(componentName) == 2) {
            return false;
        }
        return zA0e;
    }
}
