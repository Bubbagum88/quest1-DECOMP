package com.oculus.vrshell.desktop;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class GateKeepers {
    private final Context context;

    GateKeepers(Context context) {
        this.context = context;
    }

    public final boolean getBoolean(String str) {
        return DeviceConfigHolder.getInstanceWithDefaultSubscribe(this.context).getBoolean(str);
    }

    public final long getLong(String str) {
        return DeviceConfigHolder.getInstanceWithDefaultSubscribe(this.context).getLong(str);
    }

    public final String toString() {
        return String.format(Locale.ROOT, "GateKeepers{isTrustedUser=%b}", Boolean.valueOf(getBoolean("oculus_shared_core:is_trusted_user")));
    }
}
