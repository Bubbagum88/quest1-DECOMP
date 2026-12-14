package com.oculus.react.specs;

import X.AbstractC01330Di;
import X.C0QP;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* loaded from: classes2.dex */
public abstract class NativeDeviceConfigModuleSpec extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean getBoolean(String str);

    @ReactMethod
    public abstract void getDeviceBoolean(String str, Promise promise);

    @ReactMethod
    public abstract void getDeviceDouble(String str, Promise promise);

    @ReactMethod
    public abstract void getDeviceLong(String str, Promise promise);

    @ReactMethod
    public abstract void getDeviceString(String str, Promise promise);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract double getDouble(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract double getLong(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getString(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean subscribe();

    public NativeDeviceConfigModuleSpec(C0QP c0qp) {
        super(c0qp);
    }
}
