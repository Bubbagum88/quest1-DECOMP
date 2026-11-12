package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.1GT, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1GT extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void enableDebugCache(double d);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean getBoolean(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getDebugCache();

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

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "DeviceConfigModule";
    }

    @ReactMethod
    public abstract void getServerBoolean(String str, ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void getServerDouble(String str, ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void getServerLong(String str, ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void getServerString(String str, ReadableMap readableMap, Promise promise);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getString(String str);

    @ReactMethod
    public abstract void onServiceFetch();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean subscribe();
}
