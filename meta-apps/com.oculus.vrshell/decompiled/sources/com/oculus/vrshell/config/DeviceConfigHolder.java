package com.oculus.vrshell.config;

import android.content.Context;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.deviceconfigclient.DeviceConfigClient;

/* loaded from: classes.dex */
public class DeviceConfigHolder {
    private static final String TAG = LoggingUtil.tag(DeviceConfigHolder.class);
    private static DeviceConfigClient sDeviceConfigClient;

    public static synchronized void initialize(Context context) {
        if (sDeviceConfigClient == null) {
            sDeviceConfigClient = com.oculus.deviceconfigclient.DeviceConfigHolder.getInstanceWithDefaultSubscribe(context);
        } else {
            Log.e(TAG, "Called initialize twice!");
        }
    }

    public static synchronized DeviceConfigClient getInstance() {
        if (sDeviceConfigClient != null) {
        } else {
            throw new IllegalStateException("DeviceConfigHolder.initialize() has not been called");
        }
        return sDeviceConfigClient;
    }
}
