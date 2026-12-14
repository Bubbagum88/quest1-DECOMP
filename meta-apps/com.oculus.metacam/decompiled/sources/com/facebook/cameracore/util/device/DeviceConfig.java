package com.facebook.cameracore.util.device;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfig {
    public static int getSDK_INT() {
        return Build.VERSION.SDK_INT;
    }
}
