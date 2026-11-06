package X;

import android.content.Context;
import android.content.SharedPreferences;
import java.util.Collections;
import java.util.Set;

/* renamed from: X.1WZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1WZ extends C1XA {
    public static final Set<String> A01 = Collections.singleton("oculus_shared_deviceconfig_sessionless:disable_v4_params_map");
    public final SharedPreferences A00;

    public C1WZ(Context context) {
        SharedPreferences sharedPreferences = null;
        try {
            context = context.isDeviceProtectedStorage() ? context : context.createDeviceProtectedStorageContext();
            if (context != null) {
                sharedPreferences = context.getSharedPreferences("dc_bootstrap_cache", 0);
            }
        } catch (Exception e) {
            C18D.A04("DcBootstrapCache", "Failed to open bootstrap cache prefs; bootstrap cache disabled", e);
        }
        this.A00 = sharedPreferences;
    }

    public final void A03(String str, boolean z) {
        SharedPreferences sharedPreferences;
        if (!"oculus_shared_deviceconfig_sessionless:disable_v4_params_map".equals(str) || (sharedPreferences = this.A00) == null) {
            return;
        }
        try {
            sharedPreferences.edit().putBoolean("disable_v4_params_map", z).apply();
        } catch (Exception e) {
            C18D.A04("DcBootstrapCache", "Failed to write bootstrap flag", e);
        }
    }
}
