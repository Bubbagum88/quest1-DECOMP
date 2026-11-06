package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0sR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18250sR extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void downloadCubemapAndReturnFileUrlAsync(String str, String str2, Promise promise);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "EnvironmentDownloadModule";
    }
}
