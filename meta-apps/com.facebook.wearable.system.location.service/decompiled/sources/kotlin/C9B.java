package kotlin;

import android.content.Context;
import android.content.SharedPreferences;

/* renamed from: X.9B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9B {
    public final SharedPreferences.Editor A00;
    public final String A01;

    public C9B(Context context, String str) {
        if (str == null) {
            throw AnonymousClass00.A04("keysetName cannot be null");
        }
        this.A01 = str;
        this.A00 = context.getApplicationContext().getSharedPreferences("keypair_device_e2ee_VROS_LOCATION_SERVICE", 0).edit();
    }
}
