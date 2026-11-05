package kotlin;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Bundle;
import com.facebook.appevents.AppEventsLogger;

/* renamed from: X.1pM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1pM {
    public String A00;
    public final AppEventsLogger A01;

    public C1pM(Context context, String str) throws PackageManager.NameNotFoundException {
        this.A00 = str;
        this.A01 = new AppEventsLogger(context, str);
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager != null) {
                packageManager.getPackageInfo("com.facebook.katana", 0);
            }
        } catch (PackageManager.NameNotFoundException unused) {
        }
    }

    public static Bundle A00(String str) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putLong("1_timestamp_ms", System.currentTimeMillis());
        bundleA06.putString("0_auth_logger_id", str);
        bundleA06.putString("3_method", "");
        bundleA06.putString("2_result", "");
        bundleA06.putString("5_error_message", "");
        bundleA06.putString("4_error_code", "");
        bundleA06.putString("6_extras", "");
        return bundleA06;
    }
}
