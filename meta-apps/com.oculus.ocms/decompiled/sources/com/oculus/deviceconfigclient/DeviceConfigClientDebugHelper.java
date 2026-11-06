package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigClientDebugHelper {
    public static final String EMPTY_CONFIG_PARAM = "__DEVICE_CONFIG_EMPTY_VALUE__";
    public static final String NOT_AVAILABLE = "N/A";
    public static final String TAG = "DeviceConfigClientDebugHelper";
    public final Context mContext;

    public DeviceConfigClientDebugHelper(Context context) {
        this.mContext = context;
    }
}
