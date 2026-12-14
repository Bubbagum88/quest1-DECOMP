package com.oculus.react.deviceconfig;

import com.facebook.react.fabric.ReactNativeConfig;
import com.oculus.deviceconfigclient.DeviceConfigClient;

/* loaded from: classes2.dex */
public final class ReactNativeDeviceConfig implements ReactNativeConfig {
    public final DeviceConfigClient mDeviceConfigClient;

    @Override // com.facebook.react.fabric.ReactNativeConfig
    public boolean getBool(String str) {
        return this.mDeviceConfigClient.internalGetBoolean(str);
    }

    @Override // com.facebook.react.fabric.ReactNativeConfig
    public double getDouble(String str) {
        return this.mDeviceConfigClient.internalGetDouble(str);
    }

    @Override // com.facebook.react.fabric.ReactNativeConfig
    public long getInt64(String str) {
        return this.mDeviceConfigClient.internalGetLong(str);
    }

    @Override // com.facebook.react.fabric.ReactNativeConfig
    public String getString(String str) {
        return this.mDeviceConfigClient.internalGetString(str);
    }

    public ReactNativeDeviceConfig(DeviceConfigClient deviceConfigClient) {
        this.mDeviceConfigClient = deviceConfigClient;
    }
}
