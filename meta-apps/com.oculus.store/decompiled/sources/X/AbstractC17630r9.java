package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0r9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC17630r9 extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void fetchAccessToken(Promise promise);

    @ReactMethod
    public abstract void fetchAccountAccessToken(ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void fetchAccountObID(ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void fetchAccountProfileUrl(ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void fetchAccountUserId(ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void fetchAccountUserName(ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void fetchAccountsByType(String str, Promise promise);

    @ReactMethod
    public abstract void fetchDeviceAccessToken(Promise promise);

    @ReactMethod
    public abstract void fetchDeviceScopedAccessToken(Promise promise);

    @ReactMethod
    public abstract void fetchFRLAccessToken(Promise promise);

    @ReactMethod
    public abstract void fetchFRLUserId(Promise promise);

    @ReactMethod
    public abstract void fetchUserId(Promise promise);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "AccessTokenModule";
    }

    @ReactMethod
    public abstract void invalidateAccessToken(String str, Promise promise);

    @ReactMethod
    public abstract void invalidateDeviceAccessToken(String str, Promise promise);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isLoggedIn();
}
