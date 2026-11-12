package X;

import android.app.AppOpsManager;
import android.content.Context;
import android.os.Binder;
import android.os.Build;

/* renamed from: X.0xk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20900xk {
    public static int A00(Context context, String str, int i) {
        if (Build.VERSION.SDK_INT < 29) {
            return ((AppOpsManager) context.getSystemService(AppOpsManager.class)).noteProxyOpNoThrow(str, "com.oculus.store");
        }
        AppOpsManager appOpsManagerA01 = AbstractC20910xl.A01(context);
        int iA00 = AbstractC20910xl.A00(appOpsManagerA01, str, "com.oculus.store", Binder.getCallingUid());
        return iA00 == 0 ? AbstractC20910xl.A00(appOpsManagerA01, str, AbstractC20910xl.A02(context), i) : iA00;
    }
}
