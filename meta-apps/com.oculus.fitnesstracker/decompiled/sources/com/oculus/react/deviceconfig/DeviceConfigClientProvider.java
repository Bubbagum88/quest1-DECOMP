package com.oculus.react.deviceconfig;

import android.content.Context;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import javax.inject.Provider;

/* loaded from: classes2.dex */
public class DeviceConfigClientProvider implements Provider {
    public final Context mContext;

    @Override // javax.inject.Provider
    public DeviceConfigClient get() {
        return DeviceConfigHolder.getInstanceWithDefaultSubscribe(this.mContext);
    }

    public DeviceConfigClientProvider(Context context) {
        this.mContext = context;
    }

    @Override // javax.inject.Provider
    public /* bridge */ /* synthetic */ Object get() {
        return DeviceConfigHolder.getInstanceWithDefaultSubscribe(this.mContext);
    }
}
