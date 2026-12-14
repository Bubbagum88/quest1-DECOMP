package com.facebook.react.panelapp;

import X.AnonymousClass001;
import X.C0QP;
import X.C16W;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "DeviceEnvironmentModule")
/* loaded from: classes.dex */
public final class DeviceEnvironmentModule extends C16W {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "DeviceEnvironmentModule";
    }

    @Override // X.C16W
    public final void getDeviceEnvironmentHeaders(Promise promise) {
        promise.reject(AnonymousClass001.A0I("RN does not support getDeviceEnvironmentHeaders"));
    }

    public DeviceEnvironmentModule(C0QP c0qp) {
        super(c0qp);
    }
}
