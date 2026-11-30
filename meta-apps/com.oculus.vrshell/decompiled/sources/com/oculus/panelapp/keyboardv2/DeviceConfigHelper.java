package com.oculus.panelapp.keyboardv2;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import java.util.concurrent.atomic.AtomicBoolean;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigHelper {
    private static DeviceConfigClient sDeviceConfigClient;
    public static final String TAG = LoggingUtil.tag(DeviceConfigHelper.class);
    public static AtomicBoolean sHasSubscribed = new AtomicBoolean(false);
    static AtomicBoolean sDidSubscribeComplete = new AtomicBoolean(false);

    private DeviceConfigHelper() {
        throw new AssertionError();
    }

    public static DeviceConfigClient getDeviceConfigInstance(Context context) {
        if (sDeviceConfigClient == null) {
            Log.v(TAG, "Creating a new instance of DeviceConfigClient");
            DeviceConfigClient deviceConfigClient = new DeviceConfigClient(context);
            sDeviceConfigClient = deviceConfigClient;
            deviceConfigClient.subscribe(new DeviceConfigCallback() { // from class: com.oculus.panelapp.keyboardv2.DeviceConfigHelper.1
                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                public final void onSuccess() {
                    DeviceConfigHelper.sHasSubscribed.set(true);
                    DeviceConfigHelper.sDidSubscribeComplete.set(true);
                }

                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                public final void onFailure(String str) {
                    Log.e(DeviceConfigHelper.TAG, String.format("Error while connecting to Mobile Config Service: %s", str));
                    DeviceConfigHelper.sDidSubscribeComplete.set(true);
                }
            });
        }
        return sDeviceConfigClient;
    }

    public static boolean getBoolean(Context context, String str) {
        if (!sHasSubscribed.get()) {
            Log.w(TAG, String.format("Try to get config param \"%s\" before Device Config has subscribed to the service.", str));
        }
        return getDeviceConfigInstance(context).getBoolean(str);
    }
}
