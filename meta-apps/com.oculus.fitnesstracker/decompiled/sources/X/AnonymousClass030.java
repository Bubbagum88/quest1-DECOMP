package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.pm.ActivityInfo;
import android.os.Build;
import android.os.Bundle;

/* renamed from: X.030, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass030 {
    public static String A00(ComponentName componentName, Context context) {
        String string;
        ActivityInfo activityInfo = context.getPackageManager().getActivityInfo(componentName, Build.VERSION.SDK_INT >= 29 ? 269222528 : 787072);
        String str = activityInfo.parentActivityName;
        if (str != null) {
            return str;
        }
        Bundle bundle = activityInfo.metaData;
        if (bundle == null || (string = bundle.getString("android.support.PARENT_ACTIVITY")) == null) {
            return null;
        }
        return string.charAt(0) == '.' ? AnonymousClass000.A0P(string, AnonymousClass000.A0g(context.getPackageName())) : string;
    }
}
