package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0lw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15060lw extends AbstractC24541Cu implements TurboModule {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ConnectivityStateModule";
    }

    @ReactMethod
    public abstract void isConnectedToInternet(Promise promise);

    @ReactMethod
    public abstract void isConnectedToInternetNow(Promise promise);

    @ReactMethod
    public abstract void isConnectedToWifi(Promise promise);

    @ReactMethod
    public abstract void startCheckingForInternetConnection(Promise promise);

    @ReactMethod
    public abstract void startReceiver();

    @ReactMethod
    public abstract void stopCheckingForInternetConnection(Promise promise);

    @ReactMethod
    public abstract void stopReceiver();
}
