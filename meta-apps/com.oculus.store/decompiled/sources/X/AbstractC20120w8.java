package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0w8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20120w8 extends AbstractC24541Cu implements TurboModule {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "AndroidLauncher";
    }

    @ReactMethod
    public abstract void sendBroadcast(String str, String str2, ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void startActivity(String str, String str2, ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void startActivityV2(String str, String str2, ReadableMap readableMap, ReadableMap readableMap2, Promise promise);

    @ReactMethod
    public abstract void startDefaultActivity(String str, String str2, ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void startDefaultActivityV2(String str, String str2, ReadableMap readableMap, ReadableMap readableMap2, Promise promise);
}
