package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0uj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19310uj extends AbstractC24541Cu implements TurboModule {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ShellAppLaunchModule";
    }

    @ReactMethod
    public abstract void launchApp(String str, String str2);

    @ReactMethod
    public abstract void launchAppWithId(String str, String str2, String str3);

    @ReactMethod
    public abstract void launchAppWithParams(ReadableMap readableMap);

    @ReactMethod
    public abstract void launchThirdPartyAppWithParams(String str, ReadableMap readableMap);

    @ReactMethod
    public abstract void startActivity(String str, String str2, ReadableMap readableMap);

    @ReactMethod
    public abstract void startBugReporter(String str);
}
