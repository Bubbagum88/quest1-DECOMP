package com.oculus.react.deviceconfig;

import X.AbstractC01850Ic;
import X.C000200j;
import X.C0QP;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.react.specs.NativeDeviceConfigModuleSpec;
import javax.inject.Provider;

@ReactModule(name = DeviceConfigModule.MODULE_NAME)
/* loaded from: classes2.dex */
public class DeviceConfigModule extends NativeDeviceConfigModuleSpec {
    public static final String MODULE_NAME = "DeviceConfigModule";
    public final DeviceConfigClient mDeviceConfigClient;

    @Override // com.facebook.react.bridge.NativeModule
    public String getName() {
        return MODULE_NAME;
    }

    @Override // com.oculus.react.specs.NativeDeviceConfigModuleSpec
    public boolean getBoolean(String str) {
        return this.mDeviceConfigClient.internalGetBoolean(str);
    }

    @Override // com.oculus.react.specs.NativeDeviceConfigModuleSpec
    public void getDeviceBoolean(String str, Promise promise) {
        promise.resolve(Boolean.valueOf(this.mDeviceConfigClient.internalGetDeviceBoolean(str)));
    }

    @Override // com.oculus.react.specs.NativeDeviceConfigModuleSpec
    public void getDeviceDouble(String str, Promise promise) {
        promise.resolve(Double.valueOf(this.mDeviceConfigClient.internalGetDeviceDouble(str)));
    }

    @Override // com.oculus.react.specs.NativeDeviceConfigModuleSpec
    public void getDeviceLong(String str, Promise promise) {
        promise.resolve(Double.valueOf(this.mDeviceConfigClient.internalGetDeviceLong(str)));
    }

    @Override // com.oculus.react.specs.NativeDeviceConfigModuleSpec
    public void getDeviceString(String str, Promise promise) {
        promise.resolve(this.mDeviceConfigClient.internalGetDeviceString(str));
    }

    @Override // com.oculus.react.specs.NativeDeviceConfigModuleSpec
    public double getDouble(String str) {
        return this.mDeviceConfigClient.internalGetDouble(str);
    }

    @Override // com.oculus.react.specs.NativeDeviceConfigModuleSpec
    public double getLong(String str) {
        return this.mDeviceConfigClient.internalGetLong(str);
    }

    @Override // com.oculus.react.specs.NativeDeviceConfigModuleSpec
    public String getString(String str) {
        return this.mDeviceConfigClient.internalGetString(str);
    }

    @Override // com.oculus.react.specs.NativeDeviceConfigModuleSpec
    public boolean subscribe() {
        return this.mDeviceConfigClient.subscribe(new DeviceConfigCallback() { // from class: com.oculus.react.deviceconfig.DeviceConfigModule.1
            @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
            public void onFailure(String str) {
                AbstractC01850Ic.A00(DeviceConfigModule.this.getReactApplicationContext(), C000200j.A0H("\"", str, "\""), "DeviceConfigModule_onSubscriptionFailure");
            }

            @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
            public void onSuccess() {
                AbstractC01850Ic.A00(DeviceConfigModule.this.getReactApplicationContext(), "\"success\"", "DeviceConfigModule_onSubscriptionSuccess");
            }
        });
    }

    public DeviceConfigModule(C0QP c0qp, Provider provider) {
        super(c0qp);
        this.mDeviceConfigClient = (DeviceConfigClient) provider.get();
    }
}
