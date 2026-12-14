package com.oculus.react.specs;

import X.AbstractC01330Di;
import X.C0QP;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* loaded from: classes2.dex */
public abstract class NativePreferencesStoreModuleSpec extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract Boolean getBoolean(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract Double getDouble(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract Double getFloat(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract Double getInteger(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract Double getLong(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getString(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getType(String str);

    @ReactMethod
    public abstract void setBoolean(String str, boolean z, Promise promise);

    @ReactMethod
    public abstract void setDouble(String str, double d, Promise promise);

    @ReactMethod
    public abstract void setFloat(String str, double d, Promise promise);

    @ReactMethod
    public abstract void setInteger(String str, double d, Promise promise);

    @ReactMethod
    public abstract void setLong(String str, double d, Promise promise);

    @ReactMethod
    public abstract void setString(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void subscribe(String str, Promise promise);

    @ReactMethod
    public abstract void unsubscribe(String str, Promise promise);

    public NativePreferencesStoreModuleSpec(C0QP c0qp) {
        super(c0qp);
    }
}
