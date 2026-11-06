package X;

import android.content.Context;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.telephony.TelephonyManager;
import android.text.TextUtils;

/* renamed from: X.157, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass157 {
    public final Context A00;
    public final String A01;

    public AnonymousClass157(Context context, String str) {
        this.A00 = context.getApplicationContext();
        this.A01 = str;
    }

    public final void A00(C17T c17t) {
        C17T.A00(c17t, this.A01, "tier");
        C17T.A00(c17t, Double.valueOf(AnonymousClass159.A00(System.currentTimeMillis())), "sent_time");
        Context context = this.A00;
        Object systemService = context.getSystemService("phone");
        systemService.getClass();
        String networkOperatorName = ((TelephonyManager) systemService).getNetworkOperatorName();
        if (TextUtils.isEmpty(networkOperatorName)) {
            networkOperatorName = "n/a";
        }
        C17T.A00(c17t, networkOperatorName, "carrier");
        Object systemService2 = context.getSystemService("connectivity");
        systemService2.getClass();
        NetworkInfo activeNetworkInfo = ((ConnectivityManager) systemService2).getActiveNetworkInfo();
        C17T.A00(c17t, activeNetworkInfo != null ? activeNetworkInfo.getTypeName() : "none", "conn");
    }
}
