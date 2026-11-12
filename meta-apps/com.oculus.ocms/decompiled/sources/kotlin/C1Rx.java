package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Rx, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Rx {
    public final Context A00;

    public static boolean A00(C1Rx c1Rx) {
        Context context = c1Rx.A00;
        return context.getApplicationInfo().targetSdkVersion >= 26 ? AnonymousClass000.A1B(context.checkCallingOrSelfPermission("android.permission.ACCESS_FINE_LOCATION")) : context.checkCallingOrSelfPermission("android.permission.ACCESS_COARSE_LOCATION") == 0 || context.checkCallingOrSelfPermission("android.permission.ACCESS_FINE_LOCATION") == 0;
    }

    public C1Rx(Context context) {
        this.A00 = context;
    }
}
